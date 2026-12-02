#include <math.h>
#include <string.h>
#include "pm_std.h"
#include "pm_default_allocator.h"
#include "sm_std.h"
#include "ne_std.h"
#include "ssc_dae.h"
#include "sm_ssci_run_time_errors.h"
#include "sm_RuntimeDerivedValuesBundle.h"
const sm_core_compiler_Cylinder * me_leg_d319c82e_49_geometry_0 ( const
RuntimeDerivedValuesBundle * rtdv ) { static const sm_core_compiler_Cylinder
cylinder = { 0.08599999999999999 , 0.04 } ; ( void ) rtdv ; return & cylinder
; } const sm_core_compiler_Brick * me_leg_d319c82e_49_geometry_1 ( const
RuntimeDerivedValuesBundle * rtdv ) { static const sm_core_compiler_Brick
brick = { 1.0 , 100.0 , 0.01 } ; ( void ) rtdv ; return & brick ; } void
me_leg_d319c82e_49_initializeGeometries ( const struct
RuntimeDerivedValuesBundleTag * rtdv ) { me_leg_d319c82e_49_geometry_0 ( rtdv
) ; me_leg_d319c82e_49_geometry_1 ( rtdv ) ; }
