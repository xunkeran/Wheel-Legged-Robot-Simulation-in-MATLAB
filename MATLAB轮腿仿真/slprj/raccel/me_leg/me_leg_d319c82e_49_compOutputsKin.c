#include <math.h>
#include <string.h>
#include "pm_std.h"
#include "pm_default_allocator.h"
#include "sm_std.h"
#include "ne_std.h"
#include "ssc_dae.h"
#include "sm_ssci_run_time_errors.h"
#include "sm_RuntimeDerivedValuesBundle.h"
#include "me_leg_d319c82e_49_geometries.h"
PmfMessageId me_leg_d319c82e_49_compOutputsKin ( const
RuntimeDerivedValuesBundle * rtdv , const double * state , const int *
modeVector , const double * input , const double * inputDot , const double *
inputDdot , const double * discreteState , double * output ,
NeuDiagnosticManager * neDiagMgr ) { const double * rtdvd = rtdv -> mDoubles
. mValues ; const int * rtdvi = rtdv -> mInts . mValues ; double xx [ 17 ] ;
( void ) rtdvd ; ( void ) rtdvi ; ( void ) modeVector ; ( void ) input ; ( void
) inputDot ; ( void ) inputDdot ; ( void ) discreteState ; ( void ) neDiagMgr
; xx [ 0 ] = 0.5 ; xx [ 1 ] = xx [ 0 ] * state [ 6 ] ; xx [ 2 ] = cos ( xx [
1 ] ) ; xx [ 3 ] = xx [ 0 ] * state [ 8 ] ; xx [ 0 ] = cos ( xx [ 3 ] ) ; xx
[ 4 ] = sin ( xx [ 1 ] ) ; xx [ 1 ] = sin ( xx [ 3 ] ) ; xx [ 5 ] = - ( xx [
2 ] * xx [ 0 ] ) ; xx [ 6 ] = - ( xx [ 0 ] * xx [ 4 ] ) ; xx [ 7 ] = xx [ 2 ]
* xx [ 1 ] ; xx [ 8 ] = xx [ 4 ] * xx [ 1 ] ; xx [ 3 ] = 2.0 ; xx [ 9 ] = xx
[ 4 ] * state [ 4 ] ; xx [ 10 ] = xx [ 4 ] * state [ 5 ] ; xx [ 11 ] = state
[ 5 ] - ( xx [ 2 ] * xx [ 9 ] + xx [ 10 ] * xx [ 4 ] ) * xx [ 3 ] ; xx [ 12 ]
= xx [ 1 ] * xx [ 11 ] ; xx [ 13 ] = xx [ 1 ] * state [ 3 ] ; xx [ 14 ] =
state [ 3 ] + xx [ 3 ] * ( xx [ 0 ] * xx [ 12 ] - xx [ 13 ] * xx [ 1 ] ) ; xx
[ 15 ] = state [ 4 ] + xx [ 3 ] * ( xx [ 2 ] * xx [ 10 ] - xx [ 9 ] * xx [ 4
] ) ; xx [ 16 ] = xx [ 11 ] - ( xx [ 0 ] * xx [ 13 ] + xx [ 12 ] * xx [ 1 ] )
* xx [ 3 ] ; pm_math_Quaternion_xform_ra ( xx + 5 , xx + 14 , xx + 0 ) ;
output [ 0 ] = state [ 8 ] ; output [ 1 ] = state [ 9 ] ; output [ 2 ] =
state [ 16 ] ; output [ 3 ] = state [ 17 ] ; output [ 4 ] = state [ 10 ] ;
output [ 5 ] = state [ 11 ] ; output [ 6 ] = state [ 26 ] ; output [ 7 ] =
state [ 27 ] ; output [ 8 ] = state [ 20 ] ; output [ 9 ] = state [ 21 ] ;
output [ 10 ] = state [ 6 ] ; output [ 11 ] = state [ 7 ] ; output [ 12 ] =
xx [ 1 ] ; return NULL ; }
