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
PmfMessageId me_leg_d319c82e_49_compOutputsDyn ( const
RuntimeDerivedValuesBundle * rtdv , const int * eqnEnableFlags , const double
* state , const int * modeVector , const double * input , const double *
inputDot , const double * inputDdot , const double * discreteState , double *
deriv , double * output , int * derivErr , double * errorResult ,
NeuDiagnosticManager * neDiagMgr ) { const double * rtdvd = rtdv -> mDoubles
. mValues ; const int * rtdvi = rtdv -> mInts . mValues ; boolean_T bb [ 1 ]
; int ii [ 4 ] ; double xx [ 697 ] ; ( void ) rtdvd ; ( void ) rtdvi ; ( void
) eqnEnableFlags ; ( void ) modeVector ; ( void ) inputDot ; ( void )
inputDdot ; ( void ) discreteState ; ( void ) neDiagMgr ; ( void ) derivErr ;
xx [ 0 ] = 0.5 ; xx [ 1 ] = xx [ 0 ] * state [ 6 ] ; xx [ 2 ] = cos ( xx [ 1
] ) ; xx [ 3 ] = xx [ 2 ] * xx [ 2 ] ; xx [ 4 ] = sin ( xx [ 1 ] ) ; xx [ 1 ]
= 2.0 ; xx [ 5 ] = 1.0 ; xx [ 6 ] = ( xx [ 3 ] + xx [ 4 ] * xx [ 4 ] ) * xx [
1 ] - xx [ 5 ] ; xx [ 7 ] = 0.7071067811865476 ; xx [ 8 ] = xx [ 0 ] * state
[ 26 ] ; xx [ 9 ] = xx [ 7 ] * cos ( xx [ 8 ] ) ; xx [ 10 ] = xx [ 9 ] * xx [
9 ] ; xx [ 11 ] = xx [ 7 ] * sin ( xx [ 8 ] ) ; xx [ 8 ] = xx [ 11 ] * xx [
11 ] ; xx [ 12 ] = ( xx [ 10 ] + xx [ 8 ] ) * xx [ 1 ] - xx [ 5 ] ; xx [ 13 ]
= xx [ 9 ] * xx [ 11 ] ; xx [ 14 ] = xx [ 13 ] + xx [ 13 ] ; xx [ 15 ] = xx [
14 ] * xx [ 1 ] ; xx [ 16 ] = xx [ 8 ] - xx [ 10 ] ; xx [ 17 ] = xx [ 1 ] *
xx [ 16 ] ; xx [ 18 ] = xx [ 1 ] * ( xx [ 13 ] - xx [ 13 ] ) ; xx [ 13 ] = ( xx
[ 10 ] + xx [ 10 ] ) * xx [ 1 ] - xx [ 5 ] ; xx [ 19 ] = ( xx [ 8 ] + xx [ 10
] ) * xx [ 1 ] ; xx [ 20 ] = xx [ 12 ] ; xx [ 21 ] = xx [ 15 ] ; xx [ 22 ] =
xx [ 17 ] ; xx [ 23 ] = xx [ 18 ] ; xx [ 24 ] = xx [ 13 ] ; xx [ 25 ] = xx [
15 ] ; xx [ 26 ] = xx [ 19 ] ; xx [ 27 ] = xx [ 18 ] ; xx [ 28 ] = xx [ 12 ]
; xx [ 8 ] = 0.135 ; xx [ 10 ] = 0.375 ; xx [ 29 ] = xx [ 0 ] * state [ 28 ]
; xx [ 30 ] = cos ( xx [ 29 ] ) ; xx [ 31 ] = xx [ 30 ] * xx [ 30 ] ; xx [ 32
] = xx [ 1 ] * xx [ 31 ] - xx [ 5 ] ; xx [ 33 ] = xx [ 10 ] * xx [ 32 ] ; xx
[ 34 ] = 0.09386245501799279 ; xx [ 35 ] = sin ( xx [ 29 ] ) ; xx [ 29 ] = xx
[ 30 ] * xx [ 35 ] ; xx [ 36 ] = xx [ 1 ] * xx [ 29 ] ; xx [ 37 ] = xx [ 34 ]
* xx [ 36 ] ; xx [ 38 ] = xx [ 33 ] * xx [ 32 ] + xx [ 37 ] * xx [ 36 ] ; xx
[ 39 ] = xx [ 8 ] + xx [ 38 ] ; xx [ 40 ] = 0.2 ; xx [ 41 ] = 0.125 ; xx [ 42
] = xx [ 41 ] * xx [ 35 ] ; xx [ 43 ] = xx [ 1 ] * xx [ 42 ] * xx [ 35 ] ; xx
[ 44 ] = xx [ 40 ] - xx [ 43 ] ; xx [ 45 ] = xx [ 10 ] * xx [ 36 ] ; xx [ 46
] = xx [ 34 ] * xx [ 32 ] ; xx [ 47 ] = xx [ 45 ] * xx [ 32 ] - xx [ 46 ] *
xx [ 36 ] ; xx [ 48 ] = xx [ 30 ] * xx [ 42 ] ; xx [ 42 ] = xx [ 1 ] * xx [
48 ] ; xx [ 49 ] = xx [ 44 ] * xx [ 47 ] - xx [ 38 ] * xx [ 42 ] ; xx [ 38 ]
= 0.0117328068772491 ; xx [ 50 ] = ( xx [ 31 ] + xx [ 35 ] * xx [ 35 ] ) * xx
[ 1 ] - xx [ 5 ] ; xx [ 31 ] = xx [ 38 ] * xx [ 36 ] * xx [ 50 ] ; xx [ 51 ]
= xx [ 49 ] + xx [ 31 ] ; xx [ 52 ] = 0.075 ; xx [ 53 ] = xx [ 51 ] + xx [ 52
] * xx [ 47 ] ; xx [ 54 ] = 2.5425e-4 ; xx [ 55 ] = 1.466600859656138e-3 ; xx
[ 56 ] = xx [ 38 ] * xx [ 32 ] * xx [ 50 ] ; xx [ 57 ] = xx [ 42 ] * xx [ 31
] + xx [ 44 ] * xx [ 56 ] ; xx [ 31 ] = xx [ 45 ] * xx [ 36 ] + xx [ 46 ] *
xx [ 32 ] ; xx [ 45 ] = xx [ 33 ] * xx [ 36 ] - xx [ 37 ] * xx [ 32 ] ; xx [
33 ] = xx [ 31 ] * xx [ 44 ] - xx [ 42 ] * xx [ 45 ] ; xx [ 37 ] = xx [ 54 ]
+ xx [ 55 ] * xx [ 50 ] * xx [ 50 ] - xx [ 57 ] - xx [ 57 ] + xx [ 44 ] * xx
[ 33 ] - xx [ 49 ] * xx [ 42 ] ; xx [ 46 ] = xx [ 33 ] - xx [ 56 ] ; xx [ 33
] = xx [ 37 ] + xx [ 46 ] * xx [ 52 ] ; xx [ 49 ] = xx [ 8 ] + xx [ 31 ] ; xx
[ 31 ] = xx [ 46 ] + xx [ 49 ] * xx [ 52 ] ; xx [ 56 ] = xx [ 33 ] + xx [ 31
] * xx [ 52 ] ; ii [ 0 ] = factorSymmetricPosDef ( xx + 56 , 1 , xx + 57 ) ;
if ( ii [ 0 ] != 0 ) * derivErr = 1 ; xx [ 57 ] = xx [ 53 ] / xx [ 56 ] ; xx
[ 58 ] = xx [ 39 ] - xx [ 53 ] * xx [ 57 ] ; xx [ 59 ] = xx [ 31 ] * xx [ 57
] ; xx [ 60 ] = xx [ 47 ] - xx [ 59 ] ; xx [ 61 ] = xx [ 45 ] - xx [ 59 ] ;
xx [ 59 ] = xx [ 31 ] / xx [ 56 ] ; xx [ 62 ] = xx [ 49 ] - xx [ 31 ] * xx [
59 ] ; xx [ 63 ] = xx [ 10 ] * xx [ 50 ] * xx [ 50 ] ; xx [ 50 ] = xx [ 8 ] +
xx [ 63 ] ; xx [ 64 ] = xx [ 58 ] * xx [ 12 ] + xx [ 18 ] * xx [ 60 ] ; xx [
65 ] = xx [ 12 ] * xx [ 61 ] + xx [ 18 ] * xx [ 62 ] ; xx [ 66 ] = xx [ 50 ]
* xx [ 19 ] ; xx [ 67 ] = xx [ 15 ] * xx [ 58 ] + xx [ 13 ] * xx [ 60 ] ; xx
[ 68 ] = xx [ 15 ] * xx [ 61 ] + xx [ 62 ] * xx [ 13 ] ; xx [ 69 ] = xx [ 50
] * xx [ 18 ] ; xx [ 70 ] = xx [ 17 ] * xx [ 58 ] + xx [ 15 ] * xx [ 60 ] ;
xx [ 71 ] = xx [ 17 ] * xx [ 61 ] + xx [ 15 ] * xx [ 62 ] ; xx [ 72 ] = xx [
50 ] * xx [ 12 ] ; pm_math_Matrix3x3_compose_ra ( xx + 20 , xx + 64 , xx + 73
) ; xx [ 58 ] = xx [ 0 ] * state [ 20 ] ; xx [ 60 ] = xx [ 7 ] * cos ( xx [
58 ] ) ; xx [ 61 ] = xx [ 60 ] * xx [ 60 ] ; xx [ 62 ] = xx [ 7 ] * sin ( xx
[ 58 ] ) ; xx [ 58 ] = xx [ 62 ] * xx [ 62 ] ; xx [ 64 ] = ( xx [ 61 ] + xx [
58 ] ) * xx [ 1 ] - xx [ 5 ] ; xx [ 65 ] = xx [ 60 ] * xx [ 62 ] ; xx [ 66 ]
= xx [ 65 ] + xx [ 65 ] ; xx [ 67 ] = xx [ 66 ] * xx [ 1 ] ; xx [ 68 ] = xx [
58 ] - xx [ 61 ] ; xx [ 69 ] = xx [ 1 ] * xx [ 68 ] ; xx [ 70 ] = xx [ 1 ] *
( xx [ 65 ] - xx [ 65 ] ) ; xx [ 65 ] = ( xx [ 61 ] + xx [ 61 ] ) * xx [ 1 ]
- xx [ 5 ] ; xx [ 71 ] = ( xx [ 58 ] + xx [ 61 ] ) * xx [ 1 ] ; xx [ 82 ] =
xx [ 64 ] ; xx [ 83 ] = xx [ 67 ] ; xx [ 84 ] = xx [ 69 ] ; xx [ 85 ] = xx [
70 ] ; xx [ 86 ] = xx [ 65 ] ; xx [ 87 ] = xx [ 67 ] ; xx [ 88 ] = xx [ 71 ]
; xx [ 89 ] = xx [ 70 ] ; xx [ 90 ] = xx [ 64 ] ; xx [ 58 ] = xx [ 0 ] *
state [ 22 ] ; xx [ 61 ] = cos ( xx [ 58 ] ) ; xx [ 72 ] = xx [ 61 ] * xx [
61 ] ; xx [ 91 ] = xx [ 1 ] * xx [ 72 ] - xx [ 5 ] ; xx [ 92 ] = 0.465 ; xx [
93 ] = 1.18 ; xx [ 94 ] = xx [ 0 ] * state [ 24 ] ; xx [ 95 ] = cos ( xx [ 94
] ) ; xx [ 96 ] = xx [ 95 ] * xx [ 95 ] ; xx [ 97 ] = xx [ 1 ] * xx [ 96 ] -
xx [ 5 ] ; xx [ 98 ] = xx [ 93 ] * xx [ 97 ] ; xx [ 99 ] = xx [ 98 ] * xx [
97 ] ; xx [ 100 ] = sin ( xx [ 94 ] ) ; xx [ 94 ] = xx [ 1 ] * xx [ 95 ] * xx
[ 100 ] ; xx [ 101 ] = xx [ 93 ] * xx [ 94 ] ; xx [ 102 ] = xx [ 101 ] * xx [
94 ] ; xx [ 103 ] = xx [ 99 ] + xx [ 102 ] ; xx [ 104 ] = xx [ 92 ] + xx [
103 ] ; xx [ 105 ] = xx [ 101 ] * xx [ 97 ] ; xx [ 101 ] = xx [ 98 ] * xx [
94 ] ; xx [ 98 ] = xx [ 105 ] - xx [ 101 ] ; xx [ 106 ] = xx [ 41 ] * xx [ 98
] ; xx [ 107 ] = xx [ 106 ] + xx [ 106 ] ; xx [ 108 ] = 2.42575e-3 ; xx [ 109
] = xx [ 102 ] + xx [ 99 ] ; xx [ 99 ] = xx [ 109 ] * xx [ 41 ] ; xx [ 102 ]
= xx [ 41 ] * xx [ 99 ] ; xx [ 110 ] = xx [ 108 ] + xx [ 102 ] ; xx [ 111 ] =
xx [ 110 ] + xx [ 102 ] ; xx [ 102 ] = xx [ 92 ] + xx [ 109 ] ; xx [ 112 ] =
xx [ 99 ] + xx [ 102 ] * xx [ 41 ] ; xx [ 113 ] = xx [ 111 ] + xx [ 112 ] *
xx [ 41 ] ; ii [ 0 ] = factorSymmetricPosDef ( xx + 113 , 1 , xx + 114 ) ; if
( ii [ 0 ] != 0 ) * derivErr = 1 ; xx [ 114 ] = xx [ 107 ] / xx [ 113 ] ; xx
[ 115 ] = xx [ 104 ] - xx [ 107 ] * xx [ 114 ] ; xx [ 116 ] = sin ( xx [ 58 ]
) ; xx [ 58 ] = xx [ 61 ] * xx [ 116 ] ; xx [ 117 ] = xx [ 1 ] * xx [ 58 ] ;
xx [ 118 ] = xx [ 112 ] * xx [ 114 ] ; xx [ 119 ] = xx [ 98 ] - xx [ 118 ] ;
xx [ 120 ] = xx [ 115 ] * xx [ 91 ] - xx [ 117 ] * xx [ 119 ] ; xx [ 121 ] =
xx [ 101 ] - xx [ 105 ] ; xx [ 101 ] = xx [ 121 ] - xx [ 118 ] ; xx [ 105 ] =
xx [ 112 ] / xx [ 113 ] ; xx [ 118 ] = xx [ 102 ] - xx [ 112 ] * xx [ 105 ] ;
xx [ 122 ] = xx [ 91 ] * xx [ 101 ] - xx [ 117 ] * xx [ 118 ] ; xx [ 123 ] =
xx [ 91 ] * xx [ 120 ] - xx [ 117 ] * xx [ 122 ] ; xx [ 124 ] = xx [ 8 ] + xx
[ 123 ] ; xx [ 125 ] = ( xx [ 72 ] + xx [ 116 ] * xx [ 116 ] ) * xx [ 1 ] -
xx [ 5 ] ; xx [ 72 ] = xx [ 106 ] - xx [ 111 ] * xx [ 114 ] ; xx [ 126 ] = xx
[ 99 ] - xx [ 111 ] * xx [ 105 ] ; xx [ 127 ] = xx [ 125 ] * ( xx [ 72 ] * xx
[ 91 ] - xx [ 117 ] * xx [ 126 ] ) ; xx [ 128 ] = xx [ 41 ] * xx [ 116 ] ; xx
[ 129 ] = xx [ 1 ] * xx [ 128 ] * xx [ 116 ] ; xx [ 130 ] = xx [ 40 ] - xx [
129 ] ; xx [ 131 ] = xx [ 117 ] * xx [ 115 ] + xx [ 91 ] * xx [ 119 ] ; xx [
115 ] = xx [ 117 ] * xx [ 101 ] + xx [ 118 ] * xx [ 91 ] ; xx [ 101 ] = xx [
131 ] * xx [ 91 ] - xx [ 115 ] * xx [ 117 ] ; xx [ 118 ] = xx [ 61 ] * xx [
128 ] ; xx [ 119 ] = xx [ 1 ] * xx [ 118 ] ; xx [ 128 ] = xx [ 130 ] * xx [
101 ] - xx [ 119 ] * xx [ 123 ] ; xx [ 123 ] = xx [ 127 ] + xx [ 128 ] ; xx [
132 ] = xx [ 123 ] + xx [ 52 ] * xx [ 101 ] ; xx [ 133 ] = xx [ 111 ] / xx [
113 ] ; xx [ 134 ] = ( xx [ 117 ] * xx [ 72 ] + xx [ 126 ] * xx [ 91 ] ) * xx
[ 125 ] ; xx [ 72 ] = xx [ 130 ] * xx [ 134 ] - xx [ 119 ] * xx [ 127 ] ; xx
[ 126 ] = xx [ 131 ] * xx [ 117 ] + xx [ 115 ] * xx [ 91 ] ; xx [ 115 ] = xx
[ 117 ] * xx [ 120 ] + xx [ 91 ] * xx [ 122 ] ; xx [ 120 ] = xx [ 126 ] * xx
[ 130 ] - xx [ 115 ] * xx [ 119 ] ; xx [ 122 ] = xx [ 54 ] + ( xx [ 110 ] -
xx [ 111 ] * xx [ 133 ] ) * xx [ 125 ] * xx [ 125 ] + xx [ 72 ] + xx [ 72 ] +
xx [ 120 ] * xx [ 130 ] - xx [ 128 ] * xx [ 119 ] ; xx [ 72 ] = xx [ 134 ] +
xx [ 120 ] ; xx [ 110 ] = xx [ 122 ] + xx [ 72 ] * xx [ 52 ] ; xx [ 120 ] =
xx [ 8 ] + xx [ 126 ] ; xx [ 126 ] = xx [ 72 ] + xx [ 120 ] * xx [ 52 ] ; xx
[ 127 ] = xx [ 110 ] + xx [ 126 ] * xx [ 52 ] ; ii [ 0 ] =
factorSymmetricPosDef ( xx + 127 , 1 , xx + 128 ) ; if ( ii [ 0 ] != 0 ) *
derivErr = 1 ; xx [ 128 ] = xx [ 132 ] / xx [ 127 ] ; xx [ 131 ] = xx [ 124 ]
- xx [ 132 ] * xx [ 128 ] ; xx [ 134 ] = xx [ 126 ] * xx [ 128 ] ; xx [ 135 ]
= xx [ 101 ] - xx [ 134 ] ; xx [ 136 ] = xx [ 115 ] - xx [ 134 ] ; xx [ 134 ]
= xx [ 126 ] / xx [ 127 ] ; xx [ 137 ] = xx [ 120 ] - xx [ 126 ] * xx [ 134 ]
; xx [ 138 ] = ( xx [ 96 ] + xx [ 100 ] * xx [ 100 ] ) * xx [ 1 ] - xx [ 5 ]
; xx [ 96 ] = xx [ 93 ] * xx [ 138 ] * xx [ 138 ] ; xx [ 138 ] = xx [ 92 ] +
xx [ 96 ] ; xx [ 139 ] = xx [ 138 ] * xx [ 125 ] * xx [ 125 ] ; xx [ 140 ] =
xx [ 8 ] + xx [ 139 ] ; xx [ 141 ] = xx [ 131 ] * xx [ 64 ] + xx [ 70 ] * xx
[ 135 ] ; xx [ 142 ] = xx [ 136 ] * xx [ 64 ] + xx [ 70 ] * xx [ 137 ] ; xx [
143 ] = xx [ 140 ] * xx [ 71 ] ; xx [ 144 ] = xx [ 67 ] * xx [ 131 ] + xx [
65 ] * xx [ 135 ] ; xx [ 145 ] = xx [ 67 ] * xx [ 136 ] + xx [ 137 ] * xx [
65 ] ; xx [ 146 ] = xx [ 140 ] * xx [ 70 ] ; xx [ 147 ] = xx [ 69 ] * xx [
131 ] + xx [ 67 ] * xx [ 135 ] ; xx [ 148 ] = xx [ 69 ] * xx [ 136 ] + xx [
67 ] * xx [ 137 ] ; xx [ 149 ] = xx [ 140 ] * xx [ 64 ] ;
pm_math_Matrix3x3_compose_ra ( xx + 82 , xx + 141 , xx + 150 ) ; xx [ 131 ] =
xx [ 0 ] * state [ 16 ] ; xx [ 135 ] = xx [ 7 ] * cos ( xx [ 131 ] ) ; xx [
136 ] = xx [ 135 ] * xx [ 135 ] ; xx [ 137 ] = xx [ 7 ] * sin ( xx [ 131 ] )
; xx [ 131 ] = xx [ 137 ] * xx [ 137 ] ; xx [ 141 ] = ( xx [ 136 ] + xx [ 131
] ) * xx [ 1 ] - xx [ 5 ] ; xx [ 142 ] = xx [ 135 ] * xx [ 137 ] ; xx [ 143 ]
= xx [ 142 ] + xx [ 142 ] ; xx [ 144 ] = xx [ 143 ] * xx [ 1 ] ; xx [ 145 ] =
xx [ 131 ] - xx [ 136 ] ; xx [ 146 ] = xx [ 1 ] * xx [ 145 ] ; xx [ 147 ] =
xx [ 1 ] * ( xx [ 142 ] - xx [ 142 ] ) ; xx [ 142 ] = ( xx [ 136 ] + xx [ 136
] ) * xx [ 1 ] - xx [ 5 ] ; xx [ 148 ] = ( xx [ 131 ] + xx [ 136 ] ) * xx [ 1
] ; xx [ 159 ] = xx [ 141 ] ; xx [ 160 ] = xx [ 144 ] ; xx [ 161 ] = xx [ 146
] ; xx [ 162 ] = xx [ 147 ] ; xx [ 163 ] = xx [ 142 ] ; xx [ 164 ] = xx [ 144
] ; xx [ 165 ] = xx [ 148 ] ; xx [ 166 ] = xx [ 147 ] ; xx [ 167 ] = xx [ 141
] ; xx [ 131 ] = xx [ 0 ] * state [ 18 ] ; xx [ 136 ] = cos ( xx [ 131 ] ) ;
xx [ 149 ] = xx [ 136 ] * xx [ 136 ] ; xx [ 168 ] = xx [ 1 ] * xx [ 149 ] -
xx [ 5 ] ; xx [ 169 ] = xx [ 10 ] * xx [ 168 ] ; xx [ 170 ] = sin ( xx [ 131
] ) ; xx [ 131 ] = xx [ 136 ] * xx [ 170 ] ; xx [ 171 ] = xx [ 1 ] * xx [ 131
] ; xx [ 172 ] = xx [ 34 ] * xx [ 171 ] ; xx [ 173 ] = xx [ 169 ] * xx [ 168
] + xx [ 172 ] * xx [ 171 ] ; xx [ 174 ] = xx [ 8 ] + xx [ 173 ] ; xx [ 175 ]
= xx [ 41 ] * xx [ 170 ] ; xx [ 176 ] = xx [ 1 ] * xx [ 175 ] * xx [ 170 ] ;
xx [ 177 ] = xx [ 40 ] - xx [ 176 ] ; xx [ 178 ] = xx [ 10 ] * xx [ 171 ] ;
xx [ 179 ] = xx [ 34 ] * xx [ 168 ] ; xx [ 34 ] = xx [ 178 ] * xx [ 168 ] -
xx [ 179 ] * xx [ 171 ] ; xx [ 180 ] = xx [ 136 ] * xx [ 175 ] ; xx [ 175 ] =
xx [ 1 ] * xx [ 180 ] ; xx [ 181 ] = xx [ 177 ] * xx [ 34 ] - xx [ 173 ] * xx
[ 175 ] ; xx [ 173 ] = ( xx [ 149 ] + xx [ 170 ] * xx [ 170 ] ) * xx [ 1 ] -
xx [ 5 ] ; xx [ 149 ] = xx [ 38 ] * xx [ 171 ] * xx [ 173 ] ; xx [ 182 ] = xx
[ 181 ] + xx [ 149 ] ; xx [ 183 ] = xx [ 182 ] + xx [ 52 ] * xx [ 34 ] ; xx [
184 ] = xx [ 38 ] * xx [ 168 ] * xx [ 173 ] ; xx [ 38 ] = xx [ 175 ] * xx [
149 ] + xx [ 177 ] * xx [ 184 ] ; xx [ 149 ] = xx [ 178 ] * xx [ 171 ] + xx [
179 ] * xx [ 168 ] ; xx [ 178 ] = xx [ 169 ] * xx [ 171 ] - xx [ 172 ] * xx [
168 ] ; xx [ 169 ] = xx [ 149 ] * xx [ 177 ] - xx [ 175 ] * xx [ 178 ] ; xx [
172 ] = xx [ 54 ] + xx [ 55 ] * xx [ 173 ] * xx [ 173 ] - xx [ 38 ] - xx [ 38
] + xx [ 177 ] * xx [ 169 ] - xx [ 181 ] * xx [ 175 ] ; xx [ 38 ] = xx [ 169
] - xx [ 184 ] ; xx [ 55 ] = xx [ 172 ] + xx [ 38 ] * xx [ 52 ] ; xx [ 169 ]
= xx [ 8 ] + xx [ 149 ] ; xx [ 149 ] = xx [ 38 ] + xx [ 169 ] * xx [ 52 ] ;
xx [ 179 ] = xx [ 55 ] + xx [ 149 ] * xx [ 52 ] ; ii [ 0 ] =
factorSymmetricPosDef ( xx + 179 , 1 , xx + 181 ) ; if ( ii [ 0 ] != 0 ) *
derivErr = 1 ; xx [ 181 ] = xx [ 183 ] / xx [ 179 ] ; xx [ 184 ] = xx [ 174 ]
- xx [ 183 ] * xx [ 181 ] ; xx [ 185 ] = xx [ 149 ] * xx [ 181 ] ; xx [ 186 ]
= xx [ 34 ] - xx [ 185 ] ; xx [ 187 ] = xx [ 178 ] - xx [ 185 ] ; xx [ 185 ]
= xx [ 149 ] / xx [ 179 ] ; xx [ 188 ] = xx [ 169 ] - xx [ 149 ] * xx [ 185 ]
; xx [ 189 ] = xx [ 10 ] * xx [ 173 ] * xx [ 173 ] ; xx [ 173 ] = xx [ 8 ] +
xx [ 189 ] ; xx [ 190 ] = xx [ 184 ] * xx [ 141 ] + xx [ 147 ] * xx [ 186 ] ;
xx [ 191 ] = xx [ 141 ] * xx [ 187 ] + xx [ 147 ] * xx [ 188 ] ; xx [ 192 ] =
xx [ 173 ] * xx [ 148 ] ; xx [ 193 ] = xx [ 144 ] * xx [ 184 ] + xx [ 142 ] *
xx [ 186 ] ; xx [ 194 ] = xx [ 144 ] * xx [ 187 ] + xx [ 188 ] * xx [ 142 ] ;
xx [ 195 ] = xx [ 173 ] * xx [ 147 ] ; xx [ 196 ] = xx [ 146 ] * xx [ 184 ] +
xx [ 144 ] * xx [ 186 ] ; xx [ 197 ] = xx [ 146 ] * xx [ 187 ] + xx [ 144 ] *
xx [ 188 ] ; xx [ 198 ] = xx [ 173 ] * xx [ 141 ] ;
pm_math_Matrix3x3_compose_ra ( xx + 159 , xx + 190 , xx + 199 ) ; xx [ 184 ]
= xx [ 0 ] * state [ 10 ] ; xx [ 186 ] = xx [ 7 ] * cos ( xx [ 184 ] ) ; xx [
187 ] = xx [ 186 ] * xx [ 186 ] ; xx [ 188 ] = xx [ 7 ] * sin ( xx [ 184 ] )
; xx [ 7 ] = xx [ 188 ] * xx [ 188 ] ; xx [ 184 ] = ( xx [ 187 ] + xx [ 7 ] )
* xx [ 1 ] - xx [ 5 ] ; xx [ 190 ] = xx [ 186 ] * xx [ 188 ] ; xx [ 191 ] =
xx [ 190 ] + xx [ 190 ] ; xx [ 192 ] = xx [ 191 ] * xx [ 1 ] ; xx [ 193 ] =
xx [ 7 ] - xx [ 187 ] ; xx [ 194 ] = xx [ 1 ] * xx [ 193 ] ; xx [ 195 ] = xx
[ 1 ] * ( xx [ 190 ] - xx [ 190 ] ) ; xx [ 190 ] = ( xx [ 187 ] + xx [ 187 ]
) * xx [ 1 ] - xx [ 5 ] ; xx [ 196 ] = ( xx [ 7 ] + xx [ 187 ] ) * xx [ 1 ] ;
xx [ 208 ] = xx [ 184 ] ; xx [ 209 ] = xx [ 192 ] ; xx [ 210 ] = xx [ 194 ] ;
xx [ 211 ] = xx [ 195 ] ; xx [ 212 ] = xx [ 190 ] ; xx [ 213 ] = xx [ 192 ] ;
xx [ 214 ] = xx [ 196 ] ; xx [ 215 ] = xx [ 195 ] ; xx [ 216 ] = xx [ 184 ] ;
xx [ 7 ] = xx [ 0 ] * state [ 12 ] ; xx [ 187 ] = cos ( xx [ 7 ] ) ; xx [ 197
] = xx [ 187 ] * xx [ 187 ] ; xx [ 198 ] = xx [ 1 ] * xx [ 197 ] - xx [ 5 ] ;
xx [ 217 ] = xx [ 0 ] * state [ 14 ] ; xx [ 218 ] = cos ( xx [ 217 ] ) ; xx [
219 ] = xx [ 218 ] * xx [ 218 ] ; xx [ 220 ] = xx [ 1 ] * xx [ 219 ] - xx [ 5
] ; xx [ 221 ] = xx [ 93 ] * xx [ 220 ] ; xx [ 222 ] = xx [ 221 ] * xx [ 220
] ; xx [ 223 ] = sin ( xx [ 217 ] ) ; xx [ 217 ] = xx [ 1 ] * xx [ 218 ] * xx
[ 223 ] ; xx [ 224 ] = xx [ 93 ] * xx [ 217 ] ; xx [ 225 ] = xx [ 224 ] * xx
[ 217 ] ; xx [ 226 ] = xx [ 222 ] + xx [ 225 ] ; xx [ 227 ] = xx [ 92 ] + xx
[ 226 ] ; xx [ 228 ] = xx [ 224 ] * xx [ 220 ] ; xx [ 224 ] = xx [ 221 ] * xx
[ 217 ] ; xx [ 221 ] = xx [ 228 ] - xx [ 224 ] ; xx [ 229 ] = xx [ 41 ] * xx
[ 221 ] ; xx [ 230 ] = xx [ 229 ] + xx [ 229 ] ; xx [ 231 ] = xx [ 225 ] + xx
[ 222 ] ; xx [ 222 ] = xx [ 231 ] * xx [ 41 ] ; xx [ 225 ] = xx [ 41 ] * xx [
222 ] ; xx [ 232 ] = xx [ 108 ] + xx [ 225 ] ; xx [ 233 ] = xx [ 232 ] + xx [
225 ] ; xx [ 225 ] = xx [ 92 ] + xx [ 231 ] ; xx [ 234 ] = xx [ 222 ] + xx [
225 ] * xx [ 41 ] ; xx [ 235 ] = xx [ 233 ] + xx [ 234 ] * xx [ 41 ] ; ii [ 0
] = factorSymmetricPosDef ( xx + 235 , 1 , xx + 236 ) ; if ( ii [ 0 ] != 0 )
* derivErr = 1 ; xx [ 236 ] = xx [ 230 ] / xx [ 235 ] ; xx [ 237 ] = xx [ 227
] - xx [ 230 ] * xx [ 236 ] ; xx [ 238 ] = sin ( xx [ 7 ] ) ; xx [ 7 ] = xx [
187 ] * xx [ 238 ] ; xx [ 239 ] = xx [ 1 ] * xx [ 7 ] ; xx [ 240 ] = xx [ 234
] * xx [ 236 ] ; xx [ 241 ] = xx [ 221 ] - xx [ 240 ] ; xx [ 242 ] = xx [ 237
] * xx [ 198 ] - xx [ 239 ] * xx [ 241 ] ; xx [ 243 ] = xx [ 224 ] - xx [ 228
] ; xx [ 224 ] = xx [ 243 ] - xx [ 240 ] ; xx [ 228 ] = xx [ 234 ] / xx [ 235
] ; xx [ 240 ] = xx [ 225 ] - xx [ 234 ] * xx [ 228 ] ; xx [ 244 ] = xx [ 198
] * xx [ 224 ] - xx [ 239 ] * xx [ 240 ] ; xx [ 245 ] = xx [ 198 ] * xx [ 242
] - xx [ 239 ] * xx [ 244 ] ; xx [ 246 ] = xx [ 8 ] + xx [ 245 ] ; xx [ 247 ]
= ( xx [ 197 ] + xx [ 238 ] * xx [ 238 ] ) * xx [ 1 ] - xx [ 5 ] ; xx [ 197 ]
= xx [ 229 ] - xx [ 233 ] * xx [ 236 ] ; xx [ 248 ] = xx [ 222 ] - xx [ 233 ]
* xx [ 228 ] ; xx [ 249 ] = xx [ 247 ] * ( xx [ 197 ] * xx [ 198 ] - xx [ 239
] * xx [ 248 ] ) ; xx [ 250 ] = xx [ 41 ] * xx [ 238 ] ; xx [ 251 ] = xx [ 1
] * xx [ 250 ] * xx [ 238 ] ; xx [ 252 ] = xx [ 40 ] - xx [ 251 ] ; xx [ 253
] = xx [ 239 ] * xx [ 237 ] + xx [ 198 ] * xx [ 241 ] ; xx [ 237 ] = xx [ 239
] * xx [ 224 ] + xx [ 240 ] * xx [ 198 ] ; xx [ 224 ] = xx [ 253 ] * xx [ 198
] - xx [ 237 ] * xx [ 239 ] ; xx [ 240 ] = xx [ 187 ] * xx [ 250 ] ; xx [ 241
] = xx [ 1 ] * xx [ 240 ] ; xx [ 250 ] = xx [ 252 ] * xx [ 224 ] - xx [ 241 ]
* xx [ 245 ] ; xx [ 245 ] = xx [ 249 ] + xx [ 250 ] ; xx [ 254 ] = xx [ 245 ]
+ xx [ 52 ] * xx [ 224 ] ; xx [ 255 ] = xx [ 233 ] / xx [ 235 ] ; xx [ 256 ]
= ( xx [ 239 ] * xx [ 197 ] + xx [ 248 ] * xx [ 198 ] ) * xx [ 247 ] ; xx [
197 ] = xx [ 252 ] * xx [ 256 ] - xx [ 241 ] * xx [ 249 ] ; xx [ 248 ] = xx [
253 ] * xx [ 239 ] + xx [ 237 ] * xx [ 198 ] ; xx [ 237 ] = xx [ 239 ] * xx [
242 ] + xx [ 198 ] * xx [ 244 ] ; xx [ 242 ] = xx [ 248 ] * xx [ 252 ] - xx [
237 ] * xx [ 241 ] ; xx [ 244 ] = xx [ 54 ] + ( xx [ 232 ] - xx [ 233 ] * xx
[ 255 ] ) * xx [ 247 ] * xx [ 247 ] + xx [ 197 ] + xx [ 197 ] + xx [ 242 ] *
xx [ 252 ] - xx [ 250 ] * xx [ 241 ] ; xx [ 197 ] = xx [ 256 ] + xx [ 242 ] ;
xx [ 232 ] = xx [ 244 ] + xx [ 197 ] * xx [ 52 ] ; xx [ 242 ] = xx [ 8 ] + xx
[ 248 ] ; xx [ 248 ] = xx [ 197 ] + xx [ 242 ] * xx [ 52 ] ; xx [ 249 ] = xx
[ 232 ] + xx [ 248 ] * xx [ 52 ] ; ii [ 0 ] = factorSymmetricPosDef ( xx +
249 , 1 , xx + 250 ) ; if ( ii [ 0 ] != 0 ) * derivErr = 1 ; xx [ 250 ] = xx
[ 254 ] / xx [ 249 ] ; xx [ 253 ] = xx [ 246 ] - xx [ 254 ] * xx [ 250 ] ; xx
[ 256 ] = xx [ 248 ] * xx [ 250 ] ; xx [ 257 ] = xx [ 224 ] - xx [ 256 ] ; xx
[ 258 ] = xx [ 237 ] - xx [ 256 ] ; xx [ 256 ] = xx [ 248 ] / xx [ 249 ] ; xx
[ 259 ] = xx [ 242 ] - xx [ 248 ] * xx [ 256 ] ; xx [ 260 ] = ( xx [ 219 ] +
xx [ 223 ] * xx [ 223 ] ) * xx [ 1 ] - xx [ 5 ] ; xx [ 219 ] = xx [ 93 ] * xx
[ 260 ] * xx [ 260 ] ; xx [ 260 ] = xx [ 92 ] + xx [ 219 ] ; xx [ 92 ] = xx [
260 ] * xx [ 247 ] * xx [ 247 ] ; xx [ 261 ] = xx [ 8 ] + xx [ 92 ] ; xx [
262 ] = xx [ 253 ] * xx [ 184 ] + xx [ 195 ] * xx [ 257 ] ; xx [ 263 ] = xx [
258 ] * xx [ 184 ] + xx [ 195 ] * xx [ 259 ] ; xx [ 264 ] = xx [ 261 ] * xx [
196 ] ; xx [ 265 ] = xx [ 192 ] * xx [ 253 ] + xx [ 190 ] * xx [ 257 ] ; xx [
266 ] = xx [ 192 ] * xx [ 258 ] + xx [ 259 ] * xx [ 190 ] ; xx [ 267 ] = xx [
261 ] * xx [ 195 ] ; xx [ 268 ] = xx [ 194 ] * xx [ 253 ] + xx [ 192 ] * xx [
257 ] ; xx [ 269 ] = xx [ 194 ] * xx [ 258 ] + xx [ 192 ] * xx [ 259 ] ; xx [
270 ] = xx [ 261 ] * xx [ 184 ] ; pm_math_Matrix3x3_compose_ra ( xx + 208 ,
xx + 262 , xx + 271 ) ; xx [ 8 ] = xx [ 42 ] * xx [ 63 ] ; xx [ 253 ] = xx [
44 ] * xx [ 63 ] ; xx [ 63 ] = xx [ 51 ] - xx [ 33 ] * xx [ 57 ] ; xx [ 257 ]
= xx [ 46 ] - xx [ 33 ] * xx [ 59 ] ; xx [ 262 ] = xx [ 19 ] * xx [ 8 ] ; xx
[ 263 ] = - ( xx [ 19 ] * xx [ 253 ] ) ; xx [ 264 ] = xx [ 12 ] * xx [ 63 ] +
xx [ 18 ] * xx [ 257 ] ; xx [ 265 ] = xx [ 18 ] * xx [ 8 ] ; xx [ 266 ] = - ( xx
[ 253 ] * xx [ 18 ] ) ; xx [ 267 ] = xx [ 15 ] * xx [ 63 ] + xx [ 257 ] * xx
[ 13 ] ; xx [ 268 ] = xx [ 8 ] * xx [ 12 ] ; xx [ 269 ] = - ( xx [ 253 ] * xx
[ 12 ] ) ; xx [ 270 ] = xx [ 17 ] * xx [ 63 ] + xx [ 15 ] * xx [ 257 ] ;
pm_math_Matrix3x3_compose_ra ( xx + 20 , xx + 262 , xx + 280 ) ; xx [ 63 ] =
0.195 ; xx [ 257 ] = xx [ 52 ] * xx [ 9 ] ; xx [ 258 ] = xx [ 257 ] * xx [ 9
] ; xx [ 259 ] = xx [ 52 ] * xx [ 11 ] ; xx [ 262 ] = xx [ 259 ] * xx [ 11 ]
; xx [ 263 ] = xx [ 259 ] * xx [ 9 ] ; xx [ 259 ] = ( xx [ 263 ] + xx [ 257 ]
* xx [ 11 ] ) * xx [ 1 ] ; xx [ 257 ] = 0.05400000000000001 ; xx [ 264 ] = xx
[ 1 ] * ( xx [ 258 ] - xx [ 262 ] ) ; xx [ 265 ] = xx [ 63 ] - ( ( xx [ 258 ]
+ xx [ 262 ] ) * xx [ 1 ] - xx [ 52 ] ) ; xx [ 266 ] = xx [ 259 ] - xx [ 257
] ; xx [ 267 ] = - xx [ 264 ] ; pm_math_Matrix3x3_postCross_ra ( xx + 73 , xx
+ 265 , xx + 289 ) ; xx [ 258 ] = 0.035 ; xx [ 268 ] = xx [ 258 ] * xx [ 99 ]
; xx [ 269 ] = xx [ 109 ] * xx [ 258 ] ; xx [ 109 ] = xx [ 41 ] * xx [ 269 ]
; xx [ 270 ] = xx [ 268 ] + xx [ 109 ] ; xx [ 298 ] = xx [ 258 ] * xx [ 98 ]
; xx [ 299 ] = xx [ 270 ] * xx [ 114 ] - xx [ 298 ] ; xx [ 300 ] = xx [ 270 ]
* xx [ 105 ] - xx [ 269 ] ; xx [ 301 ] = xx [ 299 ] * xx [ 91 ] - xx [ 117 ]
* xx [ 300 ] ; xx [ 302 ] = xx [ 103 ] * xx [ 258 ] ; xx [ 103 ] = xx [ 258 ]
* xx [ 106 ] ; xx [ 303 ] = xx [ 258 ] * xx [ 121 ] ; xx [ 304 ] = xx [ 41 ]
* xx [ 303 ] ; xx [ 305 ] = xx [ 103 ] + xx [ 304 ] ; xx [ 306 ] = xx [ 302 ]
- xx [ 305 ] * xx [ 114 ] ; xx [ 307 ] = xx [ 303 ] - xx [ 305 ] * xx [ 105 ]
; xx [ 308 ] = xx [ 306 ] * xx [ 91 ] - xx [ 117 ] * xx [ 307 ] ; xx [ 309 ]
= xx [ 91 ] * xx [ 301 ] - xx [ 117 ] * xx [ 308 ] ; xx [ 310 ] = xx [ 270 ]
/ xx [ 113 ] ; xx [ 311 ] = xx [ 111 ] * xx [ 310 ] ; xx [ 312 ] = ( xx [ 311
] - xx [ 268 ] ) * xx [ 125 ] ; xx [ 268 ] = xx [ 305 ] / xx [ 113 ] ; xx [
313 ] = xx [ 111 ] * xx [ 268 ] ; xx [ 314 ] = xx [ 125 ] * ( xx [ 103 ] - xx
[ 313 ] ) ; xx [ 103 ] = xx [ 117 ] * xx [ 299 ] + xx [ 300 ] * xx [ 91 ] ;
xx [ 299 ] = xx [ 117 ] * xx [ 306 ] + xx [ 307 ] * xx [ 91 ] ; xx [ 300 ] =
xx [ 103 ] * xx [ 91 ] - xx [ 299 ] * xx [ 117 ] ; xx [ 306 ] = xx [ 130 ] *
xx [ 300 ] - xx [ 119 ] * xx [ 309 ] ; xx [ 307 ] = xx [ 312 ] * xx [ 91 ] -
xx [ 117 ] * xx [ 314 ] + xx [ 306 ] ; xx [ 315 ] = xx [ 307 ] + xx [ 52 ] *
xx [ 300 ] ; xx [ 316 ] = xx [ 309 ] - xx [ 315 ] * xx [ 128 ] ; xx [ 317 ] =
xx [ 300 ] - xx [ 315 ] * xx [ 134 ] ; xx [ 318 ] = xx [ 41 ] * xx [ 96 ] ;
xx [ 96 ] = xx [ 318 ] * xx [ 125 ] ; xx [ 319 ] = xx [ 117 ] * xx [ 96 ] ;
xx [ 320 ] = xx [ 119 ] * xx [ 139 ] ; xx [ 321 ] = xx [ 319 ] + xx [ 320 ] ;
xx [ 322 ] = xx [ 117 ] * xx [ 301 ] + xx [ 91 ] * xx [ 308 ] ; xx [ 301 ] =
xx [ 103 ] * xx [ 117 ] + xx [ 299 ] * xx [ 91 ] ; xx [ 103 ] = xx [ 301 ] *
xx [ 130 ] - xx [ 322 ] * xx [ 119 ] ; xx [ 299 ] = xx [ 117 ] * xx [ 312 ] +
xx [ 314 ] * xx [ 91 ] + xx [ 103 ] ; xx [ 308 ] = xx [ 299 ] + xx [ 301 ] *
xx [ 52 ] ; xx [ 312 ] = xx [ 322 ] - xx [ 308 ] * xx [ 128 ] ; xx [ 314 ] =
xx [ 301 ] - xx [ 308 ] * xx [ 134 ] ; xx [ 323 ] = xx [ 96 ] * xx [ 91 ] ;
xx [ 96 ] = xx [ 130 ] * xx [ 139 ] ; xx [ 139 ] = xx [ 323 ] + xx [ 96 ] ;
xx [ 324 ] = xx [ 123 ] - xx [ 110 ] * xx [ 128 ] ; xx [ 325 ] = xx [ 72 ] -
xx [ 110 ] * xx [ 134 ] ; xx [ 326 ] = xx [ 64 ] * xx [ 316 ] + xx [ 70 ] *
xx [ 317 ] + xx [ 71 ] * xx [ 321 ] ; xx [ 327 ] = xx [ 312 ] * xx [ 64 ] +
xx [ 70 ] * xx [ 314 ] - xx [ 139 ] * xx [ 71 ] ; xx [ 328 ] = xx [ 324 ] *
xx [ 64 ] + xx [ 70 ] * xx [ 325 ] ; xx [ 329 ] = xx [ 67 ] * xx [ 316 ] + xx
[ 65 ] * xx [ 317 ] + xx [ 70 ] * xx [ 321 ] ; xx [ 330 ] = xx [ 67 ] * xx [
312 ] + xx [ 314 ] * xx [ 65 ] - xx [ 139 ] * xx [ 70 ] ; xx [ 331 ] = xx [
67 ] * xx [ 324 ] + xx [ 325 ] * xx [ 65 ] ; xx [ 332 ] = xx [ 69 ] * xx [
316 ] + xx [ 67 ] * xx [ 317 ] + xx [ 64 ] * xx [ 321 ] ; xx [ 333 ] = xx [
69 ] * xx [ 312 ] + xx [ 67 ] * xx [ 314 ] - xx [ 139 ] * xx [ 64 ] ; xx [
334 ] = xx [ 69 ] * xx [ 324 ] + xx [ 67 ] * xx [ 325 ] ;
pm_math_Matrix3x3_compose_ra ( xx + 82 , xx + 326 , xx + 335 ) ; xx [ 64 ] =
xx [ 52 ] * xx [ 60 ] ; xx [ 70 ] = xx [ 64 ] * xx [ 60 ] ; xx [ 71 ] = xx [
52 ] * xx [ 62 ] ; xx [ 312 ] = xx [ 71 ] * xx [ 62 ] ; xx [ 314 ] = xx [ 71
] * xx [ 60 ] ; xx [ 71 ] = ( xx [ 314 ] + xx [ 64 ] * xx [ 62 ] ) * xx [ 1 ]
; xx [ 64 ] = xx [ 1 ] * ( xx [ 70 ] - xx [ 312 ] ) ; xx [ 324 ] = xx [ 63 ]
- ( ( xx [ 70 ] + xx [ 312 ] ) * xx [ 1 ] - xx [ 52 ] ) ; xx [ 325 ] = xx [
257 ] + xx [ 71 ] ; xx [ 326 ] = - xx [ 64 ] ; pm_math_Matrix3x3_postCross_ra
( xx + 150 , xx + 324 , xx + 344 ) ; xx [ 70 ] = xx [ 175 ] * xx [ 189 ] ; xx
[ 316 ] = xx [ 177 ] * xx [ 189 ] ; xx [ 189 ] = xx [ 182 ] - xx [ 55 ] * xx
[ 181 ] ; xx [ 317 ] = xx [ 38 ] - xx [ 55 ] * xx [ 185 ] ; xx [ 353 ] = xx [
148 ] * xx [ 70 ] ; xx [ 354 ] = - ( xx [ 148 ] * xx [ 316 ] ) ; xx [ 355 ] =
xx [ 141 ] * xx [ 189 ] + xx [ 147 ] * xx [ 317 ] ; xx [ 356 ] = xx [ 147 ] *
xx [ 70 ] ; xx [ 357 ] = - ( xx [ 316 ] * xx [ 147 ] ) ; xx [ 358 ] = xx [
144 ] * xx [ 189 ] + xx [ 317 ] * xx [ 142 ] ; xx [ 359 ] = xx [ 70 ] * xx [
141 ] ; xx [ 360 ] = - ( xx [ 316 ] * xx [ 141 ] ) ; xx [ 361 ] = xx [ 146 ]
* xx [ 189 ] + xx [ 144 ] * xx [ 317 ] ; pm_math_Matrix3x3_compose_ra ( xx +
159 , xx + 353 , xx + 362 ) ; xx [ 189 ] = xx [ 52 ] * xx [ 135 ] ; xx [ 317
] = xx [ 189 ] * xx [ 135 ] ; xx [ 327 ] = xx [ 52 ] * xx [ 137 ] ; xx [ 328
] = xx [ 327 ] * xx [ 137 ] ; xx [ 329 ] = xx [ 327 ] * xx [ 135 ] ; xx [ 327
] = ( xx [ 329 ] + xx [ 189 ] * xx [ 137 ] ) * xx [ 1 ] ; xx [ 189 ] = xx [ 1
] * ( xx [ 317 ] - xx [ 328 ] ) ; xx [ 330 ] = - ( xx [ 63 ] + ( xx [ 317 ] +
xx [ 328 ] ) * xx [ 1 ] - xx [ 52 ] ) ; xx [ 331 ] = xx [ 327 ] - xx [ 257 ]
; xx [ 332 ] = - xx [ 189 ] ; pm_math_Matrix3x3_postCross_ra ( xx + 199 , xx
+ 330 , xx + 353 ) ; xx [ 317 ] = 0.04 ; xx [ 333 ] = xx [ 317 ] * xx [ 221 ]
; xx [ 334 ] = xx [ 317 ] * xx [ 222 ] ; xx [ 371 ] = xx [ 231 ] * xx [ 317 ]
; xx [ 231 ] = xx [ 41 ] * xx [ 371 ] ; xx [ 372 ] = xx [ 334 ] + xx [ 231 ]
; xx [ 373 ] = xx [ 333 ] - xx [ 372 ] * xx [ 236 ] ; xx [ 374 ] = xx [ 371 ]
- xx [ 372 ] * xx [ 228 ] ; xx [ 375 ] = xx [ 373 ] * xx [ 198 ] - xx [ 239 ]
* xx [ 374 ] ; xx [ 376 ] = xx [ 317 ] * xx [ 229 ] ; xx [ 377 ] = xx [ 317 ]
* xx [ 243 ] ; xx [ 378 ] = xx [ 41 ] * xx [ 377 ] ; xx [ 379 ] = xx [ 376 ]
+ xx [ 378 ] ; xx [ 380 ] = xx [ 226 ] * xx [ 317 ] ; xx [ 226 ] = xx [ 379 ]
* xx [ 236 ] - xx [ 380 ] ; xx [ 381 ] = xx [ 379 ] * xx [ 228 ] - xx [ 377 ]
; xx [ 382 ] = xx [ 198 ] * xx [ 226 ] - xx [ 239 ] * xx [ 381 ] ; xx [ 383 ]
= xx [ 198 ] * xx [ 375 ] - xx [ 239 ] * xx [ 382 ] ; xx [ 384 ] = xx [ 372 ]
/ xx [ 235 ] ; xx [ 385 ] = xx [ 233 ] * xx [ 384 ] ; xx [ 386 ] = ( xx [ 334
] - xx [ 385 ] ) * xx [ 247 ] ; xx [ 334 ] = xx [ 379 ] / xx [ 235 ] ; xx [
387 ] = xx [ 233 ] * xx [ 334 ] ; xx [ 388 ] = xx [ 247 ] * ( xx [ 387 ] - xx
[ 376 ] ) ; xx [ 376 ] = xx [ 239 ] * xx [ 373 ] + xx [ 374 ] * xx [ 198 ] ;
xx [ 373 ] = xx [ 239 ] * xx [ 226 ] + xx [ 198 ] * xx [ 381 ] ; xx [ 226 ] =
xx [ 376 ] * xx [ 198 ] - xx [ 373 ] * xx [ 239 ] ; xx [ 374 ] = xx [ 252 ] *
xx [ 226 ] - xx [ 241 ] * xx [ 383 ] ; xx [ 381 ] = xx [ 386 ] * xx [ 198 ] -
xx [ 239 ] * xx [ 388 ] + xx [ 374 ] ; xx [ 389 ] = xx [ 381 ] + xx [ 52 ] *
xx [ 226 ] ; xx [ 390 ] = xx [ 383 ] - xx [ 389 ] * xx [ 250 ] ; xx [ 391 ] =
xx [ 226 ] - xx [ 389 ] * xx [ 256 ] ; xx [ 392 ] = xx [ 41 ] * xx [ 219 ] ;
xx [ 219 ] = xx [ 392 ] * xx [ 247 ] ; xx [ 393 ] = xx [ 239 ] * xx [ 219 ] ;
xx [ 394 ] = xx [ 241 ] * xx [ 92 ] ; xx [ 395 ] = xx [ 393 ] + xx [ 394 ] ;
xx [ 396 ] = xx [ 239 ] * xx [ 375 ] + xx [ 198 ] * xx [ 382 ] ; xx [ 375 ] =
xx [ 376 ] * xx [ 239 ] + xx [ 373 ] * xx [ 198 ] ; xx [ 373 ] = xx [ 375 ] *
xx [ 252 ] - xx [ 396 ] * xx [ 241 ] ; xx [ 376 ] = xx [ 239 ] * xx [ 386 ] +
xx [ 388 ] * xx [ 198 ] + xx [ 373 ] ; xx [ 382 ] = xx [ 376 ] + xx [ 375 ] *
xx [ 52 ] ; xx [ 386 ] = xx [ 396 ] - xx [ 382 ] * xx [ 250 ] ; xx [ 388 ] =
xx [ 375 ] - xx [ 382 ] * xx [ 256 ] ; xx [ 397 ] = xx [ 219 ] * xx [ 198 ] ;
xx [ 219 ] = xx [ 252 ] * xx [ 92 ] ; xx [ 92 ] = xx [ 397 ] + xx [ 219 ] ;
xx [ 398 ] = xx [ 245 ] - xx [ 232 ] * xx [ 250 ] ; xx [ 399 ] = xx [ 197 ] -
xx [ 232 ] * xx [ 256 ] ; xx [ 400 ] = xx [ 184 ] * xx [ 390 ] + xx [ 195 ] *
xx [ 391 ] + xx [ 196 ] * xx [ 395 ] ; xx [ 401 ] = xx [ 386 ] * xx [ 184 ] +
xx [ 195 ] * xx [ 388 ] - xx [ 92 ] * xx [ 196 ] ; xx [ 402 ] = xx [ 398 ] *
xx [ 184 ] + xx [ 195 ] * xx [ 399 ] ; xx [ 403 ] = xx [ 192 ] * xx [ 390 ] +
xx [ 190 ] * xx [ 391 ] + xx [ 195 ] * xx [ 395 ] ; xx [ 404 ] = xx [ 192 ] *
xx [ 386 ] + xx [ 388 ] * xx [ 190 ] - xx [ 92 ] * xx [ 195 ] ; xx [ 405 ] =
xx [ 192 ] * xx [ 398 ] + xx [ 399 ] * xx [ 190 ] ; xx [ 406 ] = xx [ 194 ] *
xx [ 390 ] + xx [ 192 ] * xx [ 391 ] + xx [ 184 ] * xx [ 395 ] ; xx [ 407 ] =
xx [ 194 ] * xx [ 386 ] + xx [ 192 ] * xx [ 388 ] - xx [ 92 ] * xx [ 184 ] ;
xx [ 408 ] = xx [ 194 ] * xx [ 398 ] + xx [ 192 ] * xx [ 399 ] ;
pm_math_Matrix3x3_compose_ra ( xx + 208 , xx + 400 , xx + 409 ) ; xx [ 184 ]
= xx [ 52 ] * xx [ 186 ] ; xx [ 195 ] = xx [ 184 ] * xx [ 186 ] ; xx [ 196 ]
= xx [ 52 ] * xx [ 188 ] ; xx [ 386 ] = xx [ 196 ] * xx [ 188 ] ; xx [ 388 ]
= xx [ 196 ] * xx [ 186 ] ; xx [ 196 ] = ( xx [ 388 ] + xx [ 184 ] * xx [ 188
] ) * xx [ 1 ] ; xx [ 184 ] = xx [ 1 ] * ( xx [ 195 ] - xx [ 386 ] ) ; xx [
398 ] = - ( xx [ 63 ] + ( xx [ 195 ] + xx [ 386 ] ) * xx [ 1 ] - xx [ 52 ] )
; xx [ 399 ] = xx [ 257 ] + xx [ 196 ] ; xx [ 400 ] = - xx [ 184 ] ;
pm_math_Matrix3x3_postCross_ra ( xx + 271 , xx + 398 , xx + 418 ) ; xx [ 63 ]
= xx [ 281 ] - xx [ 292 ] + xx [ 336 ] - xx [ 347 ] + xx [ 363 ] - xx [ 356 ]
+ xx [ 410 ] - xx [ 421 ] ; xx [ 195 ] = 8.156250000000017e-6 ; xx [ 257 ] =
2.265625000000013e-5 ; xx [ 390 ] = xx [ 257 ] * xx [ 32 ] ; xx [ 391 ] =
1.97265625e-3 ; xx [ 401 ] = xx [ 391 ] * xx [ 36 ] ; xx [ 402 ] = xx [ 195 ]
+ xx [ 390 ] * xx [ 32 ] + xx [ 401 ] * xx [ 36 ] + xx [ 42 ] * xx [ 8 ] ; xx
[ 403 ] = xx [ 257 ] * xx [ 36 ] ; xx [ 404 ] = xx [ 391 ] * xx [ 32 ] ; xx [
405 ] = xx [ 403 ] * xx [ 32 ] - xx [ 404 ] * xx [ 36 ] - xx [ 253 ] * xx [
42 ] ; xx [ 406 ] = xx [ 390 ] * xx [ 36 ] - xx [ 401 ] * xx [ 32 ] - xx [ 44
] * xx [ 8 ] ; xx [ 390 ] = 2.6015625e-4 ; xx [ 401 ] = xx [ 390 ] + xx [ 403
] * xx [ 36 ] + xx [ 404 ] * xx [ 32 ] + xx [ 44 ] * xx [ 253 ] ; xx [ 403 ]
= xx [ 33 ] / xx [ 56 ] ; xx [ 404 ] = xx [ 37 ] - xx [ 33 ] * xx [ 403 ] ;
xx [ 427 ] = xx [ 402 ] * xx [ 12 ] + xx [ 405 ] * xx [ 18 ] ; xx [ 428 ] =
xx [ 406 ] * xx [ 12 ] + xx [ 401 ] * xx [ 18 ] ; xx [ 429 ] = xx [ 19 ] * xx
[ 404 ] ; xx [ 430 ] = xx [ 402 ] * xx [ 15 ] + xx [ 405 ] * xx [ 13 ] ; xx [
431 ] = xx [ 406 ] * xx [ 15 ] + xx [ 401 ] * xx [ 13 ] ; xx [ 432 ] = xx [
18 ] * xx [ 404 ] ; xx [ 433 ] = xx [ 402 ] * xx [ 17 ] + xx [ 405 ] * xx [
15 ] ; xx [ 434 ] = xx [ 406 ] * xx [ 17 ] + xx [ 401 ] * xx [ 15 ] ; xx [
435 ] = xx [ 404 ] * xx [ 12 ] ; pm_math_Matrix3x3_compose_ra ( xx + 20 , xx
+ 427 , xx + 436 ) ; pm_math_Matrix3x3_postCross_ra ( xx + 280 , xx + 265 ,
xx + 18 ) ; pm_math_Matrix3x3_preCross_ra ( xx + 289 , xx + 265 , xx + 427 )
; xx [ 12 ] = 2.809375000000016e-5 ; xx [ 27 ] = 2.339153333333333e-3 ; xx [
28 ] = xx [ 27 ] * xx [ 97 ] ; xx [ 37 ] = xx [ 28 ] * xx [ 97 ] ; xx [ 281 ]
= xx [ 27 ] * xx [ 94 ] ; xx [ 292 ] = xx [ 281 ] * xx [ 94 ] ; xx [ 404 ] =
xx [ 12 ] + xx [ 37 ] + xx [ 292 ] + xx [ 258 ] * xx [ 269 ] ; xx [ 407 ] =
xx [ 404 ] - xx [ 270 ] * xx [ 310 ] ; xx [ 408 ] = xx [ 281 ] * xx [ 97 ] ;
xx [ 97 ] = xx [ 28 ] * xx [ 94 ] ; xx [ 28 ] = xx [ 408 ] - xx [ 97 ] - xx [
258 ] * xx [ 303 ] ; xx [ 94 ] = xx [ 305 ] * xx [ 310 ] ; xx [ 281 ] = xx [
28 ] + xx [ 94 ] ; xx [ 445 ] = xx [ 407 ] * xx [ 91 ] - xx [ 281 ] * xx [
117 ] ; xx [ 446 ] = xx [ 97 ] - xx [ 408 ] - xx [ 258 ] * xx [ 298 ] ; xx [
97 ] = xx [ 446 ] + xx [ 94 ] ; xx [ 94 ] = 2.446093749999999e-3 ; xx [ 408 ]
= xx [ 94 ] + xx [ 292 ] + xx [ 37 ] + xx [ 258 ] * xx [ 302 ] + xx [ 41 ] *
xx [ 318 ] ; xx [ 37 ] = xx [ 408 ] - xx [ 305 ] * xx [ 268 ] ; xx [ 292 ] =
xx [ 97 ] * xx [ 91 ] - xx [ 117 ] * xx [ 37 ] ; xx [ 447 ] = xx [ 119 ] * xx
[ 319 ] ; xx [ 448 ] = xx [ 195 ] + xx [ 91 ] * xx [ 445 ] - xx [ 117 ] * xx
[ 292 ] + xx [ 447 ] + xx [ 447 ] + xx [ 119 ] * xx [ 320 ] ; xx [ 447 ] = xx
[ 315 ] / xx [ 127 ] ; xx [ 449 ] = xx [ 119 ] * xx [ 323 ] ; xx [ 450 ] = xx
[ 130 ] * xx [ 319 ] ; xx [ 319 ] = xx [ 117 ] * xx [ 445 ] + xx [ 292 ] * xx
[ 91 ] - xx [ 449 ] - xx [ 450 ] - xx [ 130 ] * xx [ 320 ] ; xx [ 292 ] = xx
[ 308 ] * xx [ 447 ] ; xx [ 320 ] = xx [ 311 ] - xx [ 109 ] ; xx [ 311 ] = xx
[ 304 ] - xx [ 313 ] ; xx [ 313 ] = xx [ 125 ] * ( xx [ 320 ] * xx [ 91 ] -
xx [ 117 ] * xx [ 311 ] ) + xx [ 306 ] ; xx [ 306 ] = xx [ 110 ] * xx [ 447 ]
; xx [ 445 ] = xx [ 117 ] * xx [ 407 ] + xx [ 281 ] * xx [ 91 ] ; xx [ 281 ]
= xx [ 97 ] * xx [ 117 ] + xx [ 37 ] * xx [ 91 ] ; xx [ 37 ] = xx [ 445 ] *
xx [ 91 ] - xx [ 281 ] * xx [ 117 ] - xx [ 450 ] - xx [ 449 ] - xx [ 96 ] *
xx [ 119 ] ; xx [ 97 ] = xx [ 130 ] * xx [ 323 ] ; xx [ 323 ] = xx [ 390 ] +
xx [ 445 ] * xx [ 117 ] + xx [ 281 ] * xx [ 91 ] + xx [ 97 ] + xx [ 97 ] + xx
[ 130 ] * xx [ 96 ] ; xx [ 96 ] = xx [ 308 ] / xx [ 127 ] ; xx [ 97 ] = ( xx
[ 117 ] * xx [ 320 ] + xx [ 311 ] * xx [ 91 ] ) * xx [ 125 ] + xx [ 103 ] ;
xx [ 103 ] = xx [ 110 ] * xx [ 96 ] ; xx [ 125 ] = xx [ 110 ] / xx [ 127 ] ;
xx [ 449 ] = xx [ 448 ] - xx [ 315 ] * xx [ 447 ] ; xx [ 450 ] = xx [ 319 ] -
xx [ 292 ] ; xx [ 451 ] = xx [ 313 ] - xx [ 306 ] ; xx [ 452 ] = xx [ 37 ] -
xx [ 292 ] ; xx [ 453 ] = xx [ 323 ] - xx [ 308 ] * xx [ 96 ] ; xx [ 454 ] =
xx [ 97 ] - xx [ 103 ] ; xx [ 455 ] = xx [ 307 ] - xx [ 306 ] ; xx [ 456 ] =
xx [ 299 ] - xx [ 103 ] ; xx [ 457 ] = xx [ 122 ] - xx [ 110 ] * xx [ 125 ] ;
pm_math_Matrix3x3_composeTranspose_ra ( xx + 449 , xx + 82 , xx + 458 ) ;
pm_math_Matrix3x3_compose_ra ( xx + 82 , xx + 458 , xx + 449 ) ;
pm_math_Matrix3x3_postCross_ra ( xx + 335 , xx + 324 , xx + 82 ) ;
pm_math_Matrix3x3_preCross_ra ( xx + 344 , xx + 324 , xx + 458 ) ; xx [ 103 ]
= xx [ 257 ] * xx [ 168 ] ; xx [ 122 ] = xx [ 391 ] * xx [ 171 ] ; xx [ 281 ]
= xx [ 195 ] + xx [ 103 ] * xx [ 168 ] + xx [ 122 ] * xx [ 171 ] + xx [ 175 ]
* xx [ 70 ] ; xx [ 292 ] = xx [ 257 ] * xx [ 171 ] ; xx [ 299 ] = xx [ 391 ]
* xx [ 168 ] ; xx [ 306 ] = xx [ 292 ] * xx [ 168 ] - xx [ 299 ] * xx [ 171 ]
- xx [ 316 ] * xx [ 175 ] ; xx [ 307 ] = xx [ 103 ] * xx [ 171 ] - xx [ 122 ]
* xx [ 168 ] - xx [ 177 ] * xx [ 70 ] ; xx [ 103 ] = xx [ 390 ] + xx [ 292 ]
* xx [ 171 ] + xx [ 299 ] * xx [ 168 ] + xx [ 177 ] * xx [ 316 ] ; xx [ 122 ]
= xx [ 55 ] / xx [ 179 ] ; xx [ 292 ] = xx [ 172 ] - xx [ 55 ] * xx [ 122 ] ;
xx [ 467 ] = xx [ 281 ] * xx [ 141 ] + xx [ 306 ] * xx [ 147 ] ; xx [ 468 ] =
xx [ 307 ] * xx [ 141 ] + xx [ 103 ] * xx [ 147 ] ; xx [ 469 ] = xx [ 148 ] *
xx [ 292 ] ; xx [ 470 ] = xx [ 281 ] * xx [ 144 ] + xx [ 306 ] * xx [ 142 ] ;
xx [ 471 ] = xx [ 307 ] * xx [ 144 ] + xx [ 103 ] * xx [ 142 ] ; xx [ 472 ] =
xx [ 147 ] * xx [ 292 ] ; xx [ 473 ] = xx [ 281 ] * xx [ 146 ] + xx [ 306 ] *
xx [ 144 ] ; xx [ 474 ] = xx [ 307 ] * xx [ 146 ] + xx [ 103 ] * xx [ 144 ] ;
xx [ 475 ] = xx [ 292 ] * xx [ 141 ] ; pm_math_Matrix3x3_compose_ra ( xx +
159 , xx + 467 , xx + 476 ) ; pm_math_Matrix3x3_postCross_ra ( xx + 362 , xx
+ 330 , xx + 159 ) ; pm_math_Matrix3x3_preCross_ra ( xx + 353 , xx + 330 , xx
+ 467 ) ; xx [ 141 ] = xx [ 27 ] * xx [ 220 ] ; xx [ 147 ] = xx [ 141 ] * xx
[ 220 ] ; xx [ 148 ] = xx [ 27 ] * xx [ 217 ] ; xx [ 172 ] = xx [ 148 ] * xx
[ 217 ] ; xx [ 292 ] = xx [ 12 ] + xx [ 147 ] + xx [ 172 ] + xx [ 317 ] * xx
[ 371 ] ; xx [ 299 ] = xx [ 292 ] - xx [ 372 ] * xx [ 384 ] ; xx [ 311 ] = xx
[ 148 ] * xx [ 220 ] ; xx [ 148 ] = xx [ 141 ] * xx [ 217 ] ; xx [ 141 ] = xx
[ 311 ] - xx [ 148 ] - xx [ 317 ] * xx [ 377 ] ; xx [ 217 ] = xx [ 379 ] * xx
[ 384 ] ; xx [ 220 ] = xx [ 141 ] + xx [ 217 ] ; xx [ 320 ] = xx [ 299 ] * xx
[ 198 ] - xx [ 220 ] * xx [ 239 ] ; xx [ 336 ] = xx [ 148 ] - xx [ 311 ] - xx
[ 317 ] * xx [ 333 ] ; xx [ 148 ] = xx [ 336 ] + xx [ 217 ] ; xx [ 217 ] = xx
[ 94 ] + xx [ 172 ] + xx [ 147 ] + xx [ 317 ] * xx [ 380 ] + xx [ 41 ] * xx [
392 ] ; xx [ 147 ] = xx [ 217 ] - xx [ 379 ] * xx [ 334 ] ; xx [ 172 ] = xx [
148 ] * xx [ 198 ] - xx [ 239 ] * xx [ 147 ] ; xx [ 311 ] = xx [ 241 ] * xx [
393 ] ; xx [ 347 ] = xx [ 195 ] + xx [ 198 ] * xx [ 320 ] - xx [ 239 ] * xx [
172 ] + xx [ 311 ] + xx [ 311 ] + xx [ 241 ] * xx [ 394 ] ; xx [ 311 ] = xx [
389 ] / xx [ 249 ] ; xx [ 356 ] = xx [ 241 ] * xx [ 397 ] ; xx [ 363 ] = xx [
252 ] * xx [ 393 ] ; xx [ 393 ] = xx [ 239 ] * xx [ 320 ] + xx [ 172 ] * xx [
198 ] - xx [ 356 ] - xx [ 363 ] - xx [ 252 ] * xx [ 394 ] ; xx [ 172 ] = xx [
382 ] * xx [ 311 ] ; xx [ 320 ] = xx [ 231 ] - xx [ 385 ] ; xx [ 385 ] = xx [
387 ] - xx [ 378 ] ; xx [ 387 ] = xx [ 247 ] * ( xx [ 320 ] * xx [ 198 ] - xx
[ 239 ] * xx [ 385 ] ) + xx [ 374 ] ; xx [ 374 ] = xx [ 232 ] * xx [ 311 ] ;
xx [ 394 ] = xx [ 239 ] * xx [ 299 ] + xx [ 220 ] * xx [ 198 ] ; xx [ 220 ] =
xx [ 148 ] * xx [ 239 ] + xx [ 147 ] * xx [ 198 ] ; xx [ 147 ] = xx [ 394 ] *
xx [ 198 ] - xx [ 220 ] * xx [ 239 ] - xx [ 363 ] - xx [ 356 ] - xx [ 219 ] *
xx [ 241 ] ; xx [ 148 ] = xx [ 252 ] * xx [ 397 ] ; xx [ 299 ] = xx [ 390 ] +
xx [ 394 ] * xx [ 239 ] + xx [ 220 ] * xx [ 198 ] + xx [ 148 ] + xx [ 148 ] +
xx [ 252 ] * xx [ 219 ] ; xx [ 148 ] = xx [ 382 ] / xx [ 249 ] ; xx [ 219 ] =
( xx [ 239 ] * xx [ 320 ] + xx [ 198 ] * xx [ 385 ] ) * xx [ 247 ] + xx [ 373
] ; xx [ 220 ] = xx [ 232 ] * xx [ 148 ] ; xx [ 247 ] = xx [ 232 ] / xx [ 249
] ; xx [ 485 ] = xx [ 347 ] - xx [ 389 ] * xx [ 311 ] ; xx [ 486 ] = xx [ 393
] - xx [ 172 ] ; xx [ 487 ] = xx [ 387 ] - xx [ 374 ] ; xx [ 488 ] = xx [ 147
] - xx [ 172 ] ; xx [ 489 ] = xx [ 299 ] - xx [ 382 ] * xx [ 148 ] ; xx [ 490
] = xx [ 219 ] - xx [ 220 ] ; xx [ 491 ] = xx [ 381 ] - xx [ 374 ] ; xx [ 492
] = xx [ 376 ] - xx [ 220 ] ; xx [ 493 ] = xx [ 244 ] - xx [ 232 ] * xx [ 247
] ; pm_math_Matrix3x3_composeTranspose_ra ( xx + 485 , xx + 208 , xx + 494 )
; pm_math_Matrix3x3_compose_ra ( xx + 208 , xx + 494 , xx + 485 ) ;
pm_math_Matrix3x3_postCross_ra ( xx + 409 , xx + 398 , xx + 208 ) ;
pm_math_Matrix3x3_preCross_ra ( xx + 418 , xx + 398 , xx + 494 ) ; xx [ 172 ]
= 0.2852083333333335 ; xx [ 220 ] = xx [ 440 ] - xx [ 22 ] - xx [ 22 ] - xx [
431 ] + xx [ 453 ] - xx [ 86 ] - xx [ 86 ] - xx [ 462 ] + xx [ 480 ] - xx [
163 ] - xx [ 163 ] - xx [ 471 ] + xx [ 489 ] - xx [ 212 ] - xx [ 212 ] - xx [
498 ] + xx [ 172 ] ; memcpy ( xx + 244 , xx + 220 , 1 * sizeof ( double ) ) ;
ii [ 0 ] = factorSymmetricPosDef ( xx + 244 , 1 , xx + 320 ) ; if ( ii [ 0 ]
!= 0 ) * derivErr = 1 ; xx [ 320 ] = xx [ 63 ] / xx [ 244 ] ; xx [ 356 ] =
25.0 ; xx [ 363 ] = xx [ 73 ] + xx [ 150 ] + xx [ 199 ] + xx [ 271 ] - xx [
63 ] * xx [ 320 ] + xx [ 356 ] ; xx [ 73 ] = xx [ 0 ] * state [ 8 ] ; xx [
150 ] = cos ( xx [ 73 ] ) ; xx [ 199 ] = xx [ 150 ] * xx [ 150 ] ; xx [ 271 ]
= xx [ 1 ] * xx [ 199 ] - xx [ 5 ] ; xx [ 373 ] = sin ( xx [ 73 ] ) ; xx [ 73
] = xx [ 1 ] * xx [ 150 ] * xx [ 373 ] ; xx [ 374 ] = xx [ 287 ] - xx [ 294 ]
+ xx [ 342 ] - xx [ 349 ] + xx [ 369 ] - xx [ 358 ] + xx [ 416 ] - xx [ 423 ]
; xx [ 287 ] = xx [ 374 ] * xx [ 320 ] ; xx [ 294 ] = xx [ 79 ] + xx [ 156 ]
+ xx [ 205 ] + xx [ 277 ] - xx [ 287 ] ; xx [ 79 ] = xx [ 363 ] * xx [ 271 ]
- xx [ 73 ] * xx [ 294 ] ; xx [ 156 ] = xx [ 75 ] + xx [ 152 ] + xx [ 201 ] +
xx [ 273 ] - xx [ 287 ] ; xx [ 75 ] = xx [ 374 ] / xx [ 244 ] ; xx [ 152 ] =
xx [ 81 ] + xx [ 158 ] + xx [ 207 ] + xx [ 279 ] - xx [ 374 ] * xx [ 75 ] +
xx [ 356 ] ; xx [ 81 ] = xx [ 156 ] * xx [ 271 ] - xx [ 152 ] * xx [ 73 ] ;
xx [ 158 ] = xx [ 280 ] - xx [ 289 ] + xx [ 335 ] - xx [ 344 ] + xx [ 362 ] -
xx [ 353 ] + xx [ 409 ] - xx [ 418 ] ; xx [ 201 ] = xx [ 439 ] - xx [ 21 ] -
xx [ 19 ] - xx [ 430 ] + xx [ 452 ] - xx [ 85 ] - xx [ 83 ] - xx [ 461 ] + xx
[ 479 ] - xx [ 162 ] - xx [ 160 ] - xx [ 470 ] + xx [ 488 ] - xx [ 211 ] - xx
[ 209 ] - xx [ 497 ] ; xx [ 205 ] = xx [ 158 ] - xx [ 201 ] * xx [ 320 ] ; xx
[ 207 ] = xx [ 286 ] - xx [ 291 ] + xx [ 341 ] - xx [ 346 ] + xx [ 368 ] - xx
[ 355 ] + xx [ 415 ] - xx [ 420 ] ; xx [ 273 ] = xx [ 207 ] - xx [ 201 ] * xx
[ 75 ] ; xx [ 277 ] = xx [ 205 ] * xx [ 271 ] - xx [ 73 ] * xx [ 273 ] ; xx [
279 ] = xx [ 282 ] - xx [ 295 ] + xx [ 337 ] - xx [ 350 ] + xx [ 364 ] - xx [
359 ] + xx [ 411 ] - xx [ 424 ] ; xx [ 280 ] = xx [ 441 ] - xx [ 23 ] - xx [
25 ] - xx [ 432 ] + xx [ 454 ] - xx [ 87 ] - xx [ 89 ] - xx [ 463 ] + xx [
481 ] - xx [ 164 ] - xx [ 166 ] - xx [ 472 ] + xx [ 490 ] - xx [ 213 ] - xx [
215 ] - xx [ 499 ] ; xx [ 282 ] = xx [ 279 ] - xx [ 280 ] * xx [ 320 ] ; xx [
286 ] = xx [ 288 ] - xx [ 297 ] + xx [ 343 ] - xx [ 352 ] + xx [ 370 ] - xx [
361 ] + xx [ 417 ] - xx [ 426 ] ; xx [ 287 ] = xx [ 286 ] - xx [ 280 ] * xx [
75 ] ; xx [ 288 ] = xx [ 282 ] * xx [ 271 ] - xx [ 73 ] * xx [ 287 ] ; xx [
289 ] = xx [ 271 ] * xx [ 277 ] - xx [ 73 ] * xx [ 288 ] ; xx [ 291 ] =
0.7799999999999999 ; xx [ 295 ] = xx [ 436 ] - xx [ 18 ] - xx [ 18 ] - xx [
427 ] + xx [ 449 ] - xx [ 82 ] - xx [ 82 ] - xx [ 458 ] + xx [ 476 ] - xx [
159 ] - xx [ 159 ] - xx [ 467 ] + xx [ 485 ] - xx [ 208 ] - xx [ 208 ] - xx [
494 ] + xx [ 291 ] ; xx [ 297 ] = xx [ 201 ] / xx [ 244 ] ; xx [ 335 ] = xx [
442 ] - xx [ 24 ] - xx [ 20 ] - xx [ 433 ] + xx [ 455 ] - xx [ 88 ] - xx [ 84
] - xx [ 464 ] + xx [ 482 ] - xx [ 165 ] - xx [ 161 ] - xx [ 473 ] + xx [ 491
] - xx [ 214 ] - xx [ 210 ] - xx [ 500 ] ; xx [ 337 ] = xx [ 280 ] * xx [ 297
] ; xx [ 341 ] = ( xx [ 295 ] - xx [ 201 ] * xx [ 297 ] ) * xx [ 271 ] - xx [
73 ] * ( xx [ 335 ] - xx [ 337 ] ) ; xx [ 342 ] = xx [ 438 ] - xx [ 20 ] - xx
[ 24 ] - xx [ 429 ] + xx [ 451 ] - xx [ 84 ] - xx [ 88 ] - xx [ 460 ] + xx [
478 ] - xx [ 161 ] - xx [ 165 ] - xx [ 469 ] + xx [ 487 ] - xx [ 210 ] - xx [
214 ] - xx [ 496 ] ; xx [ 18 ] = 1.005208333333333 ; xx [ 20 ] = xx [ 444 ] -
xx [ 26 ] - xx [ 26 ] - xx [ 435 ] + xx [ 457 ] - xx [ 90 ] - xx [ 90 ] - xx
[ 466 ] + xx [ 484 ] - xx [ 167 ] - xx [ 167 ] - xx [ 475 ] + xx [ 493 ] - xx
[ 216 ] - xx [ 216 ] - xx [ 502 ] + xx [ 18 ] ; xx [ 22 ] = xx [ 280 ] / xx [
244 ] ; xx [ 24 ] = ( xx [ 342 ] - xx [ 337 ] ) * xx [ 271 ] - xx [ 73 ] * ( xx
[ 20 ] - xx [ 280 ] * xx [ 22 ] ) ; xx [ 26 ] = xx [ 271 ] * xx [ 341 ] - xx
[ 73 ] * xx [ 24 ] ; memcpy ( xx + 82 , xx + 26 , 1 * sizeof ( double ) ) ;
ii [ 0 ] = factorSymmetricPosDef ( xx + 82 , 1 , xx + 84 ) ; if ( ii [ 0 ] !=
0 ) * derivErr = 1 ; xx [ 84 ] = xx [ 289 ] / xx [ 82 ] ; xx [ 86 ] = xx [ 6
] * ( xx [ 79 ] * xx [ 271 ] - xx [ 73 ] * xx [ 81 ] - xx [ 84 ] * xx [ 289 ]
) * xx [ 6 ] ; xx [ 88 ] = xx [ 1 ] * xx [ 3 ] - xx [ 5 ] ; xx [ 3 ] = xx [
284 ] - xx [ 293 ] + xx [ 339 ] - xx [ 348 ] + xx [ 366 ] - xx [ 357 ] + xx [
413 ] - xx [ 422 ] ; xx [ 90 ] = xx [ 3 ] * xx [ 320 ] ; xx [ 159 ] = ( xx [
199 ] + xx [ 373 ] * xx [ 373 ] ) * xx [ 1 ] - xx [ 5 ] ; xx [ 161 ] = ( xx [
76 ] + xx [ 153 ] + xx [ 202 ] + xx [ 274 ] - xx [ 90 ] ) * xx [ 159 ] ; xx [
76 ] = xx [ 3 ] / xx [ 244 ] ; xx [ 153 ] = xx [ 374 ] * xx [ 76 ] ; xx [ 163
] = ( xx [ 78 ] + xx [ 155 ] + xx [ 204 ] + xx [ 276 ] - xx [ 153 ] ) * xx [
159 ] ; xx [ 78 ] = xx [ 283 ] - xx [ 290 ] + xx [ 338 ] - xx [ 345 ] + xx [
365 ] - xx [ 354 ] + xx [ 412 ] - xx [ 419 ] ; xx [ 155 ] = ( xx [ 78 ] - xx
[ 201 ] * xx [ 76 ] ) * xx [ 159 ] ; xx [ 165 ] = xx [ 285 ] - xx [ 296 ] +
xx [ 340 ] - xx [ 351 ] + xx [ 367 ] - xx [ 360 ] + xx [ 414 ] - xx [ 425 ] ;
xx [ 167 ] = ( xx [ 165 ] - xx [ 280 ] * xx [ 76 ] ) * xx [ 159 ] ; xx [ 199
] = xx [ 155 ] * xx [ 271 ] - xx [ 73 ] * xx [ 167 ] ; xx [ 202 ] = xx [ 84 ]
* xx [ 199 ] ; xx [ 204 ] = xx [ 161 ] * xx [ 271 ] - xx [ 73 ] * xx [ 163 ]
- xx [ 202 ] ; xx [ 208 ] = xx [ 1 ] * xx [ 2 ] * xx [ 4 ] ; xx [ 210 ] = xx
[ 363 ] * xx [ 73 ] + xx [ 294 ] * xx [ 271 ] ; xx [ 212 ] = xx [ 73 ] * xx [
156 ] + xx [ 152 ] * xx [ 271 ] ; xx [ 152 ] = xx [ 73 ] * xx [ 205 ] + xx [
273 ] * xx [ 271 ] ; xx [ 156 ] = xx [ 73 ] * xx [ 282 ] + xx [ 287 ] * xx [
271 ] ; xx [ 205 ] = xx [ 152 ] * xx [ 271 ] - xx [ 156 ] * xx [ 73 ] ; xx [
214 ] = xx [ 84 ] * xx [ 205 ] ; xx [ 216 ] = xx [ 210 ] * xx [ 271 ] - xx [
212 ] * xx [ 73 ] - xx [ 214 ] ; xx [ 273 ] = xx [ 6 ] * ( xx [ 88 ] * xx [
204 ] - xx [ 208 ] * xx [ 216 ] ) ; xx [ 274 ] = ( xx [ 208 ] * xx [ 204 ] +
xx [ 88 ] * xx [ 216 ] ) * xx [ 6 ] ; xx [ 204 ] = xx [ 199 ] / xx [ 82 ] ;
xx [ 216 ] = ( xx [ 77 ] + xx [ 154 ] + xx [ 203 ] + xx [ 275 ] - xx [ 3 ] *
xx [ 76 ] + xx [ 356 ] ) * xx [ 159 ] * xx [ 159 ] - xx [ 204 ] * xx [ 199 ]
; xx [ 77 ] = xx [ 74 ] + xx [ 151 ] + xx [ 200 ] + xx [ 272 ] - xx [ 90 ] ;
xx [ 74 ] = xx [ 80 ] + xx [ 157 ] + xx [ 206 ] + xx [ 278 ] - xx [ 153 ] ;
xx [ 80 ] = xx [ 204 ] * xx [ 205 ] ; xx [ 90 ] = ( xx [ 73 ] * xx [ 77 ] +
xx [ 74 ] * xx [ 271 ] ) * xx [ 159 ] - xx [ 80 ] ; xx [ 151 ] = xx [ 88 ] *
xx [ 216 ] - xx [ 208 ] * xx [ 90 ] ; xx [ 153 ] = xx [ 73 ] * xx [ 161 ] +
xx [ 163 ] * xx [ 271 ] - xx [ 80 ] ; xx [ 80 ] = xx [ 205 ] / xx [ 82 ] ; xx
[ 154 ] = xx [ 210 ] * xx [ 73 ] + xx [ 212 ] * xx [ 271 ] - xx [ 80 ] * xx [
205 ] ; xx [ 157 ] = xx [ 153 ] * xx [ 88 ] - xx [ 208 ] * xx [ 154 ] ; xx [
161 ] = xx [ 88 ] * xx [ 151 ] - xx [ 208 ] * xx [ 157 ] ; xx [ 163 ] = xx [
208 ] * xx [ 216 ] + xx [ 90 ] * xx [ 88 ] ; xx [ 90 ] = xx [ 208 ] * xx [
153 ] + xx [ 154 ] * xx [ 88 ] ; xx [ 153 ] = xx [ 163 ] * xx [ 88 ] - xx [
90 ] * xx [ 208 ] ; xx [ 154 ] = xx [ 163 ] * xx [ 208 ] + xx [ 90 ] * xx [
88 ] ; xx [ 348 ] = xx [ 86 ] ; xx [ 349 ] = xx [ 273 ] ; xx [ 350 ] = xx [
274 ] ; xx [ 351 ] = xx [ 273 ] ; xx [ 352 ] = xx [ 161 ] ; xx [ 353 ] = xx [
153 ] ; xx [ 354 ] = xx [ 274 ] ; xx [ 355 ] = xx [ 153 ] ; xx [ 356 ] = xx [
154 ] ; ii [ 0 ] = factorSymmetricPosDef ( xx + 348 , 3 , xx + 282 ) ; if ( ii
[ 0 ] != 0 ) * derivErr = 1 ; xx [ 90 ] = xx [ 373 ] * state [ 7 ] ; xx [ 163
] = state [ 7 ] - xx [ 1 ] * xx [ 90 ] * xx [ 373 ] ; xx [ 200 ] = xx [ 1 ] *
xx [ 150 ] * xx [ 90 ] ; xx [ 282 ] = xx [ 163 ] ; xx [ 283 ] = - state [ 9 ]
; xx [ 284 ] = - xx [ 200 ] ; xx [ 337 ] = xx [ 291 ] * xx [ 163 ] ; xx [ 338
] = - ( xx [ 172 ] * state [ 9 ] ) ; xx [ 339 ] = - ( xx [ 18 ] * xx [ 200 ]
) ; pm_math_Vector3_cross_ra ( xx + 282 , xx + 337 , xx + 343 ) ; xx [ 18 ] =
0.3 ; xx [ 90 ] = xx [ 150 ] * xx [ 4 ] ; xx [ 172 ] = xx [ 90 ] * input [ 6
] ; xx [ 203 ] = xx [ 2 ] * xx [ 373 ] ; xx [ 206 ] = xx [ 203 ] * input [ 6
] ; xx [ 210 ] = input [ 6 ] - ( xx [ 90 ] * xx [ 172 ] + xx [ 203 ] * xx [
206 ] ) * xx [ 1 ] ; xx [ 212 ] = 0.06 ; xx [ 216 ] = xx [ 2 ] * xx [ 150 ] ;
xx [ 272 ] = xx [ 4 ] * xx [ 373 ] ; xx [ 275 ] = ( xx [ 216 ] * xx [ 172 ] +
xx [ 206 ] * xx [ 272 ] ) * xx [ 1 ] ; xx [ 276 ] = xx [ 90 ] * input [ 7 ] ;
xx [ 278 ] = xx [ 203 ] * input [ 7 ] ; xx [ 285 ] = ( xx [ 216 ] * xx [ 276
] + xx [ 278 ] * xx [ 272 ] ) * xx [ 1 ] ; xx [ 287 ] = xx [ 203 ] * input [
9 ] ; xx [ 290 ] = xx [ 272 ] * input [ 9 ] ; xx [ 291 ] = ( xx [ 216 ] * xx
[ 287 ] + xx [ 90 ] * xx [ 290 ] ) * xx [ 1 ] ; xx [ 293 ] = xx [ 343 ] - ( xx
[ 18 ] * xx [ 210 ] - xx [ 212 ] * xx [ 275 ] ) + xx [ 212 ] * xx [ 285 ] +
xx [ 18 ] * xx [ 291 ] ; xx [ 337 ] = xx [ 9 ] ; xx [ 338 ] = xx [ 11 ] ; xx
[ 339 ] = xx [ 9 ] ; xx [ 340 ] = xx [ 11 ] ;
pm_math_Quaternion_inverseXform_ra ( xx + 337 , xx + 282 , xx + 357 ) ; xx [
294 ] = xx [ 359 ] + state [ 27 ] ; xx [ 360 ] = xx [ 357 ] ; xx [ 361 ] = xx
[ 358 ] ; xx [ 362 ] = xx [ 294 ] ; xx [ 363 ] = xx [ 195 ] * xx [ 357 ] ; xx
[ 364 ] = xx [ 390 ] * xx [ 358 ] ; xx [ 365 ] = xx [ 294 ] * xx [ 54 ] ;
pm_math_Vector3_cross_ra ( xx + 360 , xx + 363 , xx + 366 ) ; xx [ 296 ] = xx
[ 358 ] * xx [ 35 ] ; xx [ 346 ] = xx [ 357 ] * xx [ 35 ] ; xx [ 363 ] = xx [
357 ] + xx [ 1 ] * ( xx [ 30 ] * xx [ 296 ] - xx [ 346 ] * xx [ 35 ] ) ; xx [
364 ] = xx [ 358 ] - ( xx [ 30 ] * xx [ 346 ] + xx [ 296 ] * xx [ 35 ] ) * xx
[ 1 ] ; xx [ 296 ] = xx [ 294 ] + state [ 29 ] ; xx [ 409 ] = xx [ 363 ] ; xx
[ 410 ] = xx [ 364 ] ; xx [ 411 ] = xx [ 296 ] ; xx [ 346 ] = 1.95625e-3 ; xx
[ 412 ] = xx [ 363 ] * xx [ 257 ] ; xx [ 413 ] = xx [ 391 ] * xx [ 364 ] ; xx
[ 414 ] = xx [ 296 ] * xx [ 346 ] ; pm_math_Vector3_cross_ra ( xx + 409 , xx
+ 412 , xx + 415 ) ; xx [ 365 ] = xx [ 364 ] * state [ 29 ] ; xx [ 364 ] = xx
[ 415 ] + xx [ 257 ] * xx [ 365 ] ; xx [ 369 ] = xx [ 363 ] * state [ 29 ] ;
xx [ 370 ] = xx [ 416 ] - xx [ 391 ] * xx [ 369 ] ; xx [ 376 ] = xx [ 35 ] *
xx [ 370 ] ; xx [ 381 ] = xx [ 364 ] * xx [ 35 ] ; xx [ 385 ] = xx [ 41 ] *
state [ 29 ] ; xx [ 409 ] = - ( xx [ 294 ] * xx [ 42 ] ) ; xx [ 410 ] = xx [
294 ] * xx [ 44 ] ; xx [ 411 ] = - ( xx [ 44 ] * xx [ 358 ] - xx [ 357 ] * xx
[ 42 ] ) ; pm_math_Vector3_cross_ra ( xx + 360 , xx + 409 , xx + 412 ) ; xx [
360 ] = ( ( xx [ 363 ] + xx [ 363 ] ) * xx [ 385 ] + xx [ 414 ] ) * xx [ 10 ]
; xx [ 361 ] = xx [ 358 ] * state [ 27 ] ; xx [ 358 ] = xx [ 357 ] * state [
27 ] ; xx [ 362 ] = xx [ 52 ] * state [ 27 ] ; pm_math_Vector3_cross_ra ( xx
+ 282 , xx + 265 , xx + 409 ) ; pm_math_Vector3_cross_ra ( xx + 282 , xx +
409 , xx + 418 ) ; pm_math_Quaternion_inverseXform_ra ( xx + 337 , xx + 418 ,
xx + 409 ) ; xx [ 363 ] = ( xx [ 357 ] + xx [ 357 ] ) * xx [ 362 ] + xx [ 411
] ; xx [ 357 ] = xx [ 366 ] + xx [ 364 ] - ( xx [ 30 ] * xx [ 376 ] + xx [
381 ] * xx [ 35 ] ) * xx [ 1 ] + xx [ 360 ] * xx [ 42 ] + xx [ 402 ] * xx [
361 ] - xx [ 405 ] * xx [ 358 ] + xx [ 363 ] * xx [ 8 ] ; xx [ 364 ] = xx [
367 ] + xx [ 370 ] + xx [ 1 ] * ( xx [ 30 ] * xx [ 381 ] - xx [ 376 ] * xx [
35 ] ) - xx [ 44 ] * xx [ 360 ] + xx [ 406 ] * xx [ 361 ] - xx [ 401 ] * xx [
358 ] - xx [ 363 ] * xx [ 253 ] ; xx [ 366 ] = xx [ 412 ] * xx [ 35 ] ; xx [
367 ] = xx [ 413 ] * xx [ 35 ] ; xx [ 370 ] = xx [ 10 ] * ( xx [ 413 ] - ( xx
[ 30 ] * xx [ 366 ] + xx [ 367 ] * xx [ 35 ] ) * xx [ 1 ] ) ; xx [ 376 ] = xx
[ 417 ] + xx [ 41 ] * xx [ 370 ] ; xx [ 381 ] = xx [ 41 ] - xx [ 43 ] ; xx [
405 ] = xx [ 11 ] ; xx [ 406 ] = xx [ 9 ] ; xx [ 407 ] = xx [ 11 ] ; xx [ 394
] = xx [ 11 ] * xx [ 381 ] ; xx [ 397 ] = xx [ 11 ] * xx [ 42 ] ; xx [ 401 ]
= - xx [ 397 ] ; xx [ 402 ] = xx [ 9 ] * xx [ 42 ] ; xx [ 413 ] = xx [ 394 ]
+ xx [ 402 ] ; xx [ 414 ] = - xx [ 394 ] ; xx [ 415 ] = xx [ 401 ] ; xx [ 416
] = xx [ 413 ] ; pm_math_Vector3_cross_ra ( xx + 405 , xx + 414 , xx + 418 )
; xx [ 394 ] = xx [ 9 ] * xx [ 397 ] ; xx [ 397 ] = xx [ 9 ] * xx [ 35 ] ; xx
[ 414 ] = xx [ 30 ] * xx [ 11 ] ; xx [ 415 ] = xx [ 397 ] + xx [ 414 ] ; xx [
416 ] = xx [ 415 ] * xx [ 41 ] ; xx [ 421 ] = xx [ 414 ] + xx [ 397 ] ; xx [
397 ] = xx [ 421 ] * xx [ 41 ] ; xx [ 414 ] = ( xx [ 415 ] * xx [ 416 ] + xx
[ 421 ] * xx [ 397 ] ) * xx [ 1 ] ; xx [ 422 ] = xx [ 381 ] + xx [ 1 ] * ( xx
[ 419 ] - xx [ 394 ] ) - xx [ 414 ] + xx [ 41 ] ; xx [ 423 ] = - xx [ 188 ] ;
xx [ 424 ] = - xx [ 186 ] ; xx [ 503 ] = xx [ 423 ] ; xx [ 504 ] = xx [ 424 ]
; xx [ 505 ] = xx [ 423 ] ; xx [ 425 ] = xx [ 252 ] * xx [ 188 ] ; xx [ 426 ]
= xx [ 188 ] * xx [ 241 ] ; xx [ 445 ] = xx [ 186 ] * xx [ 241 ] ; xx [ 506 ]
= xx [ 425 ] + xx [ 445 ] ; xx [ 507 ] = xx [ 425 ] ; xx [ 508 ] = xx [ 426 ]
; xx [ 509 ] = - xx [ 506 ] ; pm_math_Vector3_cross_ra ( xx + 503 , xx + 507
, xx + 510 ) ; xx [ 425 ] = xx [ 186 ] * xx [ 426 ] ; xx [ 507 ] = xx [ 186 ]
* xx [ 238 ] ; xx [ 508 ] = xx [ 187 ] * xx [ 188 ] ; xx [ 509 ] = xx [ 507 ]
+ xx [ 508 ] ; xx [ 513 ] = xx [ 509 ] * xx [ 41 ] ; xx [ 514 ] = xx [ 508 ]
+ xx [ 507 ] ; xx [ 507 ] = xx [ 514 ] * xx [ 41 ] ; xx [ 508 ] = ( xx [ 509
] * xx [ 513 ] + xx [ 514 ] * xx [ 507 ] ) * xx [ 1 ] ; xx [ 515 ] = xx [ 252
] + ( xx [ 511 ] - xx [ 425 ] ) * xx [ 1 ] - ( xx [ 386 ] + xx [ 386 ] ) * xx
[ 1 ] - xx [ 508 ] + xx [ 40 ] ; xx [ 386 ] = xx [ 41 ] - xx [ 251 ] ; xx [
516 ] = xx [ 188 ] * xx [ 386 ] ; xx [ 517 ] = xx [ 516 ] + xx [ 445 ] ; xx [
518 ] = xx [ 516 ] ; xx [ 519 ] = xx [ 426 ] ; xx [ 520 ] = - xx [ 517 ] ;
pm_math_Vector3_cross_ra ( xx + 503 , xx + 518 , xx + 521 ) ; xx [ 426 ] = xx
[ 386 ] + xx [ 1 ] * ( xx [ 522 ] - xx [ 425 ] ) - xx [ 508 ] + xx [ 41 ] ;
xx [ 425 ] = xx [ 426 ] / xx [ 235 ] ; xx [ 445 ] = xx [ 234 ] * xx [ 425 ] ;
xx [ 508 ] = xx [ 230 ] * xx [ 425 ] ; xx [ 516 ] = xx [ 508 ] * xx [ 238 ] ;
xx [ 518 ] = xx [ 445 ] * xx [ 238 ] ; xx [ 519 ] = xx [ 445 ] + xx [ 1 ] * ( xx
[ 187 ] * xx [ 516 ] - xx [ 518 ] * xx [ 238 ] ) ; xx [ 445 ] = xx [ 508 ] -
( xx [ 187 ] * xx [ 518 ] + xx [ 516 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 508 ]
= xx [ 233 ] * xx [ 425 ] + xx [ 519 ] * xx [ 252 ] - xx [ 241 ] * xx [ 445 ]
; xx [ 516 ] = ( xx [ 515 ] - ( xx [ 508 ] + xx [ 519 ] * xx [ 52 ] ) ) / xx
[ 249 ] ; xx [ 524 ] = xx [ 311 ] ; xx [ 525 ] = xx [ 148 ] ; xx [ 526 ] = xx
[ 247 ] ; xx [ 527 ] = xx [ 424 ] ; xx [ 528 ] = xx [ 423 ] ; xx [ 529 ] = xx
[ 424 ] ; xx [ 530 ] = xx [ 423 ] ; xx [ 148 ] = 0.046875 ; xx [ 247 ] = xx [
41 ] - xx [ 176 ] ; xx [ 311 ] = - xx [ 137 ] ; xx [ 423 ] = - xx [ 135 ] ;
xx [ 531 ] = xx [ 311 ] ; xx [ 532 ] = xx [ 423 ] ; xx [ 533 ] = xx [ 311 ] ;
xx [ 424 ] = xx [ 137 ] * xx [ 247 ] ; xx [ 518 ] = xx [ 137 ] * xx [ 175 ] ;
xx [ 520 ] = xx [ 135 ] * xx [ 175 ] ; xx [ 534 ] = xx [ 424 ] + xx [ 520 ] ;
xx [ 535 ] = xx [ 424 ] ; xx [ 536 ] = xx [ 518 ] ; xx [ 537 ] = - xx [ 534 ]
; pm_math_Vector3_cross_ra ( xx + 531 , xx + 535 , xx + 538 ) ; xx [ 424 ] =
xx [ 135 ] * xx [ 518 ] ; xx [ 535 ] = xx [ 135 ] * xx [ 170 ] ; xx [ 536 ] =
xx [ 136 ] * xx [ 137 ] ; xx [ 537 ] = xx [ 535 ] + xx [ 536 ] ; xx [ 541 ] =
xx [ 537 ] * xx [ 41 ] ; xx [ 542 ] = xx [ 536 ] + xx [ 535 ] ; xx [ 535 ] =
xx [ 542 ] * xx [ 41 ] ; xx [ 536 ] = ( xx [ 537 ] * xx [ 541 ] + xx [ 542 ]
* xx [ 535 ] ) * xx [ 1 ] ; xx [ 543 ] = xx [ 247 ] + xx [ 1 ] * ( xx [ 539 ]
- xx [ 424 ] ) - xx [ 536 ] + xx [ 41 ] ; xx [ 544 ] = 7.815625e-3 ; xx [ 545
] = xx [ 543 ] / xx [ 544 ] ; xx [ 546 ] = xx [ 148 ] * xx [ 545 ] ; xx [ 547
] = xx [ 546 ] * xx [ 170 ] ; xx [ 548 ] = xx [ 1 ] * xx [ 547 ] * xx [ 170 ]
- xx [ 546 ] ; xx [ 546 ] = xx [ 1 ] * xx [ 136 ] * xx [ 547 ] ; xx [ 547 ] =
xx [ 177 ] * xx [ 548 ] - xx [ 175 ] * xx [ 546 ] - xx [ 346 ] * xx [ 545 ] ;
xx [ 549 ] = xx [ 177 ] * xx [ 137 ] ; xx [ 550 ] = xx [ 549 ] + xx [ 520 ] ;
xx [ 551 ] = xx [ 549 ] ; xx [ 552 ] = xx [ 518 ] ; xx [ 553 ] = - xx [ 550 ]
; pm_math_Vector3_cross_ra ( xx + 531 , xx + 551 , xx + 554 ) ; xx [ 518 ] =
xx [ 177 ] + ( xx [ 555 ] - xx [ 424 ] ) * xx [ 1 ] - ( xx [ 328 ] + xx [ 328
] ) * xx [ 1 ] - xx [ 536 ] + xx [ 40 ] ; xx [ 328 ] = ( xx [ 547 ] + xx [ 52
] * xx [ 548 ] + xx [ 518 ] ) / xx [ 179 ] ; xx [ 424 ] = xx [ 547 ] - xx [
55 ] * xx [ 328 ] ; xx [ 520 ] = xx [ 135 ] * xx [ 424 ] ; xx [ 536 ] = xx [
135 ] * xx [ 520 ] ; xx [ 547 ] = xx [ 137 ] * xx [ 424 ] ; xx [ 549 ] = xx [
137 ] * xx [ 547 ] ; xx [ 551 ] = xx [ 546 ] - xx [ 183 ] * xx [ 328 ] ; xx [
546 ] = xx [ 548 ] - xx [ 149 ] * xx [ 328 ] ; xx [ 548 ] = xx [ 137 ] * xx [
546 ] ; xx [ 552 ] = xx [ 137 ] * xx [ 551 ] ; xx [ 553 ] = xx [ 135 ] * xx [
551 ] - xx [ 548 ] ; xx [ 557 ] = xx [ 548 ] ; xx [ 558 ] = - xx [ 552 ] ; xx
[ 559 ] = xx [ 553 ] ; pm_math_Vector3_cross_ra ( xx + 531 , xx + 557 , xx +
560 ) ; xx [ 557 ] = xx [ 551 ] + xx [ 1 ] * ( xx [ 560 ] - xx [ 135 ] * xx [
548 ] ) ; xx [ 548 ] = xx [ 546 ] + ( xx [ 135 ] * xx [ 552 ] + xx [ 561 ] )
* xx [ 1 ] ; xx [ 546 ] = ( xx [ 562 ] - xx [ 135 ] * xx [ 553 ] ) * xx [ 1 ]
; xx [ 551 ] = xx [ 557 ] ; xx [ 552 ] = xx [ 548 ] ; xx [ 553 ] = xx [ 546 ]
; pm_math_Vector3_cross_ra ( xx + 330 , xx + 551 , xx + 558 ) ; xx [ 551 ] =
xx [ 379 ] * xx [ 425 ] ; xx [ 552 ] = xx [ 551 ] * xx [ 238 ] ; xx [ 553 ] =
xx [ 372 ] * xx [ 425 ] ; xx [ 561 ] = xx [ 553 ] * xx [ 238 ] ; xx [ 562 ] =
xx [ 1 ] * ( xx [ 187 ] * xx [ 552 ] - xx [ 561 ] * xx [ 238 ] ) + xx [ 553 ]
+ xx [ 389 ] * xx [ 516 ] ; xx [ 563 ] = ( xx [ 187 ] * xx [ 561 ] + xx [ 552
] * xx [ 238 ] ) * xx [ 1 ] - xx [ 551 ] + xx [ 382 ] * xx [ 516 ] ; xx [ 564
] = xx [ 508 ] + xx [ 232 ] * xx [ 516 ] ; pm_math_Quaternion_xform_ra ( xx +
527 , xx + 562 , xx + 551 ) ; xx [ 508 ] = xx [ 445 ] + xx [ 254 ] * xx [ 516
] ; xx [ 445 ] = xx [ 519 ] + xx [ 248 ] * xx [ 516 ] ; xx [ 519 ] = xx [ 445
] * xx [ 188 ] ; xx [ 561 ] = xx [ 508 ] * xx [ 188 ] ; xx [ 562 ] = xx [ 508
] * xx [ 186 ] - xx [ 519 ] ; xx [ 563 ] = xx [ 519 ] ; xx [ 564 ] = - xx [
561 ] ; xx [ 565 ] = xx [ 562 ] ; pm_math_Vector3_cross_ra ( xx + 503 , xx +
563 , xx + 566 ) ; xx [ 563 ] = xx [ 508 ] + xx [ 1 ] * ( xx [ 566 ] - xx [
519 ] * xx [ 186 ] ) ; xx [ 508 ] = xx [ 445 ] + ( xx [ 561 ] * xx [ 186 ] +
xx [ 567 ] ) * xx [ 1 ] ; xx [ 445 ] = ( xx [ 568 ] - xx [ 186 ] * xx [ 562 ]
) * xx [ 1 ] ; xx [ 564 ] = xx [ 563 ] ; xx [ 565 ] = xx [ 508 ] ; xx [ 566 ]
= xx [ 445 ] ; pm_math_Vector3_cross_ra ( xx + 398 , xx + 564 , xx + 567 ) ;
xx [ 519 ] = ( xx [ 1 ] * ( xx [ 137 ] * xx [ 520 ] - xx [ 135 ] * xx [ 547 ]
) + xx [ 559 ] + xx [ 552 ] + xx [ 568 ] ) / xx [ 244 ] ; xx [ 520 ] = ( xx [
536 ] + xx [ 549 ] ) * xx [ 1 ] + xx [ 558 ] + xx [ 551 ] + xx [ 567 ] - xx [
201 ] * xx [ 519 ] ; xx [ 547 ] = ( xx [ 520 ] - ( xx [ 150 ] * xx [ 373 ] *
( xx [ 424 ] - ( xx [ 549 ] + xx [ 536 ] ) * xx [ 1 ] + xx [ 560 ] + xx [ 553
] + xx [ 569 ] - xx [ 280 ] * xx [ 519 ] ) + xx [ 373 ] * xx [ 520 ] * xx [
373 ] ) * xx [ 1 ] ) / xx [ 82 ] ; xx [ 551 ] = xx [ 84 ] ; xx [ 552 ] = xx [
204 ] ; xx [ 553 ] = xx [ 80 ] ; xx [ 424 ] = xx [ 557 ] + xx [ 563 ] - xx [
63 ] * xx [ 519 ] ; xx [ 520 ] = xx [ 546 ] + xx [ 445 ] - xx [ 374 ] * xx [
519 ] ; xx [ 445 ] = xx [ 373 ] * xx [ 520 ] ; xx [ 536 ] = xx [ 373 ] * xx [
424 ] ; xx [ 546 ] = xx [ 520 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 536 ] - xx [
445 ] * xx [ 373 ] ) - xx [ 547 ] * xx [ 205 ] ; xx [ 520 ] = xx [ 4 ] * xx [
546 ] ; xx [ 549 ] = xx [ 548 ] + xx [ 508 ] - xx [ 3 ] * xx [ 519 ] - xx [
547 ] * xx [ 199 ] ; xx [ 508 ] = xx [ 4 ] * xx [ 549 ] ; xx [ 557 ] = xx [
547 ] * xx [ 289 ] - ( xx [ 424 ] - ( xx [ 150 ] * xx [ 445 ] + xx [ 536 ] *
xx [ 373 ] ) * xx [ 1 ] ) ; xx [ 558 ] = ( xx [ 2 ] * xx [ 520 ] + xx [ 508 ]
* xx [ 4 ] ) * xx [ 1 ] - xx [ 549 ] ; xx [ 559 ] = - ( xx [ 546 ] + xx [ 1 ]
* ( xx [ 2 ] * xx [ 508 ] - xx [ 520 ] * xx [ 4 ] ) ) ; solveSymmetricPosDef
( xx + 348 , xx + 557 , 3 , 1 , xx + 560 , xx + 563 ) ; xx [ 424 ] = xx [ 562
] * xx [ 4 ] ; xx [ 445 ] = xx [ 561 ] * xx [ 4 ] ; xx [ 508 ] = xx [ 561 ] +
xx [ 1 ] * ( xx [ 2 ] * xx [ 424 ] - xx [ 445 ] * xx [ 4 ] ) ; xx [ 520 ] =
xx [ 562 ] - ( xx [ 2 ] * xx [ 445 ] + xx [ 424 ] * xx [ 4 ] ) * xx [ 1 ] ;
xx [ 557 ] = xx [ 560 ] ; xx [ 558 ] = xx [ 508 ] ; xx [ 559 ] = xx [ 520 ] ;
xx [ 424 ] = xx [ 547 ] + pm_math_Vector3_dot_ra ( xx + 551 , xx + 557 ) ; xx
[ 445 ] = xx [ 424 ] * xx [ 373 ] ; xx [ 536 ] = xx [ 1 ] * xx [ 445 ] * xx [
373 ] - xx [ 424 ] ; xx [ 546 ] = - xx [ 320 ] ; xx [ 547 ] = - xx [ 76 ] ;
xx [ 548 ] = - xx [ 75 ] ; xx [ 424 ] = xx [ 373 ] * xx [ 520 ] ; xx [ 549 ]
= xx [ 560 ] * xx [ 373 ] ; xx [ 557 ] = xx [ 560 ] + xx [ 1 ] * ( xx [ 150 ]
* xx [ 424 ] - xx [ 549 ] * xx [ 373 ] ) ; xx [ 558 ] = xx [ 520 ] - ( xx [
150 ] * xx [ 549 ] + xx [ 424 ] * xx [ 373 ] ) * xx [ 1 ] ; xx [ 559 ] = xx [
557 ] ; xx [ 560 ] = xx [ 508 ] ; xx [ 561 ] = xx [ 558 ] ; xx [ 424 ] = xx [
1 ] * xx [ 150 ] * xx [ 445 ] ; xx [ 562 ] = xx [ 536 ] ; xx [ 563 ] = - ( xx
[ 519 ] - ( pm_math_Vector3_dot_ra ( xx + 546 , xx + 559 ) - ( xx [ 297 ] *
xx [ 536 ] + xx [ 22 ] * xx [ 424 ] ) ) ) ; xx [ 564 ] = xx [ 424 ] ;
pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 562 , xx + 559 ) ;
pm_math_Vector3_cross_ra ( xx + 562 , xx + 398 , xx + 565 ) ; xx [ 568 ] = xx
[ 557 ] + xx [ 565 ] ; xx [ 569 ] = xx [ 508 ] + xx [ 566 ] ; xx [ 570 ] = xx
[ 558 ] + xx [ 567 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx +
568 , xx + 565 ) ; xx [ 424 ] = xx [ 516 ] - ( pm_math_Vector3_dot_ra ( xx +
524 , xx + 559 ) + xx [ 250 ] * xx [ 565 ] + xx [ 256 ] * xx [ 566 ] ) ; xx [
567 ] = xx [ 384 ] ; xx [ 568 ] = - xx [ 334 ] ; xx [ 569 ] = xx [ 255 ] ; xx
[ 255 ] = xx [ 560 ] * xx [ 238 ] ; xx [ 334 ] = xx [ 559 ] * xx [ 238 ] ; xx
[ 384 ] = xx [ 561 ] + xx [ 424 ] ; xx [ 570 ] = xx [ 559 ] + xx [ 1 ] * ( xx
[ 187 ] * xx [ 255 ] - xx [ 334 ] * xx [ 238 ] ) ; xx [ 571 ] = xx [ 560 ] -
( xx [ 187 ] * xx [ 334 ] + xx [ 255 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 572 ]
= xx [ 384 ] ; xx [ 255 ] = xx [ 565 ] - xx [ 384 ] * xx [ 241 ] ; xx [ 334 ]
= xx [ 566 ] + xx [ 52 ] * xx [ 424 ] + xx [ 384 ] * xx [ 252 ] ; xx [ 384 ]
= xx [ 334 ] * xx [ 238 ] ; xx [ 445 ] = xx [ 255 ] * xx [ 238 ] ; xx [ 573 ]
= xx [ 423 ] ; xx [ 574 ] = xx [ 311 ] ; xx [ 575 ] = xx [ 423 ] ; xx [ 576 ]
= xx [ 311 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 573 , xx + 562 , xx
+ 559 ) ; pm_math_Vector3_cross_ra ( xx + 562 , xx + 330 , xx + 577 ) ; xx [
562 ] = xx [ 557 ] + xx [ 577 ] ; xx [ 563 ] = xx [ 508 ] + xx [ 578 ] ; xx [
564 ] = xx [ 558 ] + xx [ 579 ] ; pm_math_Quaternion_inverseXform_ra ( xx +
573 , xx + 562 , xx + 557 ) ; xx [ 311 ] = xx [ 328 ] + xx [ 122 ] * xx [ 561
] + xx [ 181 ] * xx [ 557 ] + xx [ 185 ] * xx [ 558 ] ; xx [ 328 ] =
0.2502998800479808 ; xx [ 423 ] = xx [ 561 ] - xx [ 311 ] ; xx [ 508 ] =
5.997600959616154 ; xx [ 516 ] = xx [ 558 ] - xx [ 311 ] * xx [ 52 ] + xx [
177 ] * xx [ 423 ] ; xx [ 510 ] = xx [ 188 ] * xx [ 238 ] - xx [ 187 ] * xx [
186 ] ; xx [ 511 ] = ( xx [ 507 ] * xx [ 510 ] + xx [ 513 ] * xx [ 510 ] ) *
xx [ 1 ] ; xx [ 507 ] = ( xx [ 186 ] * xx [ 506 ] + xx [ 512 ] ) * xx [ 1 ] +
( xx [ 388 ] + xx [ 388 ] ) * xx [ 1 ] - xx [ 511 ] ; xx [ 388 ] = ( xx [ 517
] * xx [ 186 ] + xx [ 523 ] ) * xx [ 1 ] - xx [ 511 ] ; xx [ 506 ] = xx [ 388
] / xx [ 235 ] ; xx [ 511 ] = xx [ 234 ] * xx [ 506 ] ; xx [ 512 ] = xx [ 230
] * xx [ 506 ] ; xx [ 513 ] = xx [ 512 ] * xx [ 238 ] ; xx [ 517 ] = xx [ 511
] * xx [ 238 ] ; xx [ 519 ] = xx [ 511 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 513
] - xx [ 517 ] * xx [ 238 ] ) ; xx [ 511 ] = xx [ 512 ] - ( xx [ 187 ] * xx [
517 ] + xx [ 513 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 512 ] = xx [ 233 ] * xx [
506 ] + xx [ 519 ] * xx [ 252 ] - xx [ 241 ] * xx [ 511 ] ; xx [ 513 ] = ( xx
[ 507 ] - ( xx [ 512 ] + xx [ 519 ] * xx [ 52 ] ) ) / xx [ 249 ] ; xx [ 517 ]
= xx [ 136 ] * xx [ 135 ] - xx [ 137 ] * xx [ 170 ] ; xx [ 520 ] = ( xx [ 535
] * xx [ 517 ] + xx [ 541 ] * xx [ 517 ] ) * xx [ 1 ] ; xx [ 521 ] = ( xx [
534 ] * xx [ 135 ] + xx [ 540 ] ) * xx [ 1 ] + xx [ 520 ] ; xx [ 522 ] = xx [
521 ] / xx [ 544 ] ; xx [ 523 ] = xx [ 148 ] * xx [ 522 ] ; xx [ 534 ] = xx [
523 ] * xx [ 170 ] ; xx [ 535 ] = xx [ 1 ] * xx [ 534 ] * xx [ 170 ] - xx [
523 ] ; xx [ 523 ] = xx [ 1 ] * xx [ 136 ] * xx [ 534 ] ; xx [ 534 ] = xx [
177 ] * xx [ 535 ] - xx [ 175 ] * xx [ 523 ] - xx [ 346 ] * xx [ 522 ] ; xx [
536 ] = ( xx [ 135 ] * xx [ 550 ] + xx [ 556 ] ) * xx [ 1 ] + ( xx [ 329 ] +
xx [ 329 ] ) * xx [ 1 ] + xx [ 520 ] ; xx [ 329 ] = ( xx [ 534 ] + xx [ 52 ]
* xx [ 535 ] + xx [ 536 ] ) / xx [ 179 ] ; xx [ 520 ] = xx [ 534 ] - xx [ 55
] * xx [ 329 ] ; xx [ 534 ] = xx [ 135 ] * xx [ 520 ] ; xx [ 538 ] = xx [ 135
] * xx [ 534 ] ; xx [ 539 ] = xx [ 137 ] * xx [ 520 ] ; xx [ 540 ] = xx [ 137
] * xx [ 539 ] ; xx [ 541 ] = xx [ 523 ] - xx [ 183 ] * xx [ 329 ] ; xx [ 523
] = xx [ 535 ] - xx [ 149 ] * xx [ 329 ] ; xx [ 535 ] = xx [ 137 ] * xx [ 523
] ; xx [ 549 ] = xx [ 137 ] * xx [ 541 ] ; xx [ 550 ] = xx [ 135 ] * xx [ 541
] - xx [ 535 ] ; xx [ 554 ] = xx [ 535 ] ; xx [ 555 ] = - xx [ 549 ] ; xx [
556 ] = xx [ 550 ] ; pm_math_Vector3_cross_ra ( xx + 531 , xx + 554 , xx +
558 ) ; xx [ 554 ] = xx [ 541 ] + xx [ 1 ] * ( xx [ 558 ] - xx [ 135 ] * xx [
535 ] ) ; xx [ 535 ] = xx [ 523 ] + ( xx [ 135 ] * xx [ 549 ] + xx [ 559 ] )
* xx [ 1 ] ; xx [ 523 ] = ( xx [ 560 ] - xx [ 135 ] * xx [ 550 ] ) * xx [ 1 ]
; xx [ 558 ] = xx [ 554 ] ; xx [ 559 ] = xx [ 535 ] ; xx [ 560 ] = xx [ 523 ]
; pm_math_Vector3_cross_ra ( xx + 330 , xx + 558 , xx + 561 ) ; xx [ 541 ] =
xx [ 379 ] * xx [ 506 ] ; xx [ 549 ] = xx [ 541 ] * xx [ 238 ] ; xx [ 550 ] =
xx [ 372 ] * xx [ 506 ] ; xx [ 555 ] = xx [ 550 ] * xx [ 238 ] ; xx [ 558 ] =
xx [ 1 ] * ( xx [ 187 ] * xx [ 549 ] - xx [ 555 ] * xx [ 238 ] ) + xx [ 550 ]
+ xx [ 389 ] * xx [ 513 ] ; xx [ 559 ] = ( xx [ 187 ] * xx [ 555 ] + xx [ 549
] * xx [ 238 ] ) * xx [ 1 ] - xx [ 541 ] + xx [ 382 ] * xx [ 513 ] ; xx [ 560
] = xx [ 512 ] + xx [ 232 ] * xx [ 513 ] ; pm_math_Quaternion_xform_ra ( xx +
527 , xx + 558 , xx + 564 ) ; xx [ 512 ] = xx [ 511 ] + xx [ 254 ] * xx [ 513
] ; xx [ 511 ] = xx [ 519 ] + xx [ 248 ] * xx [ 513 ] ; xx [ 519 ] = xx [ 511
] * xx [ 188 ] ; xx [ 541 ] = xx [ 512 ] * xx [ 188 ] ; xx [ 549 ] = xx [ 512
] * xx [ 186 ] - xx [ 519 ] ; xx [ 558 ] = xx [ 519 ] ; xx [ 559 ] = - xx [
541 ] ; xx [ 560 ] = xx [ 549 ] ; pm_math_Vector3_cross_ra ( xx + 503 , xx +
558 , xx + 577 ) ; xx [ 550 ] = xx [ 512 ] + xx [ 1 ] * ( xx [ 577 ] - xx [
519 ] * xx [ 186 ] ) ; xx [ 512 ] = xx [ 511 ] + ( xx [ 541 ] * xx [ 186 ] +
xx [ 578 ] ) * xx [ 1 ] ; xx [ 511 ] = ( xx [ 579 ] - xx [ 186 ] * xx [ 549 ]
) * xx [ 1 ] ; xx [ 558 ] = xx [ 550 ] ; xx [ 559 ] = xx [ 512 ] ; xx [ 560 ]
= xx [ 511 ] ; pm_math_Vector3_cross_ra ( xx + 398 , xx + 558 , xx + 577 ) ;
xx [ 519 ] = ( xx [ 1 ] * ( xx [ 137 ] * xx [ 534 ] - xx [ 135 ] * xx [ 539 ]
) + xx [ 562 ] + xx [ 565 ] + xx [ 578 ] ) / xx [ 244 ] ; xx [ 534 ] = ( xx [
538 ] + xx [ 540 ] ) * xx [ 1 ] + xx [ 561 ] + xx [ 564 ] + xx [ 577 ] - xx [
201 ] * xx [ 519 ] ; xx [ 539 ] = ( xx [ 534 ] - ( xx [ 150 ] * xx [ 373 ] *
( xx [ 520 ] - ( xx [ 540 ] + xx [ 538 ] ) * xx [ 1 ] + xx [ 563 ] + xx [ 566
] + xx [ 579 ] - xx [ 280 ] * xx [ 519 ] ) + xx [ 373 ] * xx [ 534 ] * xx [
373 ] ) * xx [ 1 ] ) / xx [ 82 ] ; xx [ 520 ] = xx [ 554 ] + xx [ 550 ] - xx
[ 63 ] * xx [ 519 ] ; xx [ 534 ] = xx [ 523 ] + xx [ 511 ] - xx [ 374 ] * xx
[ 519 ] ; xx [ 511 ] = xx [ 373 ] * xx [ 534 ] ; xx [ 523 ] = xx [ 373 ] * xx
[ 520 ] ; xx [ 538 ] = xx [ 534 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 523 ] - xx
[ 511 ] * xx [ 373 ] ) - xx [ 539 ] * xx [ 205 ] ; xx [ 534 ] = xx [ 4 ] * xx
[ 538 ] ; xx [ 540 ] = xx [ 535 ] + xx [ 512 ] - xx [ 3 ] * xx [ 519 ] - xx [
539 ] * xx [ 199 ] ; xx [ 512 ] = xx [ 4 ] * xx [ 540 ] ; xx [ 554 ] = xx [
539 ] * xx [ 289 ] - ( xx [ 520 ] - ( xx [ 150 ] * xx [ 511 ] + xx [ 523 ] *
xx [ 373 ] ) * xx [ 1 ] ) ; xx [ 555 ] = ( xx [ 2 ] * xx [ 534 ] + xx [ 512 ]
* xx [ 4 ] ) * xx [ 1 ] - xx [ 540 ] ; xx [ 556 ] = - ( xx [ 538 ] + xx [ 1 ]
* ( xx [ 2 ] * xx [ 512 ] - xx [ 534 ] * xx [ 4 ] ) ) ; solveSymmetricPosDef
( xx + 348 , xx + 554 , 3 , 1 , xx + 558 , xx + 561 ) ; xx [ 511 ] = xx [ 560
] * xx [ 4 ] ; xx [ 512 ] = xx [ 559 ] * xx [ 4 ] ; xx [ 520 ] = xx [ 559 ] +
xx [ 1 ] * ( xx [ 2 ] * xx [ 511 ] - xx [ 512 ] * xx [ 4 ] ) ; xx [ 523 ] =
xx [ 560 ] - ( xx [ 2 ] * xx [ 512 ] + xx [ 511 ] * xx [ 4 ] ) * xx [ 1 ] ;
xx [ 554 ] = xx [ 558 ] ; xx [ 555 ] = xx [ 520 ] ; xx [ 556 ] = xx [ 523 ] ;
xx [ 511 ] = xx [ 539 ] + pm_math_Vector3_dot_ra ( xx + 551 , xx + 554 ) ; xx
[ 512 ] = xx [ 511 ] * xx [ 373 ] ; xx [ 534 ] = xx [ 1 ] * xx [ 512 ] * xx [
373 ] - xx [ 511 ] ; xx [ 511 ] = xx [ 373 ] * xx [ 523 ] ; xx [ 535 ] = xx [
558 ] * xx [ 373 ] ; xx [ 538 ] = xx [ 558 ] + xx [ 1 ] * ( xx [ 150 ] * xx [
511 ] - xx [ 535 ] * xx [ 373 ] ) ; xx [ 539 ] = xx [ 523 ] - ( xx [ 150 ] *
xx [ 535 ] + xx [ 511 ] * xx [ 373 ] ) * xx [ 1 ] ; xx [ 554 ] = xx [ 538 ] ;
xx [ 555 ] = xx [ 520 ] ; xx [ 556 ] = xx [ 539 ] ; xx [ 511 ] = xx [ 1 ] *
xx [ 150 ] * xx [ 512 ] ; xx [ 558 ] = xx [ 534 ] ; xx [ 559 ] = - ( xx [ 519
] - ( pm_math_Vector3_dot_ra ( xx + 546 , xx + 554 ) - ( xx [ 297 ] * xx [
534 ] + xx [ 22 ] * xx [ 511 ] ) ) ) ; xx [ 560 ] = xx [ 511 ] ;
pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 558 , xx + 554 ) ;
pm_math_Vector3_cross_ra ( xx + 558 , xx + 398 , xx + 561 ) ; xx [ 564 ] = xx
[ 538 ] + xx [ 561 ] ; xx [ 565 ] = xx [ 520 ] + xx [ 562 ] ; xx [ 566 ] = xx
[ 539 ] + xx [ 563 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx +
564 , xx + 561 ) ; xx [ 511 ] = xx [ 513 ] - ( pm_math_Vector3_dot_ra ( xx +
524 , xx + 554 ) + xx [ 250 ] * xx [ 561 ] + xx [ 256 ] * xx [ 562 ] ) ; xx [
512 ] = xx [ 555 ] * xx [ 238 ] ; xx [ 513 ] = xx [ 554 ] * xx [ 238 ] ; xx [
519 ] = xx [ 556 ] + xx [ 511 ] ; xx [ 563 ] = xx [ 554 ] + xx [ 1 ] * ( xx [
187 ] * xx [ 512 ] - xx [ 513 ] * xx [ 238 ] ) ; xx [ 564 ] = xx [ 555 ] - ( xx
[ 187 ] * xx [ 513 ] + xx [ 512 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 565 ] = xx
[ 519 ] ; xx [ 512 ] = xx [ 561 ] - xx [ 519 ] * xx [ 241 ] ; xx [ 513 ] = xx
[ 562 ] + xx [ 52 ] * xx [ 511 ] + xx [ 519 ] * xx [ 252 ] ; xx [ 519 ] = xx
[ 513 ] * xx [ 238 ] ; xx [ 523 ] = xx [ 512 ] * xx [ 238 ] ; xx [ 534 ] = xx
[ 506 ] - ( pm_math_Vector3_dot_ra ( xx + 567 , xx + 563 ) + ( xx [ 512 ] +
xx [ 1 ] * ( xx [ 187 ] * xx [ 519 ] - xx [ 523 ] * xx [ 238 ] ) ) * xx [ 236
] + xx [ 228 ] * ( xx [ 513 ] - ( xx [ 187 ] * xx [ 523 ] + xx [ 519 ] * xx [
238 ] ) * xx [ 1 ] ) ) ; pm_math_Quaternion_inverseXform_ra ( xx + 573 , xx +
558 , xx + 554 ) ; pm_math_Vector3_cross_ra ( xx + 558 , xx + 330 , xx + 561
) ; xx [ 558 ] = xx [ 538 ] + xx [ 561 ] ; xx [ 559 ] = xx [ 520 ] + xx [ 562
] ; xx [ 560 ] = xx [ 539 ] + xx [ 563 ] ; pm_math_Quaternion_inverseXform_ra
( xx + 573 , xx + 558 , xx + 538 ) ; xx [ 506 ] = xx [ 329 ] + xx [ 122 ] *
xx [ 556 ] + xx [ 181 ] * xx [ 538 ] + xx [ 185 ] * xx [ 539 ] ; xx [ 329 ] =
xx [ 556 ] - xx [ 506 ] ; xx [ 512 ] = xx [ 539 ] - xx [ 506 ] * xx [ 52 ] +
xx [ 177 ] * xx [ 329 ] ; xx [ 513 ] = xx [ 522 ] + xx [ 328 ] * xx [ 329 ] +
xx [ 508 ] * ( xx [ 512 ] - ( xx [ 136 ] * ( xx [ 538 ] - xx [ 175 ] * xx [
329 ] ) * xx [ 170 ] + xx [ 512 ] * xx [ 170 ] * xx [ 170 ] ) * xx [ 1 ] ) ;
xx [ 329 ] = xx [ 515 ] * xx [ 511 ] + xx [ 426 ] * xx [ 534 ] + xx [ 506 ] *
xx [ 518 ] + xx [ 513 ] * xx [ 543 ] ; xx [ 512 ] = xx [ 422 ] / xx [ 544 ] ;
xx [ 519 ] = xx [ 148 ] * xx [ 512 ] ; xx [ 520 ] = xx [ 519 ] * xx [ 35 ] ;
xx [ 522 ] = xx [ 1 ] * xx [ 520 ] * xx [ 35 ] - xx [ 519 ] ; xx [ 519 ] = xx
[ 1 ] * xx [ 30 ] * xx [ 520 ] ; xx [ 520 ] = xx [ 44 ] * xx [ 522 ] - xx [
42 ] * xx [ 519 ] - xx [ 346 ] * xx [ 512 ] ; xx [ 523 ] = xx [ 44 ] * xx [
11 ] ; xx [ 535 ] = xx [ 523 ] + xx [ 402 ] ; xx [ 538 ] = - xx [ 523 ] ; xx
[ 539 ] = xx [ 401 ] ; xx [ 540 ] = xx [ 535 ] ; pm_math_Vector3_cross_ra ( xx
+ 405 , xx + 538 , xx + 554 ) ; xx [ 401 ] = xx [ 44 ] + ( xx [ 555 ] - xx [
394 ] ) * xx [ 1 ] - ( xx [ 262 ] + xx [ 262 ] ) * xx [ 1 ] - xx [ 414 ] + xx
[ 40 ] ; xx [ 262 ] = ( xx [ 520 ] + xx [ 52 ] * xx [ 522 ] + xx [ 401 ] ) /
xx [ 56 ] ; xx [ 394 ] = xx [ 520 ] - xx [ 33 ] * xx [ 262 ] ; xx [ 402 ] =
xx [ 9 ] * xx [ 394 ] ; xx [ 414 ] = xx [ 9 ] * xx [ 402 ] ; xx [ 520 ] = xx
[ 11 ] * xx [ 394 ] ; xx [ 523 ] = xx [ 11 ] * xx [ 520 ] ; xx [ 538 ] = xx [
519 ] - xx [ 53 ] * xx [ 262 ] ; xx [ 519 ] = xx [ 522 ] - xx [ 31 ] * xx [
262 ] ; xx [ 522 ] = xx [ 11 ] * xx [ 519 ] ; xx [ 539 ] = xx [ 11 ] * xx [
538 ] ; xx [ 540 ] = xx [ 522 ] - xx [ 9 ] * xx [ 538 ] ; xx [ 558 ] = - xx [
522 ] ; xx [ 559 ] = xx [ 539 ] ; xx [ 560 ] = xx [ 540 ] ;
pm_math_Vector3_cross_ra ( xx + 405 , xx + 558 , xx + 561 ) ; xx [ 541 ] = xx
[ 538 ] + xx [ 1 ] * ( xx [ 561 ] - xx [ 9 ] * xx [ 522 ] ) ; xx [ 522 ] = xx
[ 519 ] + ( xx [ 9 ] * xx [ 539 ] + xx [ 562 ] ) * xx [ 1 ] ; xx [ 519 ] = ( xx
[ 9 ] * xx [ 540 ] + xx [ 563 ] ) * xx [ 1 ] ; xx [ 538 ] = xx [ 541 ] ; xx [
539 ] = xx [ 522 ] ; xx [ 540 ] = xx [ 519 ] ; pm_math_Vector3_cross_ra ( xx
+ 265 , xx + 538 , xx + 558 ) ; xx [ 561 ] = xx [ 60 ] ; xx [ 562 ] = xx [ 62
] ; xx [ 563 ] = xx [ 60 ] ; xx [ 564 ] = xx [ 62 ] ; xx [ 538 ] = xx [ 41 ]
- xx [ 129 ] ; xx [ 577 ] = xx [ 62 ] ; xx [ 578 ] = xx [ 60 ] ; xx [ 579 ] =
xx [ 62 ] ; xx [ 539 ] = xx [ 62 ] * xx [ 538 ] ; xx [ 540 ] = xx [ 62 ] * xx
[ 119 ] ; xx [ 549 ] = - xx [ 540 ] ; xx [ 550 ] = xx [ 60 ] * xx [ 119 ] ;
xx [ 565 ] = xx [ 539 ] + xx [ 550 ] ; xx [ 580 ] = - xx [ 539 ] ; xx [ 581 ]
= xx [ 549 ] ; xx [ 582 ] = xx [ 565 ] ; pm_math_Vector3_cross_ra ( xx + 577
, xx + 580 , xx + 583 ) ; xx [ 539 ] = xx [ 60 ] * xx [ 540 ] ; xx [ 540 ] =
xx [ 60 ] * xx [ 116 ] ; xx [ 566 ] = xx [ 61 ] * xx [ 62 ] ; xx [ 580 ] = xx
[ 540 ] + xx [ 566 ] ; xx [ 581 ] = xx [ 580 ] * xx [ 41 ] ; xx [ 582 ] = xx
[ 566 ] + xx [ 540 ] ; xx [ 540 ] = xx [ 582 ] * xx [ 41 ] ; xx [ 566 ] = ( xx
[ 580 ] * xx [ 581 ] + xx [ 582 ] * xx [ 540 ] ) * xx [ 1 ] ; xx [ 586 ] = xx
[ 538 ] + xx [ 1 ] * ( xx [ 584 ] - xx [ 539 ] ) - xx [ 566 ] + xx [ 41 ] ;
xx [ 587 ] = xx [ 586 ] / xx [ 113 ] ; xx [ 588 ] = xx [ 270 ] * xx [ 587 ] ;
xx [ 589 ] = xx [ 588 ] * xx [ 116 ] ; xx [ 590 ] = xx [ 305 ] * xx [ 587 ] ;
xx [ 591 ] = xx [ 590 ] * xx [ 116 ] ; xx [ 592 ] = xx [ 130 ] * xx [ 62 ] ;
xx [ 593 ] = xx [ 592 ] + xx [ 550 ] ; xx [ 594 ] = - xx [ 592 ] ; xx [ 595 ]
= xx [ 549 ] ; xx [ 596 ] = xx [ 593 ] ; pm_math_Vector3_cross_ra ( xx + 577
, xx + 594 , xx + 597 ) ; xx [ 549 ] = xx [ 130 ] + ( xx [ 598 ] - xx [ 539 ]
) * xx [ 1 ] - ( xx [ 312 ] + xx [ 312 ] ) * xx [ 1 ] - xx [ 566 ] + xx [ 40
] ; xx [ 40 ] = xx [ 112 ] * xx [ 587 ] ; xx [ 312 ] = xx [ 107 ] * xx [ 587
] ; xx [ 539 ] = xx [ 312 ] * xx [ 116 ] ; xx [ 550 ] = xx [ 40 ] * xx [ 116
] ; xx [ 566 ] = xx [ 40 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 539 ] - xx [ 550 ]
* xx [ 116 ] ) ; xx [ 40 ] = xx [ 312 ] - ( xx [ 61 ] * xx [ 550 ] + xx [ 539
] * xx [ 116 ] ) * xx [ 1 ] ; xx [ 312 ] = xx [ 111 ] * xx [ 587 ] + xx [ 566
] * xx [ 130 ] - xx [ 119 ] * xx [ 40 ] ; xx [ 539 ] = ( xx [ 549 ] - ( xx [
312 ] + xx [ 566 ] * xx [ 52 ] ) ) / xx [ 127 ] ; xx [ 594 ] = xx [ 1 ] * ( xx
[ 589 ] * xx [ 116 ] - xx [ 61 ] * xx [ 591 ] ) - xx [ 588 ] + xx [ 315 ] *
xx [ 539 ] ; xx [ 595 ] = xx [ 590 ] - ( xx [ 61 ] * xx [ 589 ] + xx [ 591 ]
* xx [ 116 ] ) * xx [ 1 ] + xx [ 308 ] * xx [ 539 ] ; xx [ 596 ] = xx [ 312 ]
+ xx [ 110 ] * xx [ 539 ] ; pm_math_Quaternion_xform_ra ( xx + 561 , xx + 594
, xx + 588 ) ; xx [ 312 ] = xx [ 40 ] + xx [ 132 ] * xx [ 539 ] ; xx [ 40 ] =
xx [ 566 ] + xx [ 126 ] * xx [ 539 ] ; xx [ 550 ] = xx [ 40 ] * xx [ 62 ] ;
xx [ 566 ] = xx [ 312 ] * xx [ 62 ] ; xx [ 591 ] = xx [ 550 ] - xx [ 312 ] *
xx [ 60 ] ; xx [ 594 ] = - xx [ 550 ] ; xx [ 595 ] = xx [ 566 ] ; xx [ 596 ]
= xx [ 591 ] ; pm_math_Vector3_cross_ra ( xx + 577 , xx + 594 , xx + 600 ) ;
xx [ 592 ] = xx [ 312 ] + xx [ 1 ] * ( xx [ 600 ] - xx [ 550 ] * xx [ 60 ] )
; xx [ 312 ] = xx [ 40 ] + ( xx [ 566 ] * xx [ 60 ] + xx [ 601 ] ) * xx [ 1 ]
; xx [ 40 ] = ( xx [ 60 ] * xx [ 591 ] + xx [ 602 ] ) * xx [ 1 ] ; xx [ 594 ]
= xx [ 592 ] ; xx [ 595 ] = xx [ 312 ] ; xx [ 596 ] = xx [ 40 ] ;
pm_math_Vector3_cross_ra ( xx + 324 , xx + 594 , xx + 600 ) ; xx [ 550 ] = ( xx
[ 1 ] * ( xx [ 11 ] * xx [ 402 ] - xx [ 9 ] * xx [ 520 ] ) + xx [ 559 ] + xx
[ 589 ] + xx [ 601 ] ) / xx [ 244 ] ; xx [ 402 ] = ( xx [ 414 ] + xx [ 523 ]
) * xx [ 1 ] + xx [ 558 ] + xx [ 588 ] + xx [ 600 ] - xx [ 201 ] * xx [ 550 ]
; xx [ 520 ] = ( xx [ 402 ] - ( xx [ 150 ] * xx [ 373 ] * ( xx [ 394 ] - ( xx
[ 523 ] + xx [ 414 ] ) * xx [ 1 ] + xx [ 560 ] + xx [ 590 ] + xx [ 602 ] - xx
[ 280 ] * xx [ 550 ] ) + xx [ 373 ] * xx [ 402 ] * xx [ 373 ] ) * xx [ 1 ] )
/ xx [ 82 ] ; xx [ 394 ] = xx [ 541 ] + xx [ 592 ] - xx [ 63 ] * xx [ 550 ] ;
xx [ 402 ] = xx [ 519 ] + xx [ 40 ] - xx [ 374 ] * xx [ 550 ] ; xx [ 40 ] =
xx [ 373 ] * xx [ 402 ] ; xx [ 414 ] = xx [ 373 ] * xx [ 394 ] ; xx [ 519 ] =
xx [ 402 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 414 ] - xx [ 40 ] * xx [ 373 ] )
- xx [ 520 ] * xx [ 205 ] ; xx [ 402 ] = xx [ 4 ] * xx [ 519 ] ; xx [ 523 ] =
xx [ 522 ] + xx [ 312 ] - xx [ 3 ] * xx [ 550 ] - xx [ 520 ] * xx [ 199 ] ;
xx [ 312 ] = xx [ 4 ] * xx [ 523 ] ; xx [ 558 ] = xx [ 520 ] * xx [ 289 ] - ( xx
[ 394 ] - ( xx [ 150 ] * xx [ 40 ] + xx [ 414 ] * xx [ 373 ] ) * xx [ 1 ] ) ;
xx [ 559 ] = ( xx [ 2 ] * xx [ 402 ] + xx [ 312 ] * xx [ 4 ] ) * xx [ 1 ] -
xx [ 523 ] ; xx [ 560 ] = - ( xx [ 519 ] + xx [ 1 ] * ( xx [ 2 ] * xx [ 312 ]
- xx [ 402 ] * xx [ 4 ] ) ) ; solveSymmetricPosDef ( xx + 348 , xx + 558 , 3
, 1 , xx + 588 , xx + 594 ) ; xx [ 40 ] = xx [ 590 ] * xx [ 4 ] ; xx [ 312 ]
= xx [ 589 ] * xx [ 4 ] ; xx [ 394 ] = xx [ 589 ] + xx [ 1 ] * ( xx [ 2 ] *
xx [ 40 ] - xx [ 312 ] * xx [ 4 ] ) ; xx [ 402 ] = xx [ 590 ] - ( xx [ 2 ] *
xx [ 312 ] + xx [ 40 ] * xx [ 4 ] ) * xx [ 1 ] ; xx [ 558 ] = xx [ 588 ] ; xx
[ 559 ] = xx [ 394 ] ; xx [ 560 ] = xx [ 402 ] ; xx [ 40 ] = xx [ 520 ] +
pm_math_Vector3_dot_ra ( xx + 551 , xx + 558 ) ; xx [ 312 ] = xx [ 40 ] * xx
[ 373 ] ; xx [ 414 ] = xx [ 1 ] * xx [ 312 ] * xx [ 373 ] - xx [ 40 ] ; xx [
40 ] = xx [ 373 ] * xx [ 402 ] ; xx [ 519 ] = xx [ 588 ] * xx [ 373 ] ; xx [
520 ] = xx [ 588 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 40 ] - xx [ 519 ] * xx [
373 ] ) ; xx [ 522 ] = xx [ 402 ] - ( xx [ 150 ] * xx [ 519 ] + xx [ 40 ] *
xx [ 373 ] ) * xx [ 1 ] ; xx [ 558 ] = xx [ 520 ] ; xx [ 559 ] = xx [ 394 ] ;
xx [ 560 ] = xx [ 522 ] ; xx [ 40 ] = xx [ 1 ] * xx [ 150 ] * xx [ 312 ] ; xx
[ 588 ] = xx [ 414 ] ; xx [ 589 ] = - ( xx [ 550 ] - ( pm_math_Vector3_dot_ra
( xx + 546 , xx + 558 ) - ( xx [ 297 ] * xx [ 414 ] + xx [ 22 ] * xx [ 40 ] )
) ) ; xx [ 590 ] = xx [ 40 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 573
, xx + 588 , xx + 558 ) ; pm_math_Vector3_cross_ra ( xx + 588 , xx + 330 , xx
+ 594 ) ; xx [ 600 ] = xx [ 520 ] + xx [ 594 ] ; xx [ 601 ] = xx [ 394 ] + xx
[ 595 ] ; xx [ 602 ] = xx [ 522 ] + xx [ 596 ] ;
pm_math_Quaternion_inverseXform_ra ( xx + 573 , xx + 600 , xx + 594 ) ; xx [
40 ] = xx [ 122 ] * xx [ 560 ] + xx [ 181 ] * xx [ 594 ] + xx [ 185 ] * xx [
595 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 588 , xx + 600 )
; pm_math_Vector3_cross_ra ( xx + 588 , xx + 398 , xx + 603 ) ; xx [ 606 ] =
xx [ 520 ] + xx [ 603 ] ; xx [ 607 ] = xx [ 394 ] + xx [ 604 ] ; xx [ 608 ] =
xx [ 522 ] + xx [ 605 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx
+ 606 , xx + 603 ) ; xx [ 312 ] = pm_math_Vector3_dot_ra ( xx + 524 , xx +
600 ) + xx [ 250 ] * xx [ 603 ] + xx [ 256 ] * xx [ 604 ] ; xx [ 402 ] = xx [
601 ] * xx [ 238 ] ; xx [ 414 ] = xx [ 600 ] * xx [ 238 ] ; xx [ 519 ] = xx [
602 ] - xx [ 312 ] ; xx [ 605 ] = xx [ 600 ] + xx [ 1 ] * ( xx [ 187 ] * xx [
402 ] - xx [ 414 ] * xx [ 238 ] ) ; xx [ 606 ] = xx [ 601 ] - ( xx [ 187 ] *
xx [ 414 ] + xx [ 402 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 607 ] = xx [ 519 ] ;
xx [ 402 ] = xx [ 603 ] - xx [ 241 ] * xx [ 519 ] ; xx [ 414 ] = xx [ 604 ] -
xx [ 312 ] * xx [ 52 ] + xx [ 252 ] * xx [ 519 ] ; xx [ 519 ] = xx [ 414 ] *
xx [ 238 ] ; xx [ 523 ] = xx [ 402 ] * xx [ 238 ] ; xx [ 541 ] =
pm_math_Vector3_dot_ra ( xx + 567 , xx + 605 ) + ( xx [ 402 ] + xx [ 1 ] * ( xx
[ 187 ] * xx [ 519 ] - xx [ 523 ] * xx [ 238 ] ) ) * xx [ 236 ] + xx [ 228 ]
* ( xx [ 414 ] - ( xx [ 187 ] * xx [ 523 ] + xx [ 519 ] * xx [ 238 ] ) * xx [
1 ] ) ; xx [ 402 ] = xx [ 560 ] - xx [ 40 ] ; xx [ 414 ] = xx [ 595 ] - xx [
40 ] * xx [ 52 ] + xx [ 177 ] * xx [ 402 ] ; xx [ 519 ] = xx [ 328 ] * xx [
402 ] + xx [ 508 ] * ( xx [ 414 ] - ( xx [ 136 ] * ( xx [ 594 ] - xx [ 175 ]
* xx [ 402 ] ) * xx [ 170 ] + xx [ 414 ] * xx [ 170 ] * xx [ 170 ] ) * xx [ 1
] ) ; xx [ 402 ] = xx [ 40 ] * xx [ 518 ] - ( xx [ 312 ] * xx [ 515 ] + xx [
541 ] * xx [ 426 ] ) + xx [ 519 ] * xx [ 543 ] ; xx [ 414 ] = xx [ 11 ] * xx
[ 35 ] - xx [ 30 ] * xx [ 9 ] ; xx [ 418 ] = ( xx [ 397 ] * xx [ 414 ] + xx [
416 ] * xx [ 414 ] ) * xx [ 1 ] ; xx [ 397 ] = ( xx [ 413 ] * xx [ 9 ] + xx [
420 ] ) * xx [ 1 ] - xx [ 418 ] ; xx [ 413 ] = xx [ 397 ] / xx [ 544 ] ; xx [
416 ] = xx [ 148 ] * xx [ 413 ] ; xx [ 419 ] = xx [ 416 ] * xx [ 35 ] ; xx [
420 ] = xx [ 1 ] * xx [ 419 ] * xx [ 35 ] - xx [ 416 ] ; xx [ 416 ] = xx [ 1
] * xx [ 30 ] * xx [ 419 ] ; xx [ 419 ] = xx [ 44 ] * xx [ 420 ] - xx [ 42 ]
* xx [ 416 ] - xx [ 346 ] * xx [ 413 ] ; xx [ 523 ] = ( xx [ 9 ] * xx [ 535 ]
+ xx [ 556 ] ) * xx [ 1 ] + ( xx [ 263 ] + xx [ 263 ] ) * xx [ 1 ] - xx [ 418
] ; xx [ 263 ] = ( xx [ 419 ] + xx [ 52 ] * xx [ 420 ] + xx [ 523 ] ) / xx [
56 ] ; xx [ 418 ] = xx [ 419 ] - xx [ 33 ] * xx [ 263 ] ; xx [ 419 ] = xx [ 9
] * xx [ 418 ] ; xx [ 535 ] = xx [ 9 ] * xx [ 419 ] ; xx [ 550 ] = xx [ 11 ]
* xx [ 418 ] ; xx [ 554 ] = xx [ 11 ] * xx [ 550 ] ; xx [ 555 ] = xx [ 416 ]
- xx [ 53 ] * xx [ 263 ] ; xx [ 416 ] = xx [ 420 ] - xx [ 31 ] * xx [ 263 ] ;
xx [ 420 ] = xx [ 11 ] * xx [ 416 ] ; xx [ 556 ] = xx [ 11 ] * xx [ 555 ] ;
xx [ 558 ] = xx [ 420 ] - xx [ 9 ] * xx [ 555 ] ; xx [ 594 ] = - xx [ 420 ] ;
xx [ 595 ] = xx [ 556 ] ; xx [ 596 ] = xx [ 558 ] ; pm_math_Vector3_cross_ra
( xx + 405 , xx + 594 , xx + 600 ) ; xx [ 559 ] = xx [ 555 ] + xx [ 1 ] * ( xx
[ 600 ] - xx [ 9 ] * xx [ 420 ] ) ; xx [ 420 ] = xx [ 416 ] + ( xx [ 9 ] * xx
[ 556 ] + xx [ 601 ] ) * xx [ 1 ] ; xx [ 416 ] = ( xx [ 9 ] * xx [ 558 ] + xx
[ 602 ] ) * xx [ 1 ] ; xx [ 594 ] = xx [ 559 ] ; xx [ 595 ] = xx [ 420 ] ; xx
[ 596 ] = xx [ 416 ] ; pm_math_Vector3_cross_ra ( xx + 265 , xx + 594 , xx +
600 ) ; xx [ 555 ] = xx [ 61 ] * xx [ 60 ] - xx [ 62 ] * xx [ 116 ] ; xx [
556 ] = ( xx [ 540 ] * xx [ 555 ] + xx [ 581 ] * xx [ 555 ] ) * xx [ 1 ] ; xx
[ 540 ] = xx [ 556 ] + ( xx [ 565 ] * xx [ 60 ] + xx [ 585 ] ) * xx [ 1 ] ;
xx [ 558 ] = xx [ 540 ] / xx [ 113 ] ; xx [ 560 ] = xx [ 270 ] * xx [ 558 ] ;
xx [ 565 ] = xx [ 560 ] * xx [ 116 ] ; xx [ 566 ] = xx [ 305 ] * xx [ 558 ] ;
xx [ 581 ] = xx [ 566 ] * xx [ 116 ] ; xx [ 583 ] = xx [ 556 ] + ( xx [ 60 ]
* xx [ 593 ] + xx [ 599 ] ) * xx [ 1 ] + ( xx [ 314 ] + xx [ 314 ] ) * xx [ 1
] ; xx [ 314 ] = xx [ 112 ] * xx [ 558 ] ; xx [ 556 ] = xx [ 107 ] * xx [ 558
] ; xx [ 584 ] = xx [ 556 ] * xx [ 116 ] ; xx [ 585 ] = xx [ 314 ] * xx [ 116
] ; xx [ 591 ] = xx [ 314 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 584 ] - xx [ 585
] * xx [ 116 ] ) ; xx [ 314 ] = xx [ 556 ] - ( xx [ 61 ] * xx [ 585 ] + xx [
584 ] * xx [ 116 ] ) * xx [ 1 ] ; xx [ 556 ] = xx [ 111 ] * xx [ 558 ] + xx [
591 ] * xx [ 130 ] - xx [ 119 ] * xx [ 314 ] ; xx [ 584 ] = ( xx [ 583 ] - ( xx
[ 556 ] + xx [ 591 ] * xx [ 52 ] ) ) / xx [ 127 ] ; xx [ 592 ] = xx [ 1 ] * ( xx
[ 565 ] * xx [ 116 ] - xx [ 61 ] * xx [ 581 ] ) - xx [ 560 ] + xx [ 315 ] *
xx [ 584 ] ; xx [ 593 ] = xx [ 566 ] - ( xx [ 61 ] * xx [ 565 ] + xx [ 581 ]
* xx [ 116 ] ) * xx [ 1 ] + xx [ 308 ] * xx [ 584 ] ; xx [ 594 ] = xx [ 556 ]
+ xx [ 110 ] * xx [ 584 ] ; pm_math_Quaternion_xform_ra ( xx + 561 , xx + 592
, xx + 595 ) ; xx [ 556 ] = xx [ 314 ] + xx [ 132 ] * xx [ 584 ] ; xx [ 314 ]
= xx [ 591 ] + xx [ 126 ] * xx [ 584 ] ; xx [ 560 ] = xx [ 314 ] * xx [ 62 ]
; xx [ 565 ] = xx [ 556 ] * xx [ 62 ] ; xx [ 566 ] = xx [ 560 ] - xx [ 556 ]
* xx [ 60 ] ; xx [ 591 ] = - xx [ 560 ] ; xx [ 592 ] = xx [ 565 ] ; xx [ 593
] = xx [ 566 ] ; pm_math_Vector3_cross_ra ( xx + 577 , xx + 591 , xx + 603 )
; xx [ 581 ] = xx [ 556 ] + xx [ 1 ] * ( xx [ 603 ] - xx [ 560 ] * xx [ 60 ]
) ; xx [ 556 ] = xx [ 314 ] + ( xx [ 565 ] * xx [ 60 ] + xx [ 604 ] ) * xx [
1 ] ; xx [ 314 ] = ( xx [ 60 ] * xx [ 566 ] + xx [ 605 ] ) * xx [ 1 ] ; xx [
591 ] = xx [ 581 ] ; xx [ 592 ] = xx [ 556 ] ; xx [ 593 ] = xx [ 314 ] ;
pm_math_Vector3_cross_ra ( xx + 324 , xx + 591 , xx + 603 ) ; xx [ 560 ] = ( xx
[ 1 ] * ( xx [ 11 ] * xx [ 419 ] - xx [ 9 ] * xx [ 550 ] ) + xx [ 601 ] + xx
[ 596 ] + xx [ 604 ] ) / xx [ 244 ] ; xx [ 419 ] = ( xx [ 535 ] + xx [ 554 ]
) * xx [ 1 ] + xx [ 600 ] + xx [ 595 ] + xx [ 603 ] - xx [ 201 ] * xx [ 560 ]
; xx [ 550 ] = ( xx [ 419 ] - ( xx [ 150 ] * xx [ 373 ] * ( xx [ 418 ] - ( xx
[ 554 ] + xx [ 535 ] ) * xx [ 1 ] + xx [ 602 ] + xx [ 597 ] + xx [ 605 ] - xx
[ 280 ] * xx [ 560 ] ) + xx [ 373 ] * xx [ 419 ] * xx [ 373 ] ) * xx [ 1 ] )
/ xx [ 82 ] ; xx [ 418 ] = xx [ 559 ] + xx [ 581 ] - xx [ 63 ] * xx [ 560 ] ;
xx [ 419 ] = xx [ 416 ] + xx [ 314 ] - xx [ 374 ] * xx [ 560 ] ; xx [ 314 ] =
xx [ 373 ] * xx [ 419 ] ; xx [ 416 ] = xx [ 373 ] * xx [ 418 ] ; xx [ 535 ] =
xx [ 419 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 416 ] - xx [ 314 ] * xx [ 373 ] )
- xx [ 550 ] * xx [ 205 ] ; xx [ 419 ] = xx [ 4 ] * xx [ 535 ] ; xx [ 554 ] =
xx [ 420 ] + xx [ 556 ] - xx [ 3 ] * xx [ 560 ] - xx [ 550 ] * xx [ 199 ] ;
xx [ 420 ] = xx [ 4 ] * xx [ 554 ] ; xx [ 591 ] = xx [ 550 ] * xx [ 289 ] - ( xx
[ 418 ] - ( xx [ 150 ] * xx [ 314 ] + xx [ 416 ] * xx [ 373 ] ) * xx [ 1 ] )
; xx [ 592 ] = ( xx [ 2 ] * xx [ 419 ] + xx [ 420 ] * xx [ 4 ] ) * xx [ 1 ] -
xx [ 554 ] ; xx [ 593 ] = - ( xx [ 535 ] + xx [ 1 ] * ( xx [ 2 ] * xx [ 420 ]
- xx [ 419 ] * xx [ 4 ] ) ) ; solveSymmetricPosDef ( xx + 348 , xx + 591 , 3
, 1 , xx + 418 , xx + 594 ) ; xx [ 314 ] = xx [ 420 ] * xx [ 4 ] ; xx [ 416 ]
= xx [ 419 ] * xx [ 4 ] ; xx [ 535 ] = xx [ 419 ] + xx [ 1 ] * ( xx [ 2 ] *
xx [ 314 ] - xx [ 416 ] * xx [ 4 ] ) ; xx [ 419 ] = xx [ 420 ] - ( xx [ 2 ] *
xx [ 416 ] + xx [ 314 ] * xx [ 4 ] ) * xx [ 1 ] ; xx [ 591 ] = xx [ 418 ] ;
xx [ 592 ] = xx [ 535 ] ; xx [ 593 ] = xx [ 419 ] ; xx [ 314 ] = xx [ 550 ] +
pm_math_Vector3_dot_ra ( xx + 551 , xx + 591 ) ; xx [ 416 ] = xx [ 314 ] * xx
[ 373 ] ; xx [ 420 ] = xx [ 1 ] * xx [ 416 ] * xx [ 373 ] - xx [ 314 ] ; xx [
314 ] = xx [ 373 ] * xx [ 419 ] ; xx [ 550 ] = xx [ 418 ] * xx [ 373 ] ; xx [
554 ] = xx [ 418 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 314 ] - xx [ 550 ] * xx [
373 ] ) ; xx [ 418 ] = xx [ 419 ] - ( xx [ 150 ] * xx [ 550 ] + xx [ 314 ] *
xx [ 373 ] ) * xx [ 1 ] ; xx [ 591 ] = xx [ 554 ] ; xx [ 592 ] = xx [ 535 ] ;
xx [ 593 ] = xx [ 418 ] ; xx [ 314 ] = xx [ 1 ] * xx [ 150 ] * xx [ 416 ] ;
xx [ 594 ] = xx [ 420 ] ; xx [ 595 ] = - ( xx [ 560 ] - ( pm_math_Vector3_dot_ra
( xx + 546 , xx + 591 ) - ( xx [ 297 ] * xx [ 420 ] + xx [ 22 ] * xx [ 314 ]
) ) ) ; xx [ 596 ] = xx [ 314 ] ; pm_math_Quaternion_inverseXform_ra ( xx +
573 , xx + 594 , xx + 591 ) ; pm_math_Vector3_cross_ra ( xx + 594 , xx + 330
, xx + 597 ) ; xx [ 600 ] = xx [ 554 ] + xx [ 597 ] ; xx [ 601 ] = xx [ 535 ]
+ xx [ 598 ] ; xx [ 602 ] = xx [ 418 ] + xx [ 599 ] ;
pm_math_Quaternion_inverseXform_ra ( xx + 573 , xx + 600 , xx + 597 ) ; xx [
314 ] = xx [ 122 ] * xx [ 593 ] + xx [ 181 ] * xx [ 597 ] + xx [ 185 ] * xx [
598 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 594 , xx + 599 )
; pm_math_Vector3_cross_ra ( xx + 594 , xx + 398 , xx + 602 ) ; xx [ 605 ] =
xx [ 554 ] + xx [ 602 ] ; xx [ 606 ] = xx [ 535 ] + xx [ 603 ] ; xx [ 607 ] =
xx [ 418 ] + xx [ 604 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx
+ 605 , xx + 602 ) ; xx [ 416 ] = pm_math_Vector3_dot_ra ( xx + 524 , xx +
599 ) + xx [ 250 ] * xx [ 602 ] + xx [ 256 ] * xx [ 603 ] ; xx [ 419 ] = xx [
600 ] * xx [ 238 ] ; xx [ 420 ] = xx [ 599 ] * xx [ 238 ] ; xx [ 550 ] = xx [
601 ] - xx [ 416 ] ; xx [ 604 ] = xx [ 599 ] + xx [ 1 ] * ( xx [ 187 ] * xx [
419 ] - xx [ 420 ] * xx [ 238 ] ) ; xx [ 605 ] = xx [ 600 ] - ( xx [ 187 ] *
xx [ 420 ] + xx [ 419 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 606 ] = xx [ 550 ] ;
xx [ 419 ] = xx [ 602 ] - xx [ 241 ] * xx [ 550 ] ; xx [ 420 ] = xx [ 603 ] -
xx [ 416 ] * xx [ 52 ] + xx [ 252 ] * xx [ 550 ] ; xx [ 550 ] = xx [ 420 ] *
xx [ 238 ] ; xx [ 556 ] = xx [ 419 ] * xx [ 238 ] ; xx [ 559 ] =
pm_math_Vector3_dot_ra ( xx + 567 , xx + 604 ) + ( xx [ 419 ] + xx [ 1 ] * ( xx
[ 187 ] * xx [ 550 ] - xx [ 556 ] * xx [ 238 ] ) ) * xx [ 236 ] + xx [ 228 ]
* ( xx [ 420 ] - ( xx [ 187 ] * xx [ 556 ] + xx [ 550 ] * xx [ 238 ] ) * xx [
1 ] ) ; xx [ 419 ] = xx [ 593 ] - xx [ 314 ] ; xx [ 420 ] = xx [ 598 ] - xx [
314 ] * xx [ 52 ] + xx [ 177 ] * xx [ 419 ] ; xx [ 550 ] = xx [ 328 ] * xx [
419 ] + xx [ 508 ] * ( xx [ 420 ] - ( xx [ 136 ] * ( xx [ 597 ] - xx [ 175 ]
* xx [ 419 ] ) * xx [ 170 ] + xx [ 420 ] * xx [ 170 ] * xx [ 170 ] ) * xx [ 1
] ) ; xx [ 419 ] = xx [ 314 ] * xx [ 518 ] - ( xx [ 416 ] * xx [ 515 ] + xx [
559 ] * xx [ 426 ] ) + xx [ 550 ] * xx [ 543 ] ; xx [ 420 ] = xx [ 40 ] * xx
[ 536 ] - ( xx [ 312 ] * xx [ 507 ] + xx [ 541 ] * xx [ 388 ] ) + xx [ 519 ]
* xx [ 521 ] ; xx [ 40 ] = xx [ 314 ] * xx [ 536 ] - ( xx [ 416 ] * xx [ 507
] + xx [ 559 ] * xx [ 388 ] ) + xx [ 550 ] * xx [ 521 ] ; xx [ 591 ] = xx [
447 ] ; xx [ 592 ] = xx [ 96 ] ; xx [ 593 ] = xx [ 125 ] ;
pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx + 588 , xx + 597 ) ;
pm_math_Vector3_cross_ra ( xx + 588 , xx + 324 , xx + 600 ) ; xx [ 603 ] = xx
[ 520 ] + xx [ 600 ] ; xx [ 604 ] = xx [ 394 ] + xx [ 601 ] ; xx [ 605 ] = xx
[ 522 ] + xx [ 602 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx +
603 , xx + 600 ) ; xx [ 96 ] = xx [ 539 ] - ( pm_math_Vector3_dot_ra ( xx +
591 , xx + 597 ) + xx [ 128 ] * xx [ 600 ] + xx [ 134 ] * xx [ 601 ] ) ; xx [
602 ] = - xx [ 310 ] ; xx [ 603 ] = xx [ 268 ] ; xx [ 604 ] = xx [ 133 ] ; xx
[ 125 ] = xx [ 598 ] * xx [ 116 ] ; xx [ 133 ] = xx [ 597 ] * xx [ 116 ] ; xx
[ 268 ] = xx [ 599 ] + xx [ 96 ] ; xx [ 605 ] = xx [ 597 ] + xx [ 1 ] * ( xx
[ 61 ] * xx [ 125 ] - xx [ 133 ] * xx [ 116 ] ) ; xx [ 606 ] = xx [ 598 ] - ( xx
[ 61 ] * xx [ 133 ] + xx [ 125 ] * xx [ 116 ] ) * xx [ 1 ] ; xx [ 607 ] = xx
[ 268 ] ; xx [ 125 ] = xx [ 600 ] - xx [ 268 ] * xx [ 119 ] ; xx [ 133 ] = xx
[ 601 ] + xx [ 52 ] * xx [ 96 ] + xx [ 268 ] * xx [ 130 ] ; xx [ 268 ] = xx [
133 ] * xx [ 116 ] ; xx [ 310 ] = xx [ 125 ] * xx [ 116 ] ;
pm_math_Quaternion_inverseXform_ra ( xx + 337 , xx + 588 , xx + 597 ) ;
pm_math_Vector3_cross_ra ( xx + 588 , xx + 265 , xx + 608 ) ; xx [ 588 ] = xx
[ 520 ] + xx [ 608 ] ; xx [ 589 ] = xx [ 394 ] + xx [ 609 ] ; xx [ 590 ] = xx
[ 522 ] + xx [ 610 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 337 , xx +
588 , xx + 608 ) ; xx [ 312 ] = xx [ 262 ] + xx [ 403 ] * xx [ 599 ] + xx [
57 ] * xx [ 608 ] + xx [ 59 ] * xx [ 609 ] ; xx [ 262 ] = xx [ 599 ] - xx [
312 ] ; xx [ 314 ] = xx [ 609 ] - xx [ 312 ] * xx [ 52 ] + xx [ 44 ] * xx [
262 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx + 594 , xx + 588 )
; pm_math_Vector3_cross_ra ( xx + 594 , xx + 324 , xx + 597 ) ; xx [ 609 ] =
xx [ 554 ] + xx [ 597 ] ; xx [ 610 ] = xx [ 535 ] + xx [ 598 ] ; xx [ 611 ] =
xx [ 418 ] + xx [ 599 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx
+ 609 , xx + 597 ) ; xx [ 394 ] = xx [ 584 ] - ( pm_math_Vector3_dot_ra ( xx
+ 591 , xx + 588 ) + xx [ 128 ] * xx [ 597 ] + xx [ 134 ] * xx [ 598 ] ) ; xx
[ 416 ] = xx [ 589 ] * xx [ 116 ] ; xx [ 447 ] = xx [ 588 ] * xx [ 116 ] ; xx
[ 519 ] = xx [ 590 ] + xx [ 394 ] ; xx [ 599 ] = xx [ 588 ] + xx [ 1 ] * ( xx
[ 61 ] * xx [ 416 ] - xx [ 447 ] * xx [ 116 ] ) ; xx [ 600 ] = xx [ 589 ] - ( xx
[ 61 ] * xx [ 447 ] + xx [ 416 ] * xx [ 116 ] ) * xx [ 1 ] ; xx [ 601 ] = xx
[ 519 ] ; xx [ 416 ] = xx [ 597 ] - xx [ 519 ] * xx [ 119 ] ; xx [ 447 ] = xx
[ 598 ] + xx [ 52 ] * xx [ 394 ] + xx [ 519 ] * xx [ 130 ] ; xx [ 519 ] = xx
[ 447 ] * xx [ 116 ] ; xx [ 520 ] = xx [ 416 ] * xx [ 116 ] ; xx [ 522 ] = xx
[ 558 ] - ( pm_math_Vector3_dot_ra ( xx + 602 , xx + 599 ) + ( xx [ 416 ] +
xx [ 1 ] * ( xx [ 61 ] * xx [ 519 ] - xx [ 520 ] * xx [ 116 ] ) ) * xx [ 114
] + xx [ 105 ] * ( xx [ 447 ] - ( xx [ 61 ] * xx [ 520 ] + xx [ 519 ] * xx [
116 ] ) * xx [ 1 ] ) ) ; pm_math_Quaternion_inverseXform_ra ( xx + 337 , xx +
594 , xx + 558 ) ; pm_math_Vector3_cross_ra ( xx + 594 , xx + 265 , xx + 588
) ; xx [ 594 ] = xx [ 554 ] + xx [ 588 ] ; xx [ 595 ] = xx [ 535 ] + xx [ 589
] ; xx [ 596 ] = xx [ 418 ] + xx [ 590 ] ; pm_math_Quaternion_inverseXform_ra
( xx + 337 , xx + 594 , xx + 588 ) ; xx [ 416 ] = xx [ 263 ] + xx [ 403 ] *
xx [ 560 ] + xx [ 57 ] * xx [ 588 ] + xx [ 59 ] * xx [ 589 ] ; xx [ 263 ] =
xx [ 560 ] - xx [ 416 ] ; xx [ 418 ] = xx [ 589 ] - xx [ 416 ] * xx [ 52 ] +
xx [ 44 ] * xx [ 263 ] ; xx [ 447 ] = xx [ 413 ] + xx [ 328 ] * xx [ 263 ] +
xx [ 508 ] * ( xx [ 418 ] - ( xx [ 30 ] * ( xx [ 588 ] - xx [ 42 ] * xx [ 263
] ) * xx [ 35 ] + xx [ 418 ] * xx [ 35 ] * xx [ 35 ] ) * xx [ 1 ] ) ; xx [
263 ] = xx [ 549 ] * xx [ 394 ] + xx [ 586 ] * xx [ 522 ] + xx [ 416 ] * xx [
401 ] + xx [ 447 ] * xx [ 422 ] ; xx [ 609 ] = xx [ 515 ] * xx [ 424 ] + xx [
426 ] * ( xx [ 425 ] - ( pm_math_Vector3_dot_ra ( xx + 567 , xx + 570 ) + ( xx
[ 255 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 384 ] - xx [ 445 ] * xx [ 238 ] ) )
* xx [ 236 ] + xx [ 228 ] * ( xx [ 334 ] - ( xx [ 187 ] * xx [ 445 ] + xx [
384 ] * xx [ 238 ] ) * xx [ 1 ] ) ) ) + xx [ 311 ] * xx [ 518 ] + ( xx [ 545
] + xx [ 328 ] * xx [ 423 ] + xx [ 508 ] * ( xx [ 516 ] - ( xx [ 136 ] * ( xx
[ 557 ] - xx [ 175 ] * xx [ 423 ] ) * xx [ 170 ] + xx [ 516 ] * xx [ 170 ] *
xx [ 170 ] ) * xx [ 1 ] ) ) * xx [ 543 ] ; xx [ 610 ] = xx [ 329 ] ; xx [ 611
] = xx [ 402 ] ; xx [ 612 ] = xx [ 419 ] ; xx [ 613 ] = xx [ 329 ] ; xx [ 614
] = xx [ 507 ] * xx [ 511 ] + xx [ 388 ] * xx [ 534 ] + xx [ 506 ] * xx [ 536
] + xx [ 513 ] * xx [ 521 ] ; xx [ 615 ] = xx [ 420 ] ; xx [ 616 ] = xx [ 40
] ; xx [ 617 ] = xx [ 402 ] ; xx [ 618 ] = xx [ 420 ] ; xx [ 619 ] = xx [ 549
] * xx [ 96 ] + xx [ 586 ] * ( xx [ 587 ] - ( pm_math_Vector3_dot_ra ( xx +
602 , xx + 605 ) + ( xx [ 125 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 268 ] - xx [
310 ] * xx [ 116 ] ) ) * xx [ 114 ] + xx [ 105 ] * ( xx [ 133 ] - ( xx [ 61 ]
* xx [ 310 ] + xx [ 268 ] * xx [ 116 ] ) * xx [ 1 ] ) ) ) + xx [ 312 ] * xx [
401 ] + ( xx [ 512 ] + xx [ 328 ] * xx [ 262 ] + xx [ 508 ] * ( xx [ 314 ] -
( xx [ 30 ] * ( xx [ 608 ] - xx [ 42 ] * xx [ 262 ] ) * xx [ 35 ] + xx [ 314
] * xx [ 35 ] * xx [ 35 ] ) * xx [ 1 ] ) ) * xx [ 422 ] ; xx [ 620 ] = xx [
263 ] ; xx [ 621 ] = xx [ 419 ] ; xx [ 622 ] = xx [ 40 ] ; xx [ 623 ] = xx [
263 ] ; xx [ 624 ] = xx [ 583 ] * xx [ 394 ] + xx [ 540 ] * xx [ 522 ] + xx [
416 ] * xx [ 523 ] + xx [ 447 ] * xx [ 397 ] ;
pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 282 , xx + 310 ) ; xx [
40 ] = xx [ 311 ] * xx [ 238 ] ; xx [ 96 ] = xx [ 310 ] * xx [ 238 ] ; xx [
125 ] = xx [ 310 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 40 ] - xx [ 96 ] * xx [
238 ] ) ; xx [ 133 ] = xx [ 311 ] - ( xx [ 187 ] * xx [ 96 ] + xx [ 40 ] * xx
[ 238 ] ) * xx [ 1 ] ; xx [ 40 ] = xx [ 312 ] + state [ 11 ] ; xx [ 96 ] = xx
[ 40 ] + state [ 13 ] ; xx [ 418 ] = xx [ 125 ] ; xx [ 419 ] = xx [ 133 ] ;
xx [ 420 ] = xx [ 96 ] ; xx [ 423 ] = xx [ 125 ] * xx [ 12 ] ; xx [ 424 ] =
xx [ 94 ] * xx [ 133 ] ; xx [ 425 ] = xx [ 96 ] * xx [ 108 ] ;
pm_math_Vector3_cross_ra ( xx + 418 , xx + 423 , xx + 511 ) ; xx [ 255 ] = xx
[ 223 ] * xx [ 133 ] ; xx [ 262 ] = xx [ 125 ] * xx [ 223 ] ; xx [ 263 ] = xx
[ 125 ] + xx [ 1 ] * ( xx [ 218 ] * xx [ 255 ] - xx [ 262 ] * xx [ 223 ] ) ;
xx [ 268 ] = xx [ 133 ] - ( xx [ 218 ] * xx [ 262 ] + xx [ 255 ] * xx [ 223 ]
) * xx [ 1 ] ; xx [ 255 ] = xx [ 96 ] + state [ 15 ] ; xx [ 423 ] = xx [ 263
] ; xx [ 424 ] = xx [ 268 ] ; xx [ 425 ] = xx [ 255 ] ; xx [ 262 ] =
4.363639999999999e-3 ; xx [ 556 ] = xx [ 263 ] * xx [ 27 ] ; xx [ 557 ] = xx
[ 27 ] * xx [ 268 ] ; xx [ 558 ] = xx [ 255 ] * xx [ 262 ] ;
pm_math_Vector3_cross_ra ( xx + 423 , xx + 556 , xx + 570 ) ; xx [ 314 ] =
0.0 ; xx [ 594 ] = xx [ 5 ] ; xx [ 595 ] = xx [ 314 ] ; xx [ 596 ] = xx [ 314
] ; xx [ 597 ] = xx [ 314 ] ; xx [ 598 ] = xx [ 314 ] ; xx [ 599 ] = xx [ 314
] ; xx [ 600 ] = xx [ 314 ] ; xx [ 556 ] = xx [ 216 ] ; xx [ 557 ] = xx [ 90
] ; xx [ 558 ] = - xx [ 203 ] ; xx [ 559 ] = - xx [ 272 ] ;
pm_math_Quaternion_compose_ra ( xx + 556 , xx + 527 , xx + 587 ) ; xx [ 329 ]
= xx [ 187 ] * xx [ 587 ] - xx [ 590 ] * xx [ 238 ] ; xx [ 334 ] = xx [ 587 ]
* xx [ 238 ] + xx [ 187 ] * xx [ 590 ] ; xx [ 384 ] = xx [ 187 ] * xx [ 588 ]
+ xx [ 589 ] * xx [ 238 ] ; xx [ 394 ] = xx [ 187 ] * xx [ 589 ] - xx [ 588 ]
* xx [ 238 ] ; xx [ 423 ] = xx [ 384 ] ; xx [ 424 ] = xx [ 394 ] ; xx [ 425 ]
= xx [ 334 ] ; xx [ 402 ] = xx [ 317 ] * xx [ 394 ] ; xx [ 413 ] = xx [ 334 ]
* xx [ 41 ] + xx [ 384 ] * xx [ 317 ] ; xx [ 416 ] = xx [ 41 ] * xx [ 394 ] ;
xx [ 605 ] = - xx [ 402 ] ; xx [ 606 ] = xx [ 413 ] ; xx [ 607 ] = - xx [ 416
] ; pm_math_Vector3_cross_ra ( xx + 423 , xx + 605 , xx + 625 ) ; xx [ 423 ]
= xx [ 590 ] * xx [ 241 ] ; xx [ 424 ] = xx [ 252 ] * xx [ 590 ] ; xx [ 425 ]
= xx [ 252 ] * xx [ 589 ] - xx [ 588 ] * xx [ 241 ] ; xx [ 605 ] = - xx [ 423
] ; xx [ 606 ] = xx [ 424 ] ; xx [ 607 ] = - xx [ 425 ] ;
pm_math_Vector3_cross_ra ( xx + 588 , xx + 605 , xx + 628 ) ;
pm_math_Quaternion_xform_ra ( xx + 556 , xx + 398 , xx + 588 ) ; xx [ 445 ] =
xx [ 0 ] + state [ 2 ] ; xx [ 631 ] = xx [ 218 ] * xx [ 329 ] - xx [ 334 ] *
xx [ 223 ] ; xx [ 632 ] = xx [ 384 ] * xx [ 218 ] + xx [ 223 ] * xx [ 394 ] ;
xx [ 633 ] = xx [ 218 ] * xx [ 394 ] - xx [ 384 ] * xx [ 223 ] ; xx [ 634 ] =
xx [ 223 ] * xx [ 329 ] + xx [ 334 ] * xx [ 218 ] ; xx [ 635 ] = xx [ 41 ] +
( xx [ 625 ] - xx [ 402 ] * xx [ 329 ] ) * xx [ 1 ] + xx [ 252 ] + ( xx [ 628
] - xx [ 587 ] * xx [ 423 ] ) * xx [ 1 ] + xx [ 588 ] + state [ 0 ] ; xx [
636 ] = ( xx [ 413 ] * xx [ 329 ] + xx [ 626 ] ) * xx [ 1 ] + ( xx [ 587 ] *
xx [ 424 ] + xx [ 629 ] ) * xx [ 1 ] + xx [ 241 ] + xx [ 589 ] + state [ 1 ]
; xx [ 637 ] = xx [ 1 ] * ( xx [ 627 ] - xx [ 416 ] * xx [ 329 ] ) - xx [ 317
] + xx [ 1 ] * ( xx [ 630 ] - xx [ 425 ] * xx [ 587 ] ) + xx [ 590 ] + xx [
445 ] ; bb [ 0 ] = sm_core_compiler_computeProximityInfoBrickCylinder ( me_leg_d319c82e_49_geometry_1 ( NULL ) , me_leg_d319c82e_49_geometry_0 ( NULL ) , ( pm_math_Transform3 * ) ( xx + 594 ) , ( pm_math_Transform3 * ) ( xx + 631 ) , false , xx + 0 , ( pm_math_Vector3 * ) ( xx + 423 ) , ( pm_math_Vector3 * ) ( xx + 587 ) , ( pm_math_Vector3 * ) ( xx + 605 ) , ( pm_math_Vector3 * ) ( xx + 625 ) ) ; pm_math_Vector3_cross_ra ( xx + 282 , xx + 398 , xx + 628 ) ; xx [ 329 ] = xx [ 4 ] * state [ 4 ] ; xx [ 334 ] = xx [ 4 ] * state [ 5 ] ; xx [ 384 ] = state [ 5 ] - ( xx [ 2 ] * xx [ 329 ] + xx [ 334 ] * xx [ 4 ] ) * xx [ 1 ] ; xx [ 394 ] = xx [ 373 ] * xx [ 384 ] ; xx [ 402 ] = xx [ 373 ] * state [ 3 ] ; xx [ 413 ] = state [ 3 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 394 ] - xx [ 402 ] * xx [ 373 ] ) ; xx [ 416 ] = state [ 4 ] + xx [ 1 ] * ( xx [ 2 ] * xx [ 334 ] - xx [ 329 ] * xx [ 4 ] ) ; xx [ 329 ] = xx [ 384 ] - ( xx [ 150 ] * xx [ 402 ] + xx [ 394 ] * xx [ 373 ] ) * xx [ 1 ] ; xx [ 638 ] = xx [ 628 ] + xx [ 413 ] ; xx [ 639 ] = xx [ 629 ] + xx [ 416 ] ; xx [ 640 ] = xx [ 630 ] + xx [ 329 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 638 , xx + 641 ) ; xx [ 334 ] = xx [ 40 ] * xx [ 241 ] ; xx [ 384 ] = xx [ 641 ] - xx [ 334 ] ; xx [ 394 ] = xx [ 40 ] * xx [ 252 ] ; xx [ 402 ] = xx [ 52 ] * state [ 11 ] ; xx [ 447 ] = xx [ 394 ] + xx [ 642 ] + xx [ 402 ] ; xx [ 506 ] = xx [ 447 ] * xx [ 238 ] ; xx [ 516 ] = xx [ 384 ] * xx [ 238 ] ; xx [ 519 ] = xx [ 317 ] * xx [ 133 ] ; xx [ 520 ] = xx [ 384 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 506 ] - xx [ 516 ] * xx [ 238 ] ) - xx [ 519 ] ; xx [ 384 ] = xx [ 96 ] * xx [ 41 ] + xx [ 125 ] * xx [ 317 ] ; xx [ 522 ] = xx [ 41 ] * state [ 13 ] ; xx [ 534 ] = xx [ 384 ] + xx [ 447 ] - ( xx [ 187 ] * xx [ 516 ] + xx [ 506 ] * xx [ 238 ] ) * xx [ 1 ] + xx [ 522 ] ; xx [ 447 ] = xx [ 534 ] * xx [ 223 ] ; xx [ 506 ] = xx [ 520 ] * xx [ 223 ] ; xx [ 516 ] = xx [ 252 ] * xx [ 311 ] - xx [ 310 ] * xx [ 241 ] ; xx [ 535 ] = xx [ 41 ] * xx [ 133 ] ; xx [ 644 ] = xx [ 263 ] ; xx [ 645 ] = xx [ 268 ] ; xx [ 646 ] = xx [ 255 ] ; xx [ 647 ] = xx [ 520 ] + xx [ 1 ] * ( xx [ 218 ] * xx [ 447 ] - xx [ 506 ] * xx [ 223 ] ) ; xx [ 648 ] = xx [ 534 ] - ( xx [ 218 ] * xx [ 506 ] + xx [ 447 ] * xx [ 223 ] ) * xx [ 1 ] ; xx [ 649 ] = xx [ 643 ] - xx [ 516 ] - xx [ 535 ] ; xx [ 255 ] = 1.0e6 ; xx [ 447 ] = 1000.0 ; xx [ 506 ] = 1.0e-4 ; xx [ 520 ] = 0.2119573811760597 ; xx [ 534 ] = 9.126024771145405e-4 ; sm_core_compiler_computeSpatialContactWrenches ( 0 , 1 , bb [ 0 ] , xx + 0 , ( const pm_math_Vector3 * ) ( xx + 423 ) , ( const pm_math_Vector3 * ) ( xx + 587 ) , ( const pm_math_Vector3 * ) ( xx + 605 ) , ( const pm_math_Vector3 * ) ( xx + 625 ) , ( const pm_math_Transform3 * ) ( xx + 594 ) , ( const pm_math_Transform3 * ) ( xx + 594 ) , ( const pm_math_Transform3 * ) ( xx + 594 ) , ( const pm_math_Transform3 * ) ( xx + 631 ) , NULL , ( const pm_math_SpatialVector * ) ( xx + 644 ) , 0 , 1 , xx [ 255 ] , xx [ 447 ] , xx [ 506 ] , xx [ 18 ] , xx [ 520 ] , xx [ 534 ] , NULL , NULL , NULL , ( pm_math_SpatialVector * ) ( xx + 638 ) ) ; xx [ 0 ] = xx [ 572 ] - xx [ 640 ] ; xx [ 423 ] = input [ 4 ] - xx [ 0 ] ; xx [ 587 ] = - xx [ 519 ] ; xx [ 588 ] = xx [ 384 ] ; xx [ 589 ] = - xx [ 535 ] ; pm_math_Vector3_cross_ra ( xx + 418 , xx + 587 , xx + 605 ) ; xx [ 384 ] = xx [ 605 ] * xx [ 223 ] ; xx [ 418 ] = xx [ 606 ] * xx [ 223 ] ; xx [ 419 ] = xx [ 93 ] * ( xx [ 606 ] - ( xx [ 218 ] * xx [ 384 ] + xx [ 418 ] * xx [ 223 ] ) * xx [ 1 ] ) - xx [ 642 ] ; xx [ 420 ] = ( xx [ 605 ] + xx [ 1 ] * ( xx [ 218 ] * xx [ 418 ] - xx [ 384 ] * xx [ 223 ] ) ) * xx [ 93 ] - xx [ 641 ] ; xx [ 384 ] = xx [ 223 ] * xx [ 420 ] ; xx [ 418 ] = xx [ 223 ] * xx [ 419 ] ; xx [ 424 ] = xx [ 419 ] + xx [ 1 ] * ( xx [ 218 ] * xx [ 384 ] - xx [ 418 ] * xx [ 223 ] ) ; xx [ 419 ] = xx [ 424 ] * xx [ 41 ] ; xx [ 587 ] = xx [ 310 ] ; xx [ 588 ] = xx [ 311 ] ; xx [ 589 ] = xx [ 40 ] ; xx [ 625 ] = - xx [ 334 ] ; xx [ 626 ] = xx [ 394 ] ; xx [ 627 ] = - xx [ 516 ] ; pm_math_Vector3_cross_ra ( xx + 587 , xx + 625 , xx + 631 ) ; xx [ 334 ] = xx [ 632 ] * xx [ 238 ] ; xx [ 394 ] = xx [ 631 ] * xx [ 238 ] ; xx [ 425 ] = xx [ 631 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 334 ] - xx [ 394 ] * xx [ 238 ] ) - ( xx [ 40 ] + xx [ 96 ] ) * xx [ 522 ] ; xx [ 96 ] = xx [ 632 ] - ( xx [ 187 ] * xx [ 394 ] + xx [ 334 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 334 ] = xx [ 133 ] * state [ 13 ] ; xx [ 133 ] = xx [ 125 ] * state [ 13 ] ; xx [ 394 ] = xx [ 229 ] * xx [ 425 ] + xx [ 222 ] * xx [ 96 ] + xx [ 231 ] * xx [ 334 ] + xx [ 133 ] * xx [ 378 ] ; xx [ 222 ] = xx [ 513 ] + xx [ 0 ] + xx [ 423 ] + xx [ 419 ] + xx [ 394 ] ; xx [ 229 ] = xx [ 424 ] + xx [ 425 ] * xx [ 243 ] + xx [ 225 ] * xx [ 96 ] + xx [ 371 ] * xx [ 334 ] + xx [ 133 ] * xx [ 377 ] ; xx [ 225 ] = xx [ 229 ] * xx [ 41 ] ; xx [ 231 ] = ( xx [ 222 ] + xx [ 225 ] ) / xx [ 235 ] ; xx [ 243 ] = xx [ 376 ] / xx [ 544 ] ; xx [ 378 ] = xx [ 370 ] - xx [ 148 ] * xx [ 243 ] ; xx [ 516 ] = xx [ 10 ] * ( xx [ 412 ] + xx [ 1 ] * ( xx [ 30 ] * xx [ 367 ] - xx [ 366 ] * xx [ 35 ] ) - ( xx [ 294 ] + xx [ 296 ] ) * xx [ 385 ] ) ; xx [ 296 ] = xx [ 516 ] * xx [ 35 ] ; xx [ 366 ] = xx [ 30 ] * xx [ 296 ] ; xx [ 367 ] = xx [ 35 ] * xx [ 378 ] ; xx [ 385 ] = xx [ 378 ] + xx [ 1 ] * ( xx [ 366 ] - xx [ 367 ] * xx [ 35 ] ) ; xx [ 378 ] = xx [ 296 ] * xx [ 35 ] ; xx [ 296 ] = xx [ 516 ] - ( xx [ 30 ] * xx [ 367 ] + xx [ 378 ] ) * xx [ 1 ] ; xx [ 367 ] = xx [ 409 ] - ( xx [ 359 ] + xx [ 294 ] ) * xx [ 362 ] ; xx [ 294 ] = xx [ 51 ] * xx [ 367 ] + xx [ 46 ] * xx [ 410 ] ; xx [ 46 ] = xx [ 368 ] + xx [ 417 ] - xx [ 346 ] * xx [ 243 ] + xx [ 44 ] * xx [ 385 ] - xx [ 42 ] * xx [ 296 ] + xx [ 294 ] ; xx [ 51 ] = 1.850049007113989 ; xx [ 359 ] = state [ 26 ] + xx [ 51 ] ; if ( xx [ 314 ] < xx [ 359 ] ) xx [ 359 ] = xx [ 314 ] ; xx [ 362 ] = 1.74532925199433e-3 ; xx [ 409 ] = - ( xx [ 359 ] / xx [ 362 ] ) ; if ( xx [ 5 ] < xx [ 409 ] ) xx [ 409 ] = xx [ 5 ] ; xx [ 411 ] = 3.0 ; xx [ 412 ] = 5729.577951308232 ; xx [ 519 ] = xx [ 412 ] * state [ 27 ] ; xx [ 535 ] = 5.729577951308232e6 ; xx [ 539 ] = xx [ 409 ] * xx [ 409 ] * ( xx [ 411 ] - xx [ 1 ] * xx [ 409 ] ) * ( ( - xx [ 359 ] == xx [ 314 ] ? xx [ 314 ] : - xx [ 519 ] ) - xx [ 535 ] * xx [ 359 ] ) ; if ( xx [ 314 ] > xx [ 539 ] ) xx [ 539 ] = xx [ 314 ] ; xx [ 359 ] = 5.729577951308232e5 ; xx [ 409 ] = state [ 26 ] ; if ( xx [ 314 ] > xx [ 409 ] ) xx [ 409 ] = xx [ 314 ] ; xx [ 541 ] = xx [ 409 ] / xx [ 362 ] ; if ( xx [ 5 ] < xx [ 541 ] ) xx [ 541 ] = xx [ 5 ] ; xx [ 545 ] = ( xx [ 359 ] * xx [ 409 ] + ( xx [ 409 ] == xx [ 314 ] ? xx [ 314 ] : xx [ 519 ] ) ) * xx [ 541 ] * xx [ 541 ] * ( xx [ 411 ] - xx [ 1 ] * xx [ 541 ] ) ; if ( xx [ 314 ] > xx [ 545 ] ) xx [ 545 ] = xx [ 314 ] ; xx [ 409 ] = input [ 2 ] + xx [ 539 ] - xx [ 545 ] ; xx [ 519 ] = xx [ 367 ] * xx [ 45 ] + xx [ 49 ] * xx [ 410 ] ; xx [ 45 ] = xx [ 385 ] + xx [ 519 ] ; xx [ 49 ] = ( xx [ 409 ] - ( xx [ 46 ] + xx [ 45 ] * xx [ 52 ] ) ) / xx [ 56 ] ; xx [ 625 ] = xx [ 357 ] ; xx [ 626 ] = xx [ 364 ] ; xx [ 627 ] = xx [ 46 ] + xx [ 33 ] * xx [ 49 ] ; pm_math_Quaternion_xform_ra ( xx + 337 , xx + 625 , xx + 634 ) ; xx [ 46 ] = xx [ 39 ] * xx [ 367 ] + xx [ 410 ] * xx [ 47 ] ; xx [ 39 ] = xx [ 360 ] + xx [ 253 ] * xx [ 358 ] + xx [ 361 ] * xx [ 8 ] + xx [ 50 ] * xx [ 363 ] ; xx [ 625 ] = xx [ 296 ] + xx [ 46 ] + xx [ 53 ] * xx [ 49 ] ; xx [ 626 ] = xx [ 45 ] + xx [ 31 ] * xx [ 49 ] ; xx [ 627 ] = xx [ 39 ] ; pm_math_Quaternion_xform_ra ( xx + 337 , xx + 625 , xx + 644 ) ; pm_math_Vector3_cross_ra ( xx + 265 , xx + 644 , xx + 625 ) ; pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx + 282 , xx + 647 ) ; xx [ 8 ] = xx [ 649 ] + state [ 21 ] ; xx [ 650 ] = xx [ 647 ] ; xx [ 651 ] = xx [ 648 ] ; xx [ 652 ] = xx [ 8 ] ; xx [ 653 ] = xx [ 195 ] * xx [ 647 ] ; xx [ 654 ] = xx [ 390 ] * xx [ 648 ] ; xx [ 655 ] = xx [ 8 ] * xx [ 54 ] ; pm_math_Vector3_cross_ra ( xx + 650 , xx + 653 , xx + 656 ) ; xx [ 45 ] = xx [ 648 ] * xx [ 116 ] ; xx [ 47 ] = xx [ 647 ] * xx [ 116 ] ; xx [ 50 ] = xx [ 647 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 45 ] - xx [ 47 ] * xx [ 116 ] ) ; xx [ 253 ] = xx [ 648 ] - ( xx [ 61 ] * xx [ 47 ] + xx [ 45 ] * xx [ 116 ] ) * xx [ 1 ] ; xx [ 45 ] = xx [ 8 ] + state [ 23 ] ; xx [ 653 ] = xx [ 50 ] ; xx [ 654 ] = xx [ 253 ] ; xx [ 655 ] = xx [ 45 ] ; xx [ 659 ] = xx [ 50 ] * xx [ 12 ] ; xx [ 660 ] = xx [ 94 ] * xx [ 253 ] ; xx [ 661 ] = xx [ 45 ] * xx [ 108 ] ; pm_math_Vector3_cross_ra ( xx + 653 , xx + 659 , xx + 662 ) ; xx [ 12 ] = xx [ 100 ] * xx [ 253 ] ; xx [ 47 ] = xx [ 50 ] * xx [ 100 ] ; xx [ 94 ] = xx [ 50 ] + xx [ 1 ] * ( xx [ 95 ] * xx [ 12 ] - xx [ 47 ] * xx [ 100 ] ) ; xx [ 108 ] = xx [ 253 ] - ( xx [ 95 ] * xx [ 47 ] + xx [ 12 ] * xx [ 100 ] ) * xx [ 1 ] ; xx [ 12 ] = xx [ 45 ] + state [ 25 ] ; xx [ 659 ] = xx [ 94 ] ; xx [ 660 ] = xx [ 108 ] ; xx [ 661 ] = xx [ 12 ] ; xx [ 665 ] = xx [ 94 ] * xx [ 27 ] ; xx [ 666 ] = xx [ 27 ] * xx [ 108 ] ; xx [ 667 ] = xx [ 12 ] * xx [ 262 ] ; pm_math_Vector3_cross_ra ( xx + 659 , xx + 665 , xx + 668 ) ; pm_math_Quaternion_compose_ra ( xx + 556 , xx + 561 , xx + 671 ) ; xx [ 47 ] = xx [ 61 ] * xx [ 671 ] - xx [ 674 ] * xx [ 116 ] ; xx [ 296 ] = xx [ 671 ] * xx [ 116 ] + xx [ 61 ] * xx [ 674 ] ; xx [ 360 ] = xx [ 61 ] * xx [ 672 ] + xx [ 673 ] * xx [ 116 ] ; xx [ 363 ] = xx [ 61 ] * xx [ 673 ] - xx [ 672 ] * xx [ 116 ] ; xx [ 385 ] = xx [ 258 ] * xx [ 363 ] ; xx [ 659 ] = xx [ 360 ] ; xx [ 660 ] = xx [ 363 ] ; xx [ 661 ] = xx [ 296 ] ; xx [ 539 ] = xx [ 296 ] * xx [ 41 ] - xx [ 360 ] * xx [ 258 ] ; xx [ 541 ] = xx [ 41 ] * xx [ 363 ] ; xx [ 665 ] = xx [ 385 ] ; xx [ 666 ] = xx [ 539 ] ; xx [ 667 ] = - xx [ 541 ] ; pm_math_Vector3_cross_ra ( xx + 659 , xx + 665 , xx + 675 ) ; xx [ 545 ] = xx [ 674 ] * xx [ 119 ] ; xx [ 550 ] = xx [ 130 ] * xx [ 674 ] ; xx [ 554 ] = xx [ 130 ] * xx [ 673 ] - xx [ 672 ] * xx [ 119 ] ; xx [ 659 ] = - xx [ 545 ] ; xx [ 660 ] = xx [ 550 ] ; xx [ 661 ] = - xx [ 554 ] ; pm_math_Vector3_cross_ra ( xx + 672 , xx + 659 , xx + 665 ) ; pm_math_Quaternion_xform_ra ( xx + 556 , xx + 324 , xx + 659 ) ; xx [ 678 ] = xx [ 95 ] * xx [ 47 ] - xx [ 296 ] * xx [ 100 ] ; xx [ 679 ] = xx [ 360 ] * xx [ 95 ] + xx [ 100 ] * xx [ 363 ] ; xx [ 680 ] = xx [ 95 ] * xx [ 363 ] - xx [ 360 ] * xx [ 100 ] ; xx [ 681 ] = xx [ 100 ] * xx [ 47 ] + xx [ 296 ] * xx [ 95 ] ; xx [ 682 ] = xx [ 41 ] + ( xx [ 385 ] * xx [ 47 ] + xx [ 675 ] ) * xx [ 1 ] + xx [ 130 ] + ( xx [ 665 ] - xx [ 671 ] * xx [ 545 ] ) * xx [ 1 ] + xx [ 659 ] + state [ 0 ] ; xx [ 683 ] = ( xx [ 539 ] * xx [ 47 ] + xx [ 676 ] ) * xx [ 1 ] + ( xx [ 671 ] * xx [ 550 ] + xx [ 666 ] ) * xx [ 1 ] + xx [ 119 ] + xx [ 660 ] + state [ 1 ] ; xx [ 684 ] = xx [ 258 ] + xx [ 1 ] * ( xx [ 677 ] - xx [ 541 ] * xx [ 47 ] ) + xx [ 1 ] * ( xx [ 667 ] - xx [ 554 ] * xx [ 671 ] ) + xx [ 661 ] + xx [ 445 ] ; bb [ 0 ] = sm_core_compiler_computeProximityInfoBrickCylinder ( me_leg_d319c82e_49_geometry_1 ( NULL ) , me_leg_d319c82e_49_geometry_0 ( NULL ) , ( pm_math_Transform3 * ) ( xx + 594 ) , ( pm_math_Transform3 * ) ( xx + 678 ) , false , xx + 47 , ( pm_math_Vector3 * ) ( xx + 556 ) , ( pm_math_Vector3 * ) ( xx + 659 ) , ( pm_math_Vector3 * ) ( xx + 665 ) , ( pm_math_Vector3 * ) ( xx + 671 ) ) ; xx [ 296 ] = xx [ 258 ] * xx [ 253 ] ; pm_math_Vector3_cross_ra ( xx + 282 , xx + 324 , xx + 674 ) ; xx [ 685 ] = xx [ 674 ] + xx [ 413 ] ; xx [ 686 ] = xx [ 675 ] + xx [ 416 ] ; xx [ 687 ] = xx [ 676 ] + xx [ 329 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx + 685 , xx + 688 ) ; xx [ 329 ] = xx [ 8 ] * xx [ 119 ] ; xx [ 360 ] = xx [ 688 ] - xx [ 329 ] ; xx [ 363 ] = xx [ 8 ] * xx [ 130 ] ; xx [ 385 ] = xx [ 52 ] * state [ 21 ] ; xx [ 413 ] = xx [ 363 ] + xx [ 689 ] + xx [ 385 ] ; xx [ 416 ] = xx [ 413 ] * xx [ 116 ] ; xx [ 445 ] = xx [ 360 ] * xx [ 116 ] ; xx [ 539 ] = xx [ 296 ] + xx [ 360 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 416 ] - xx [ 445 ] * xx [ 116 ] ) ; xx [ 360 ] = xx [ 45 ] * xx [ 41 ] - xx [ 50 ] * xx [ 258 ] ; xx [ 541 ] = xx [ 41 ] * state [ 23 ] ; xx [ 545 ] = xx [ 360 ] + xx [ 413 ] - ( xx [ 61 ] * xx [ 445 ] + xx [ 416 ] * xx [ 116 ] ) * xx [ 1 ] + xx [ 541 ] ; xx [ 413 ] = xx [ 545 ] * xx [ 100 ] ; xx [ 416 ] = xx [ 539 ] * xx [ 100 ] ; xx [ 445 ] = xx [ 130 ] * xx [ 648 ] - xx [ 647 ] * xx [ 119 ] ; xx [ 550 ] = xx [ 41 ] * xx [ 253 ] ; xx [ 691 ] = xx [ 94 ] ; xx [ 692 ] = xx [ 108 ] ; xx [ 693 ] = xx [ 12 ] ; xx [ 694 ] = xx [ 539 ] + xx [ 1 ] * ( xx [ 95 ] * xx [ 413 ] - xx [ 416 ] * xx [ 100 ] ) ; xx [ 695 ] = xx [ 545 ] - ( xx [ 95 ] * xx [ 416 ] + xx [ 413 ] * xx [ 100 ] ) * xx [ 1 ] ; xx [ 696 ] = xx [ 690 ] - xx [ 445 ] - xx [ 550 ] ; sm_core_compiler_computeSpatialContactWrenches ( 0 , 1 , bb [ 0 ] , xx + 47 , ( const pm_math_Vector3 * ) ( xx + 556 ) , ( const pm_math_Vector3 * ) ( xx + 659 ) , ( const pm_math_Vector3 * ) ( xx + 665 ) , ( const pm_math_Vector3 * ) ( xx + 671 ) , ( const pm_math_Transform3 * ) ( xx + 594 ) , ( const pm_math_Transform3 * ) ( xx + 594 ) , ( const pm_math_Transform3 * ) ( xx + 594 ) , ( const pm_math_Transform3 * ) ( xx + 678 ) , NULL , ( const pm_math_SpatialVector * ) ( xx + 691 ) , 0 , 1 , xx [ 255 ] , xx [ 447 ] , xx [ 506 ] , xx [ 18 ] , xx [ 520 ] , xx [ 534 ] , NULL , NULL , NULL , ( pm_math_SpatialVector * ) ( xx + 685 ) ) ; xx [ 12 ] = xx [ 668 ] - xx [ 685 ] + xx [ 27 ] * xx [ 108 ] * state [ 25 ] ; xx [ 47 ] = xx [ 669 ] - xx [ 686 ] - xx [ 27 ] * xx [ 94 ] * state [ 25 ] ; xx [ 94 ] = xx [ 100 ] * xx [ 47 ] ; xx [ 108 ] = xx [ 12 ] * xx [ 100 ] ; xx [ 556 ] = xx [ 296 ] ; xx [ 557 ] = xx [ 360 ] ; xx [ 558 ] = - xx [ 550 ] ; pm_math_Vector3_cross_ra ( xx + 653 , xx + 556 , xx + 594 ) ; xx [ 255 ] = xx [ 594 ] * xx [ 100 ] ; xx [ 296 ] = xx [ 595 ] * xx [ 100 ] ; xx [ 360 ] = xx [ 93 ] * ( xx [ 595 ] - ( xx [ 95 ] * xx [ 255 ] + xx [ 296 ] * xx [ 100 ] ) * xx [ 1 ] ) - xx [ 689 ] ; xx [ 413 ] = ( xx [ 594 ] + xx [ 1 ] * ( xx [ 95 ] * xx [ 296 ] - xx [ 255 ] * xx [ 100 ] ) ) * xx [ 93 ] - xx [ 688 ] ; xx [ 255 ] = xx [ 100 ] * xx [ 413 ] ; xx [ 296 ] = xx [ 100 ] * xx [ 360 ] ; xx [ 416 ] = xx [ 360 ] + xx [ 1 ] * ( xx [ 95 ] * xx [ 255 ] - xx [ 296 ] * xx [ 100 ] ) ; xx [ 360 ] = xx [ 253 ] * state [ 23 ] ; xx [ 253 ] = xx [ 50 ] * state [ 23 ] ; xx [ 556 ] = - xx [ 329 ] ; xx [ 557 ] = xx [ 363 ] ; xx [ 558 ] = - xx [ 445 ] ; pm_math_Vector3_cross_ra ( xx + 650 , xx + 556 , xx + 597 ) ; xx [ 329 ] = xx [ 598 ] * xx [ 116 ] ; xx [ 363 ] = xx [ 597 ] * xx [ 116 ] ; xx [ 445 ] = xx [ 597 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 329 ] - xx [ 363 ] * xx [ 116 ] ) - ( xx [ 8 ] + xx [ 45 ] ) * xx [ 541 ] ; xx [ 45 ] = xx [ 598 ] - ( xx [ 61 ] * xx [ 363 ] + xx [ 329 ] * xx [ 116 ] ) * xx [ 1 ] ; xx [ 329 ] = xx [ 662 ] + xx [ 12 ] - ( xx [ 95 ] * xx [ 94 ] + xx [ 108 ] * xx [ 100 ] ) * xx [ 1 ] - xx [ 416 ] * xx [ 258 ] + xx [ 404 ] * xx [ 360 ] - xx [ 253 ] * xx [ 28 ] - ( xx [ 298 ] * xx [ 445 ] + xx [ 269 ] * xx [ 45 ] ) ; xx [ 12 ] = xx [ 670 ] - xx [ 687 ] ; xx [ 28 ] = input [ 5 ] - xx [ 12 ] ; xx [ 363 ] = xx [ 416 ] * xx [ 41 ] ; xx [ 404 ] = xx [ 106 ] * xx [ 445 ] + xx [ 99 ] * xx [ 45 ] - ( xx [ 109 ] * xx [ 360 ] + xx [ 253 ] * xx [ 304 ] ) ; xx [ 99 ] = xx [ 664 ] + xx [ 12 ] + xx [ 28 ] + xx [ 363 ] + xx [ 404 ] ; xx [ 106 ] = xx [ 416 ] + xx [ 445 ] * xx [ 121 ] + xx [ 102 ] * xx [ 45 ] - ( xx [ 269 ] * xx [ 360 ] + xx [ 253 ] * xx [ 303 ] ) ; xx [ 102 ] = xx [ 106 ] * xx [ 41 ] ; xx [ 109 ] = ( xx [ 99 ] + xx [ 102 ] ) / xx [ 113 ] ; xx [ 121 ] = xx [ 329 ] + xx [ 270 ] * xx [ 109 ] ; xx [ 269 ] = xx [ 413 ] - ( xx [ 95 ] * xx [ 296 ] + xx [ 255 ] * xx [ 100 ] ) * xx [ 1 ] ; xx [ 255 ] = xx [ 93 ] * xx [ 596 ] - xx [ 690 ] ; xx [ 296 ] = ( xx [ 50 ] + xx [ 50 ] ) * xx [ 541 ] + xx [ 599 ] ; xx [ 50 ] = xx [ 663 ] + xx [ 47 ] + xx [ 1 ] * ( xx [ 95 ] * xx [ 108 ] - xx [ 94 ] * xx [ 100 ] ) + xx [ 258 ] * xx [ 269 ] - xx [ 41 ] * xx [ 255 ] + xx [ 360 ] * xx [ 446 ] - xx [ 408 ] * xx [ 253 ] + xx [ 302 ] * xx [ 445 ] + xx [ 303 ] * xx [ 45 ] - xx [ 296 ] * xx [ 318 ] ; xx [ 47 ] = xx [ 50 ] - xx [ 305 ] * xx [ 109 ] ; xx [ 94 ] = xx [ 116 ] * xx [ 47 ] ; xx [ 95 ] = xx [ 121 ] * xx [ 116 ] ; xx [ 100 ] = xx [ 255 ] + xx [ 253 ] * xx [ 318 ] + xx [ 138 ] * xx [ 296 ] ; xx [ 108 ] = xx [ 100 ] * xx [ 119 ] ; xx [ 138 ] = xx [ 648 ] * state [ 21 ] ; xx [ 255 ] = xx [ 647 ] * state [ 21 ] ; pm_math_Vector3_cross_ra ( xx + 282 , xx + 674 , xx + 556 ) ; pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx + 556 , xx + 594 ) ; xx [ 258 ] = xx [ 594 ] - ( xx [ 649 ] + xx [ 8 ] ) * xx [ 385 ] ; xx [ 8 ] = ( xx [ 647 ] + xx [ 647 ] ) * xx [ 385 ] + xx [ 596 ] ; xx [ 296 ] = xx [ 448 ] * xx [ 138 ] - xx [ 37 ] * xx [ 255 ] + xx [ 258 ] * xx [ 309 ] + xx [ 595 ] * xx [ 300 ] + xx [ 8 ] * xx [ 321 ] ; xx [ 37 ] = state [ 20 ] ; if ( xx [ 314 ] < xx [ 37 ] ) xx [ 37 ] = xx [ 314 ] ; xx [ 303 ] = - ( xx [ 37 ] / xx [ 362 ] ) ; if ( xx [ 5 ] < xx [ 303 ] ) xx [ 303 ] = xx [ 5 ] ; xx [ 304 ] = xx [ 412 ] * state [ 21 ] ; xx [ 318 ] = xx [ 303 ] * xx [ 303 ] * ( xx [ 411 ] - xx [ 1 ] * xx [ 303 ] ) * ( ( - xx [ 37 ] == xx [ 314 ] ? xx [ 314 ] : - xx [ 304 ] ) - xx [ 535 ] * xx [ 37 ] ) ; if ( xx [ 314 ] > xx [ 318 ] ) xx [ 318 ] = xx [ 314 ] ; xx [ 37 ] = state [ 20 ] - xx [ 51 ] ; if ( xx [ 314 ] > xx [ 37 ] ) xx [ 37 ] = xx [ 314 ] ; xx [ 303 ] = xx [ 37 ] / xx [ 362 ] ; if ( xx [ 5 ] < xx [ 303 ] ) xx [ 303 ] = xx [ 5 ] ; xx [ 385 ] = ( xx [ 359 ] * xx [ 37 ] + ( xx [ 37 ] == xx [ 314 ] ? xx [ 314 ] : xx [ 304 ] ) ) * xx [ 303 ] * xx [ 303 ] * ( xx [ 411 ] - xx [ 1 ] * xx [ 303 ] ) ; if ( xx [ 314 ] > xx [ 385 ] ) xx [ 385 ] = xx [ 314 ] ; xx [ 37 ] = input [ 3 ] + xx [ 318 ] - xx [ 385 ] ; xx [ 303 ] = xx [ 106 ] - xx [ 112 ] * xx [ 109 ] ; xx [ 304 ] = xx [ 269 ] + xx [ 104 ] * xx [ 445 ] + xx [ 45 ] * xx [ 98 ] - ( xx [ 298 ] * xx [ 360 ] + xx [ 253 ] * xx [ 302 ] ) ; xx [ 45 ] = xx [ 304 ] - xx [ 107 ] * xx [ 109 ] ; xx [ 98 ] = xx [ 116 ] * xx [ 45 ] ; xx [ 104 ] = xx [ 116 ] * xx [ 303 ] ; xx [ 253 ] = xx [ 303 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 98 ] - xx [ 104 ] * xx [ 116 ] ) ; xx [ 269 ] = xx [ 45 ] - ( xx [ 61 ] * xx [ 104 ] + xx [ 98 ] * xx [ 116 ] ) * xx [ 1 ] ; xx [ 45 ] = xx [ 313 ] * xx [ 138 ] - xx [ 97 ] * xx [ 255 ] + xx [ 123 ] * xx [ 258 ] + xx [ 72 ] * xx [ 595 ] ; xx [ 72 ] = xx [ 658 ] + xx [ 99 ] - xx [ 111 ] * xx [ 109 ] + xx [ 130 ] * xx [ 253 ] - xx [ 119 ] * xx [ 269 ] + xx [ 45 ] ; xx [ 97 ] = xx [ 138 ] * xx [ 300 ] - xx [ 301 ] * xx [ 255 ] + xx [ 115 ] * xx [ 258 ] + xx [ 120 ] * xx [ 595 ] ; xx [ 98 ] = xx [ 253 ] + xx [ 97 ] ; xx [ 99 ] = ( xx [ 37 ] - ( xx [ 72 ] + xx [ 98 ] * xx [ 52 ] ) ) / xx [ 127 ] ; xx [ 104 ] = xx [ 130 ] * xx [ 100 ] ; xx [ 115 ] = xx [ 319 ] * xx [ 138 ] - xx [ 323 ] * xx [ 255 ] + xx [ 322 ] * xx [ 258 ] + xx [ 301 ] * xx [ 595 ] - xx [ 8 ] * xx [ 139 ] ; xx [ 300 ] = xx [ 656 ] + xx [ 121 ] - ( xx [ 61 ] * xx [ 94 ] + xx [ 95 ] * xx [ 116 ] ) * xx [ 1 ] + xx [ 108 ] + xx [ 296 ] + xx [ 315 ] * xx [ 99 ] ; xx [ 301 ] = xx [ 657 ] + xx [ 47 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 95 ] - xx [ 94 ] * xx [ 116 ] ) - xx [ 104 ] + xx [ 115 ] + xx [ 308 ] * xx [ 99 ] ; xx [ 302 ] = xx [ 72 ] + xx [ 110 ] * xx [ 99 ] ; pm_math_Quaternion_xform_ra ( xx + 561 , xx + 300 , xx + 445 ) ; xx [ 47 ] = xx [ 138 ] * xx [ 309 ] - xx [ 322 ] * xx [ 255 ] + xx [ 124 ] * xx [ 258 ] + xx [ 595 ] * xx [ 101 ] ; xx [ 72 ] = xx [ 100 ] + xx [ 138 ] * xx [ 321 ] + xx [ 139 ] * xx [ 255 ] + xx [ 140 ] * xx [ 8 ] ; xx [ 300 ] = xx [ 269 ] + xx [ 47 ] + xx [ 132 ] * xx [ 99 ] ; xx [ 301 ] = xx [ 98 ] + xx [ 126 ] * xx [ 99 ] ; xx [ 302 ] = xx [ 72 ] ; pm_math_Quaternion_xform_ra ( xx + 561 , xx + 300 , xx + 321 ) ; pm_math_Vector3_cross_ra ( xx + 324 , xx + 321 , xx + 300 ) ; pm_math_Quaternion_inverseXform_ra ( xx + 573 , xx + 282 , xx + 556 ) ; xx [ 8 ] = xx [ 558 ] + state [ 17 ] ; xx [ 596 ] = xx [ 556 ] ; xx [ 597 ] = xx [ 557 ] ; xx [ 598 ] = xx [ 8 ] ; xx [ 599 ] = xx [ 195 ] * xx [ 556 ] ; xx [ 600 ] = xx [ 390 ] * xx [ 557 ] ; xx [ 601 ] = xx [ 8 ] * xx [ 54 ] ; pm_math_Vector3_cross_ra ( xx + 596 , xx + 599 , xx + 647 ) ; xx [ 94 ] = xx [ 557 ] * xx [ 170 ] ; xx [ 95 ] = xx [ 556 ] * xx [ 170 ] ; xx [ 98 ] = xx [ 556 ] + xx [ 1 ] * ( xx [ 136 ] * xx [ 94 ] - xx [ 95 ] * xx [ 170 ] ) ; xx [ 100 ] = xx [ 557 ] - ( xx [ 136 ] * xx [ 95 ] + xx [ 94 ] * xx [ 170 ] ) * xx [ 1 ] ; xx [ 94 ] = xx [ 8 ] + state [ 19 ] ; xx [ 599 ] = xx [ 98 ] ; xx [ 600 ] = xx [ 100 ] ; xx [ 601 ] = xx [ 94 ] ; xx [ 650 ] = xx [ 98 ] * xx [ 257 ] ; xx [ 651 ] = xx [ 391 ] * xx [ 100 ] ; xx [ 652 ] = xx [ 94 ] * xx [ 346 ] ; pm_math_Vector3_cross_ra ( xx + 599 , xx + 650 , xx + 653 ) ; xx [ 95 ] = xx [ 100 ] * state [ 19 ] ; xx [ 100 ] = xx [ 653 ] + xx [ 257 ] * xx [ 95 ] ; xx [ 101 ] = xx [ 98 ] * state [ 19 ] ; xx [ 120 ] = xx [ 654 ] - xx [ 391 ] * xx [ 101 ] ; xx [ 121 ] = xx [ 170 ] * xx [ 120 ] ; xx [ 123 ] = xx [ 100 ] * xx [ 170 ] ; xx [ 124 ] = xx [ 41 ] * state [ 19 ] ; xx [ 599 ] = - ( xx [ 8 ] * xx [ 175 ] ) ; xx [ 600 ] = xx [ 8 ] * xx [ 177 ] ; xx [ 601 ] = - ( xx [ 177 ] * xx [ 557 ] - xx [ 556 ] * xx [ 175 ] ) ; pm_math_Vector3_cross_ra ( xx + 596 , xx + 599 , xx + 650 ) ; xx [ 139 ] = ( ( xx [ 98 ] + xx [ 98 ] ) * xx [ 124 ] + xx [ 652 ] ) * xx [ 10 ] ; xx [ 98 ] = xx [ 557 ] * state [ 17 ] ; xx [ 140 ] = xx [ 556 ] * state [ 17 ] ; xx [ 253 ] = xx [ 52 ] * state [ 17 ] ; pm_math_Vector3_cross_ra ( xx + 282 , xx + 330 , xx + 596 ) ; pm_math_Vector3_cross_ra ( xx + 282 , xx + 596 , xx + 599 ) ; pm_math_Quaternion_inverseXform_ra ( xx + 573 , xx + 599 , xx + 596 ) ; xx [ 257 ] = ( xx [ 556 ] + xx [ 556 ] ) * xx [ 253 ] + xx [ 598 ] ; xx [ 269 ] = xx [ 647 ] + xx [ 100 ] - ( xx [ 136 ] * xx [ 121 ] + xx [ 123 ] * xx [ 170 ] ) * xx [ 1 ] + xx [ 139 ] * xx [ 175 ] + xx [ 281 ] * xx [ 98 ] - xx [ 306 ] * xx [ 140 ] + xx [ 257 ] * xx [ 70 ] ; xx [ 100 ] = xx [ 648 ] + xx [ 120 ] + xx [ 1 ] * ( xx [ 136 ] * xx [ 123 ] - xx [ 121 ] * xx [ 170 ] ) - xx [ 177 ] * xx [ 139 ] + xx [ 307 ] * xx [ 98 ] - xx [ 103 ] * xx [ 140 ] - xx [ 257 ] * xx [ 316 ] ; xx [ 103 ] = xx [ 650 ] * xx [ 170 ] ; xx [ 120 ] = xx [ 651 ] * xx [ 170 ] ; xx [ 121 ] = xx [ 10 ] * ( xx [ 651 ] - ( xx [ 136 ] * xx [ 103 ] + xx [ 120 ] * xx [ 170 ] ) * xx [ 1 ] ) ; xx [ 123 ] = xx [ 655 ] + xx [ 41 ] * xx [ 121 ] ; xx [ 281 ] = xx [ 123 ] / xx [ 544 ] ; xx [ 298 ] = xx [ 121 ] - xx [ 148 ] * xx [ 281 ] ; xx [ 303 ] = xx [ 10 ] * ( xx [ 650 ] + xx [ 1 ] * ( xx [ 136 ] * xx [ 120 ] - xx [ 103 ] * xx [ 170 ] ) - ( xx [ 8 ] + xx [ 94 ] ) * xx [ 124 ] ) ; xx [ 10 ] = xx [ 303 ] * xx [ 170 ] ; xx [ 94 ] = xx [ 136 ] * xx [ 10 ] ; xx [ 103 ] = xx [ 170 ] * xx [ 298 ] ; xx [ 120 ] = xx [ 298 ] + xx [ 1 ] * ( xx [ 94 ] - xx [ 103 ] * xx [ 170 ] ) ; xx [ 124 ] = xx [ 10 ] * xx [ 170 ] ; xx [ 10 ] = xx [ 303 ] - ( xx [ 136 ] * xx [ 103 ] + xx [ 124 ] ) * xx [ 1 ] ; xx [ 103 ] = xx [ 596 ] - ( xx [ 558 ] + xx [ 8 ] ) * xx [ 253 ] ; xx [ 8 ] = xx [ 182 ] * xx [ 103 ] + xx [ 38 ] * xx [ 597 ] ; xx [ 38 ] = xx [ 649 ] + xx [ 655 ] - xx [ 346 ] * xx [ 281 ] + xx [ 177 ] * xx [ 120 ] - xx [ 175 ] * xx [ 10 ] + xx [ 8 ] ; xx [ 182 ] = state [ 16 ] + xx [ 51 ] ; if ( xx [ 314 ] < xx [ 182 ] ) xx [ 182 ] = xx [ 314 ] ; xx [ 253 ] = - ( xx [ 182 ] / xx [ 362 ] ) ; if ( xx [ 5 ] < xx [ 253 ] ) xx [ 253 ] = xx [ 5 ] ; xx [ 298 ] = xx [ 412 ] * state [ 17 ] ; xx [ 306 ] = xx [ 253 ] * xx [ 253 ] * ( xx [ 411 ] - xx [ 1 ] * xx [ 253 ] ) * ( ( - xx [ 182 ] == xx [ 314 ] ? xx [ 314 ] : - xx [ 298 ] ) - xx [ 535 ] * xx [ 182 ] ) ; if ( xx [ 314 ] > xx [ 306 ] ) xx [ 306 ] = xx [ 314 ] ; xx [ 182 ] = state [ 16 ] ; if ( xx [ 314 ] > xx [ 182 ] ) xx [ 182 ] = xx [ 314 ] ; xx [ 253 ] = xx [ 182 ] / xx [ 362 ] ; if ( xx [ 5 ] < xx [ 253 ] ) xx [ 253 ] = xx [ 5 ] ; xx [ 307 ] = ( xx [ 359 ] * xx [ 182 ] + ( xx [ 182 ] == xx [ 314 ] ? xx [ 314 ] : xx [ 298 ] ) ) * xx [ 253 ] * xx [ 253 ] * ( xx [ 411 ] - xx [ 1 ] * xx [ 253 ] ) ; if ( xx [ 314 ] > xx [ 307 ] ) xx [ 307 ] = xx [ 314 ] ; xx [ 182 ] = input [ 0 ] + xx [ 306 ] - xx [ 307 ] ; xx [ 253 ] = xx [ 103 ] * xx [ 178 ] + xx [ 169 ] * xx [ 597 ] ; xx [ 169 ] = xx [ 120 ] + xx [ 253 ] ; xx [ 120 ] = ( xx [ 182 ] - ( xx [ 38 ] + xx [ 169 ] * xx [ 52 ] ) ) / xx [ 179 ] ; xx [ 556 ] = xx [ 269 ] ; xx [ 557 ] = xx [ 100 ] ; xx [ 558 ] = xx [ 38 ] + xx [ 55 ] * xx [ 120 ] ; pm_math_Quaternion_xform_ra ( xx + 573 , xx + 556 , xx + 598 ) ; xx [ 38 ] = xx [ 174 ] * xx [ 103 ] + xx [ 597 ] * xx [ 34 ] ; xx [ 34 ] = xx [ 139 ] + xx [ 316 ] * xx [ 140 ] + xx [ 98 ] * xx [ 70 ] + xx [ 173 ] * xx [ 257 ] ; xx [ 556 ] = xx [ 10 ] + xx [ 38 ] + xx [ 183 ] * xx [ 120 ] ; xx [ 557 ] = xx [ 169 ] + xx [ 149 ] * xx [ 120 ] ; xx [ 558 ] = xx [ 34 ] ; pm_math_Quaternion_xform_ra ( xx + 573 , xx + 556 , xx + 650 ) ; pm_math_Vector3_cross_ra ( xx + 330 , xx + 650 , xx + 556 ) ; xx [ 659 ] = xx [ 195 ] * xx [ 310 ] ; xx [ 660 ] = xx [ 390 ] * xx [ 311 ] ; xx [ 661 ] = xx [ 40 ] * xx [ 54 ] ; pm_math_Vector3_cross_ra ( xx + 587 , xx + 659 , xx + 665 ) ; xx [ 10 ] = xx [ 570 ] - xx [ 638 ] + xx [ 27 ] * xx [ 268 ] * state [ 15 ] ; xx [ 54 ] = xx [ 571 ] - xx [ 639 ] - xx [ 27 ] * xx [ 263 ] * state [ 15 ] ; xx [ 27 ] = xx [ 223 ] * xx [ 54 ] ; xx [ 70 ] = xx [ 10 ] * xx [ 223 ] ; xx [ 139 ] = xx [ 511 ] + xx [ 10 ] - ( xx [ 218 ] * xx [ 27 ] + xx [ 70 ] * xx [ 223 ] ) * xx [ 1 ] + xx [ 424 ] * xx [ 317 ] + xx [ 292 ] * xx [ 334 ] - xx [ 133 ] * xx [ 141 ] + xx [ 333 ] * xx [ 425 ] + xx [ 371 ] * xx [ 96 ] ; xx [ 10 ] = xx [ 139 ] - xx [ 372 ] * xx [ 231 ] ; xx [ 141 ] = xx [ 420 ] - ( xx [ 218 ] * xx [ 418 ] + xx [ 384 ] * xx [ 223 ] ) * xx [ 1 ] ; xx [ 169 ] = xx [ 93 ] * xx [ 607 ] - xx [ 643 ] ; xx [ 93 ] = ( xx [ 125 ] + xx [ 125 ] ) * xx [ 522 ] + xx [ 633 ] ; xx [ 125 ] = xx [ 512 ] + xx [ 54 ] + xx [ 1 ] * ( xx [ 218 ] * xx [ 70 ] - xx [ 27 ] * xx [ 223 ] ) - ( xx [ 317 ] * xx [ 141 ] + xx [ 41 ] * xx [ 169 ] ) + xx [ 334 ] * xx [ 336 ] - xx [ 217 ] * xx [ 133 ] - ( xx [ 380 ] * xx [ 425 ] + xx [ 377 ] * xx [ 96 ] + xx [ 93 ] * xx [ 392 ] ) ; xx [ 27 ] = xx [ 125 ] + xx [ 379 ] * xx [ 231 ] ; xx [ 54 ] = xx [ 238 ] * xx [ 27 ] ; xx [ 70 ] = xx [ 10 ] * xx [ 238 ] ; xx [ 173 ] = xx [ 169 ] + xx [ 133 ] * xx [ 392 ] + xx [ 260 ] * xx [ 93 ] ; xx [ 93 ] = xx [ 173 ] * xx [ 241 ] ; xx [ 169 ] = xx [ 311 ] * state [ 11 ] ; xx [ 174 ] = xx [ 310 ] * state [ 11 ] ; pm_math_Vector3_cross_ra ( xx + 282 , xx + 628 , xx + 316 ) ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 316 , xx + 282 ) ; xx [ 178 ] = xx [ 282 ] - ( xx [ 312 ] + xx [ 40 ] ) * xx [ 402 ] ; xx [ 40 ] = ( xx [ 310 ] + xx [ 310 ] ) * xx [ 402 ] + xx [ 284 ] ; xx [ 195 ] = xx [ 347 ] * xx [ 169 ] - xx [ 147 ] * xx [ 174 ] + xx [ 178 ] * xx [ 383 ] + xx [ 283 ] * xx [ 226 ] + xx [ 40 ] * xx [ 395 ] ; xx [ 147 ] = state [ 10 ] ; if ( xx [ 314 ] < xx [ 147 ] ) xx [ 147 ] = xx [ 314 ] ; xx [ 217 ] = - ( xx [ 147 ] / xx [ 362 ] ) ; if ( xx [ 5 ] < xx [ 217 ] ) xx [ 217 ] = xx [ 5 ] ; xx [ 218 ] = xx [ 412 ] * state [ 11 ] ; xx [ 223 ] = xx [ 217 ] * xx [ 217 ] * ( xx [ 411 ] - xx [ 1 ] * xx [ 217 ] ) * ( ( - xx [ 147 ] == xx [ 314 ] ? xx [ 314 ] : - xx [ 218 ] ) - xx [ 535 ] * xx [ 147 ] ) ; if ( xx [ 314 ] > xx [ 223 ] ) xx [ 223 ] = xx [ 314 ] ; xx [ 147 ] = state [ 10 ] - xx [ 51 ] ; if ( xx [ 314 ] > xx [ 147 ] ) xx [ 147 ] = xx [ 314 ] ; xx [ 51 ] = xx [ 147 ] / xx [ 362 ] ; if ( xx [ 5 ] < xx [ 51 ] ) xx [ 51 ] = xx [ 5 ] ; xx [ 5 ] = ( xx [ 359 ] * xx [ 147 ] + ( xx [ 147 ] == xx [ 314 ] ? xx [ 314 ] : xx [ 218 ] ) ) * xx [ 51 ] * xx [ 51 ] * ( xx [ 411 ] - xx [ 1 ] * xx [ 51 ] ) ; if ( xx [ 314 ] > xx [ 5 ] ) xx [ 5 ] = xx [ 314 ] ; xx [ 51 ] = input [ 1 ] + xx [ 223 ] - xx [ 5 ] ; xx [ 5 ] = xx [ 229 ] - xx [ 234 ] * xx [ 231 ] ; xx [ 147 ] = xx [ 141 ] + xx [ 227 ] * xx [ 425 ] + xx [ 96 ] * xx [ 221 ] + xx [ 333 ] * xx [ 334 ] + xx [ 133 ] * xx [ 380 ] ; xx [ 96 ] = xx [ 147 ] - xx [ 230 ] * xx [ 231 ] ; xx [ 133 ] = xx [ 238 ] * xx [ 96 ] ; xx [ 141 ] = xx [ 238 ] * xx [ 5 ] ; xx [ 217 ] = xx [ 5 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 133 ] - xx [ 141 ] * xx [ 238 ] ) ; xx [ 5 ] = xx [ 96 ] - ( xx [ 187 ] * xx [ 141 ] + xx [ 133 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 96 ] = xx [ 387 ] * xx [ 169 ] - xx [ 219 ] * xx [ 174 ] + xx [ 245 ] * xx [ 178 ] + xx [ 197 ] * xx [ 283 ] ; xx [ 133 ] = xx [ 667 ] + xx [ 222 ] - xx [ 233 ] * xx [ 231 ] + xx [ 252 ] * xx [ 217 ] - xx [ 241 ] * xx [ 5 ] + xx [ 96 ] ; xx [ 141 ] = xx [ 169 ] * xx [ 226 ] - xx [ 375 ] * xx [ 174 ] + xx [ 237 ] * xx [ 178 ] + xx [ 242 ] * xx [ 283 ] ; xx [ 197 ] = xx [ 217 ] + xx [ 141 ] ; xx [ 217 ] = ( xx [ 51 ] - ( xx [ 133 ] + xx [ 197 ] * xx [ 52 ] ) ) / xx [ 249 ] ; xx [ 218 ] = xx [ 252 ] * xx [ 173 ] ; xx [ 219 ] = xx [ 393 ] * xx [ 169 ] - xx [ 299 ] * xx [ 174 ] + xx [ 396 ] * xx [ 178 ] + xx [ 375 ] * xx [ 283 ] - xx [ 40 ] * xx [ 92 ] ; xx [ 221 ] = xx [ 665 ] + xx [ 10 ] - ( xx [ 187 ] * xx [ 54 ] + xx [ 70 ] * xx [ 238 ] ) * xx [ 1 ] + xx [ 93 ] + xx [ 195 ] + xx [ 389 ] * xx [ 217 ] ; xx [ 222 ] = xx [ 666 ] + xx [ 27 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 70 ] - xx [ 54 ] * xx [ 238 ] ) - xx [ 218 ] + xx [ 219 ] + xx [ 382 ] * xx [ 217 ] ; xx [ 223 ] = xx [ 133 ] + xx [ 232 ] * xx [ 217 ] ; pm_math_Quaternion_xform_ra ( xx + 527 , xx + 221 , xx + 309 ) ; xx [ 10 ] = xx [ 169 ] * xx [ 383 ] - xx [ 396 ] * xx [ 174 ] + xx [ 246 ] * xx [ 178 ] + xx [ 283 ] * xx [ 224 ] ; xx [ 27 ] = xx [ 173 ] + xx [ 169 ] * xx [ 395 ] + xx [ 92 ] * xx [ 174 ] + xx [ 261 ] * xx [ 40 ] ; xx [ 221 ] = xx [ 5 ] + xx [ 10 ] + xx [ 254 ] * xx [ 217 ] ; xx [ 222 ] = xx [ 197 ] + xx [ 248 ] * xx [ 217 ] ; xx [ 223 ] = xx [ 27 ] ; pm_math_Quaternion_xform_ra ( xx + 527 , xx + 221 , xx + 316 ) ; pm_math_Vector3_cross_ra ( xx + 398 , xx + 316 , xx + 221 ) ; xx [ 5 ] = xx [ 200 ] * state [ 9 ] ; xx [ 40 ] = xx [ 163 ] * state [ 9 ] ; xx [ 54 ] = xx [ 295 ] * xx [ 5 ] + xx [ 335 ] * xx [ 40 ] ; xx [ 70 ] = xx [ 1 ] * ( xx [ 216 ] * xx [ 206 ] - xx [ 172 ] * xx [ 272 ] ) ; xx [ 92 ] = xx [ 1 ] * ( xx [ 216 ] * xx [ 278 ] - xx [ 276 ] * xx [ 272 ] ) ; xx [ 133 ] = 0.175 ; xx [ 163 ] = input [ 7 ] - ( xx [ 90 ] * xx [ 276 ] + xx [ 203 ] * xx [ 278 ] ) * xx [ 1 ] ; xx [ 172 ] = xx [ 344 ] - xx [ 212 ] * xx [ 70 ] - ( xx [ 212 ] * xx [ 92 ] + xx [ 133 ] * xx [ 163 ] ) + xx [ 133 ] * xx [ 291 ] ; xx [ 173 ] = xx [ 437 ] - xx [ 19 ] - xx [ 21 ] - xx [ 428 ] + xx [ 450 ] - xx [ 83 ] - xx [ 85 ] - xx [ 459 ] + xx [ 477 ] - xx [ 160 ] - xx [ 162 ] - xx [ 468 ] + xx [ 486 ] - xx [ 209 ] - xx [ 211 ] - xx [ 495 ] ; xx [ 19 ] = xx [ 443 ] - xx [ 25 ] - xx [ 23 ] - xx [ 434 ] + xx [ 456 ] - xx [ 89 ] - xx [ 87 ] - xx [ 465 ] + xx [ 483 ] - xx [ 166 ] - xx [ 164 ] - xx [ 474 ] + xx [ 492 ] - xx [ 215 ] - xx [ 213 ] - xx [ 501 ] ; xx [ 21 ] = xx [ 173 ] * xx [ 5 ] + xx [ 19 ] * xx [ 40 ] ; xx [ 23 ] = ( xx [ 172 ] + xx [ 635 ] + xx [ 626 ] + xx [ 446 ] + xx [ 301 ] + xx [ 599 ] + xx [ 557 ] + xx [ 310 ] + xx [ 222 ] - xx [ 21 ] ) / xx [ 244 ] ; xx [ 25 ] = xx [ 293 ] + xx [ 634 ] + xx [ 625 ] + xx [ 445 ] + xx [ 300 ] + xx [ 598 ] + xx [ 556 ] + xx [ 309 ] + xx [ 221 ] - xx [ 54 ] - xx [ 201 ] * xx [ 23 ] ; xx [ 83 ] = xx [ 1 ] * ( xx [ 216 ] * xx [ 290 ] - xx [ 90 ] * xx [ 287 ] ) ; xx [ 85 ] = input [ 9 ] - ( xx [ 203 ] * xx [ 287 ] + xx [ 290 ] * xx [ 272 ] ) * xx [ 1 ] ; xx [ 87 ] = xx [ 345 ] + xx [ 18 ] * xx [ 70 ] + xx [ 133 ] * xx [ 285 ] + xx [ 133 ] * xx [ 83 ] + xx [ 18 ] * xx [ 85 ] ; xx [ 18 ] = xx [ 342 ] * xx [ 5 ] + xx [ 20 ] * xx [ 40 ] ; xx [ 20 ] = ( xx [ 25 ] - ( xx [ 150 ] * xx [ 373 ] * ( xx [ 87 ] + xx [ 636 ] + xx [ 627 ] + xx [ 447 ] + xx [ 302 ] + xx [ 600 ] + xx [ 558 ] + xx [ 311 ] + xx [ 223 ] - xx [ 18 ] - xx [ 280 ] * xx [ 23 ] ) + xx [ 373 ] * xx [ 25 ] * xx [ 373 ] ) * xx [ 1 ] ) / xx [ 82 ] ; xx [ 25 ] = xx [ 203 ] * input [ 8 ] ; xx [ 89 ] = xx [ 90 ] * input [ 8 ] ; xx [ 133 ] = xx [ 70 ] + xx [ 92 ] + xx [ 1 ] * ( xx [ 216 ] * xx [ 25 ] - xx [ 89 ] * xx [ 272 ] ) + xx [ 85 ] ; xx [ 70 ] = xx [ 158 ] * xx [ 5 ] + xx [ 279 ] * xx [ 40 ] ; xx [ 85 ] = xx [ 644 ] - xx [ 133 ] + xx [ 321 ] + xx [ 650 ] + xx [ 316 ] - xx [ 70 ] - xx [ 63 ] * xx [ 23 ] ; xx [ 92 ] = xx [ 291 ] - ( xx [ 210 ] + xx [ 163 ] + input [ 8 ] - ( xx [ 90 ] * xx [ 89 ] + xx [ 203 ] * xx [ 25 ] ) * xx [ 1 ] ) ; xx [ 158 ] = xx [ 207 ] * xx [ 5 ] + xx [ 286 ] * xx [ 40 ] ; xx [ 160 ] = xx [ 92 ] + xx [ 646 ] + xx [ 323 ] + xx [ 652 ] + xx [ 318 ] - xx [ 158 ] - xx [ 374 ] * xx [ 23 ] ; xx [ 162 ] = xx [ 373 ] * xx [ 160 ] ; xx [ 163 ] = xx [ 373 ] * xx [ 85 ] ; xx [ 164 ] = xx [ 160 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 163 ] - xx [ 162 ] * xx [ 373 ] ) - xx [ 20 ] * xx [ 205 ] ; xx [ 160 ] = xx [ 4 ] * xx [ 164 ] ; xx [ 166 ] = xx [ 275 ] + xx [ 285 ] + ( xx [ 216 ] * xx [ 89 ] + xx [ 25 ] * xx [ 272 ] ) * xx [ 1 ] + xx [ 83 ] ; xx [ 25 ] = xx [ 78 ] * xx [ 5 ] + xx [ 165 ] * xx [ 40 ] ; xx [ 78 ] = xx [ 645 ] - xx [ 166 ] + xx [ 322 ] + xx [ 651 ] + xx [ 317 ] - xx [ 25 ] - xx [ 3 ] * xx [ 23 ] - xx [ 20 ] * xx [ 199 ] ; xx [ 83 ] = xx [ 4 ] * xx [ 78 ] ; xx [ 209 ] = xx [ 20 ] * xx [ 289 ] - ( xx [ 85 ] - ( xx [ 150 ] * xx [ 162 ] + xx [ 163 ] * xx [ 373 ] ) * xx [ 1 ] ) ; xx [ 210 ] = ( xx [ 2 ] * xx [ 160 ] + xx [ 83 ] * xx [ 4 ] ) * xx [ 1 ] - xx [ 78 ] ; xx [ 211 ] = - ( xx [ 164 ] + xx [ 1 ] * ( xx [ 2 ] * xx [ 83 ] - xx [ 160 ] * xx [ 4 ] ) ) ; solveSymmetricPosDef ( xx + 348 , xx + 209 , 3 , 1 , xx + 162 , xx + 221 ) ; xx [ 78 ] = 9.806649999999999 ; xx [ 83 ] = xx [ 199 ] - xx [ 204 ] * xx [ 26 ] ; xx [ 85 ] = xx [ 205 ] - xx [ 80 ] * xx [ 26 ] ; xx [ 89 ] = xx [ 63 ] - xx [ 220 ] * xx [ 320 ] ; xx [ 160 ] = xx [ 374 ] - xx [ 220 ] * xx [ 75 ] ; xx [ 75 ] = xx [ 159 ] * ( ( xx [ 173 ] - xx [ 220 ] * xx [ 297 ] ) * xx [ 271 ] - xx [ 73 ] * ( xx [ 19 ] - xx [ 280 ] * xx [ 220 ] / xx [ 244 ] ) ) ; xx [ 19 ] = xx [ 6 ] * ( xx [ 159 ] * ( xx [ 89 ] * xx [ 271 ] - xx [ 73 ] * xx [ 160 ] ) - xx [ 84 ] * xx [ 75 ] ) ; xx [ 165 ] = xx [ 73 ] * xx [ 341 ] + xx [ 271 ] * xx [ 24 ] ; xx [ 24 ] = ( xx [ 73 ] * xx [ 277 ] + xx [ 271 ] * xx [ 288 ] - xx [ 165 ] * xx [ 84 ] ) * xx [ 6 ] ; xx [ 173 ] = ( xx [ 3 ] - xx [ 220 ] * xx [ 76 ] ) * xx [ 159 ] * xx [ 159 ] - xx [ 204 ] * xx [ 75 ] ; xx [ 76 ] = ( xx [ 73 ] * xx [ 89 ] + xx [ 160 ] * xx [ 271 ] ) * xx [ 159 ] - xx [ 80 ] * xx [ 75 ] ; xx [ 75 ] = xx [ 88 ] * xx [ 173 ] - xx [ 208 ] * xx [ 76 ] ; xx [ 89 ] = xx [ 73 ] * xx [ 155 ] + xx [ 167 ] * xx [ 271 ] - xx [ 165 ] * xx [ 204 ] ; xx [ 155 ] = xx [ 152 ] * xx [ 73 ] + xx [ 156 ] * xx [ 271 ] - xx [ 165 ] * xx [ 80 ] ; xx [ 80 ] = xx [ 89 ] * xx [ 88 ] - xx [ 208 ] * xx [ 155 ] ; xx [ 152 ] = xx [ 208 ] * xx [ 173 ] + xx [ 76 ] * xx [ 88 ] ; xx [ 76 ] = xx [ 208 ] * xx [ 89 ] + xx [ 155 ] * xx [ 88 ] ; xx [ 89 ] = xx [ 6 ] * ( xx [ 159 ] * ( xx [ 77 ] * xx [ 271 ] - xx [ 73 ] * xx [ 74 ] ) - xx [ 202 ] ) ; xx [ 74 ] = ( xx [ 73 ] * xx [ 79 ] + xx [ 271 ] * xx [ 81 ] - xx [ 214 ] ) * xx [ 6 ] ; xx [ 427 ] = xx [ 6 ] * ( xx [ 289 ] - xx [ 84 ] * xx [ 26 ] ) * xx [ 6 ] ; xx [ 428 ] = xx [ 6 ] * ( xx [ 88 ] * xx [ 83 ] - xx [ 208 ] * xx [ 85 ] ) ; xx [ 429 ] = ( xx [ 208 ] * xx [ 83 ] + xx [ 88 ] * xx [ 85 ] ) * xx [ 6 ] ; xx [ 430 ] = xx [ 19 ] * xx [ 88 ] - xx [ 208 ] * xx [ 24 ] ; xx [ 431 ] = xx [ 88 ] * xx [ 75 ] - xx [ 208 ] * xx [ 80 ] ; xx [ 432 ] = xx [ 152 ] * xx [ 88 ] - xx [ 76 ] * xx [ 208 ] ; xx [ 433 ] = xx [ 208 ] * xx [ 19 ] + xx [ 24 ] * xx [ 88 ] ; xx [ 434 ] = xx [ 208 ] * xx [ 75 ] + xx [ 88 ] * xx [ 80 ] ; xx [ 435 ] = xx [ 152 ] * xx [ 208 ] + xx [ 76 ] * xx [ 88 ] ; xx [ 436 ] = xx [ 86 ] ; xx [ 437 ] = xx [ 273 ] ; xx [ 438 ] = xx [ 274 ] ; xx [ 439 ] = xx [ 89 ] * xx [ 88 ] - xx [ 208 ] * xx [ 74 ] ; xx [ 440 ] = xx [ 161 ] ; xx [ 441 ] = xx [ 153 ] ; xx [ 442 ] = xx [ 208 ] * xx [ 89 ] + xx [ 74 ] * xx [ 88 ] ; xx [ 443 ] = xx [ 208 ] * xx [ 151 ] + xx [ 88 ] * xx [ 157 ] ; xx [ 444 ] = xx [ 154 ] ; solveSymmetricPosDef ( xx + 348 , xx + 427 , 3 , 6 , xx + 445 , xx + 73 ) ; xx [ 6 ] = xx [ 78 ] * xx [ 460 ] ; xx [ 19 ] = xx [ 162 ] - xx [ 6 ] ; xx [ 24 ] = xx [ 78 ] * xx [ 461 ] ; xx [ 26 ] = xx [ 163 ] - xx [ 24 ] ; xx [ 73 ] = xx [ 78 ] * xx [ 462 ] ; xx [ 74 ] = xx [ 78 ] + xx [ 164 ] - xx [ 73 ] ; xx [ 75 ] = xx [ 74 ] * xx [ 4 ] ; xx [ 76 ] = xx [ 4 ] * xx [ 26 ] ; xx [ 77 ] = xx [ 26 ] + xx [ 1 ] * ( xx [ 2 ] * xx [ 75 ] - xx [ 76 ] * xx [ 4 ] ) ; xx [ 26 ] = xx [ 74 ] - ( xx [ 2 ] * xx [ 76 ] + xx [ 75 ] * xx [ 4 ] ) * xx [ 1 ] ; xx [ 74 ] = xx [ 19 ] ; xx [ 75 ] = xx [ 77 ] ; xx [ 76 ] = xx [ 26 ] ; xx [ 79 ] = xx [ 20 ] + pm_math_Vector3_dot_ra ( xx + 551 , xx + 74 ) ; xx [ 20 ] = xx [ 79 ] * xx [ 373 ] ; xx [ 74 ] = xx [ 1 ] * xx [ 20 ] * xx [ 373 ] - xx [ 79 ] ; xx [ 75 ] = xx [ 373 ] * xx [ 26 ] ; xx [ 76 ] = xx [ 373 ] * xx [ 19 ] ; xx [ 79 ] = xx [ 19 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 75 ] - xx [ 76 ] * xx [ 373 ] ) ; xx [ 19 ] = xx [ 26 ] - ( xx [ 150 ] * xx [ 76 ] + xx [ 75 ] * xx [ 373 ] ) * xx [ 1 ] ; xx [ 83 ] = xx [ 79 ] ; xx [ 84 ] = xx [ 77 ] ; xx [ 85 ] = xx [ 19 ] ; xx [ 26 ] = xx [ 1 ] * xx [ 150 ] * xx [ 20 ] ; xx [ 151 ] = xx [ 74 ] - xx [ 5 ] ; xx [ 152 ] = - ( xx [ 23 ] - ( pm_math_Vector3_dot_ra ( xx + 546 , xx + 83 ) - ( xx [ 297 ] * xx [ 74 ] + xx [ 22 ] * xx [ 26 ] ) ) ) ; xx [ 153 ] = xx [ 26 ] - xx [ 40 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 151 , xx + 74 ) ; xx [ 20 ] = xx [ 74 ] + xx [ 169 ] ; xx [ 23 ] = xx [ 75 ] - xx [ 174 ] ; xx [ 26 ] = xx [ 238 ] * xx [ 23 ] ; xx [ 80 ] = xx [ 20 ] * xx [ 238 ] ; pm_math_Vector3_cross_ra ( xx + 151 , xx + 398 , xx + 83 ) ; xx [ 154 ] = xx [ 79 ] + xx [ 83 ] ; xx [ 155 ] = xx [ 77 ] + xx [ 84 ] ; xx [ 156 ] = xx [ 19 ] + xx [ 85 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 154 , xx + 83 ) ; xx [ 81 ] = xx [ 217 ] - ( pm_math_Vector3_dot_ra ( xx + 524 , xx + 74 ) + xx [ 250 ] * xx [ 83 ] + xx [ 256 ] * xx [ 84 ] ) ; xx [ 74 ] = xx [ 76 ] + xx [ 81 ] ; xx [ 154 ] = xx [ 20 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 26 ] - xx [ 80 ] * xx [ 238 ] ) ; xx [ 155 ] = xx [ 23 ] - ( xx [ 187 ] * xx [ 80 ] + xx [ 26 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 156 ] = xx [ 74 ] ; xx [ 20 ] = xx [ 83 ] + xx [ 178 ] - xx [ 74 ] * xx [ 241 ] ; xx [ 23 ] = xx [ 84 ] + xx [ 52 ] * xx [ 81 ] + xx [ 283 ] + xx [ 74 ] * xx [ 252 ] ; xx [ 26 ] = xx [ 23 ] * xx [ 238 ] ; xx [ 74 ] = xx [ 20 ] * xx [ 238 ] ; xx [ 75 ] = xx [ 231 ] + pm_math_Vector3_dot_ra ( xx + 567 , xx + 154 ) + ( xx [ 20 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 26 ] - xx [ 74 ] * xx [ 238 ] ) ) * xx [ 236 ] + xx [ 228 ] * ( xx [ 23 ] - ( xx [ 187 ] * xx [ 74 ] + xx [ 26 ] * xx [ 238 ] ) * xx [ 1 ] ) ; xx [ 20 ] = state [ 13 ] * state [ 13 ] ; xx [ 23 ] = xx [ 20 ] * ( xx [ 251 ] - xx [ 41 ] ) ; xx [ 26 ] = xx [ 188 ] * xx [ 23 ] ; xx [ 74 ] = xx [ 241 ] * xx [ 20 ] ; xx [ 20 ] = xx [ 188 ] * xx [ 74 ] ; xx [ 76 ] = xx [ 20 ] + xx [ 186 ] * xx [ 23 ] ; xx [ 83 ] = - xx [ 20 ] ; xx [ 84 ] = - xx [ 26 ] ; xx [ 85 ] = xx [ 76 ] ; pm_math_Vector3_cross_ra ( xx + 503 , xx + 83 , xx + 154 ) ; xx [ 20 ] = xx [ 190 ] * state [ 11 ] * state [ 11 ] ; xx [ 23 ] = xx [ 1 ] * xx [ 191 ] * state [ 11 ] * state [ 11 ] ; xx [ 80 ] = state [ 11 ] * state [ 11 ] ; xx [ 83 ] = xx [ 1 ] * xx [ 240 ] * state [ 13 ] * state [ 11 ] ; xx [ 84 ] = xx [ 188 ] * xx [ 83 ] ; xx [ 85 ] = xx [ 386 ] * state [ 13 ] * state [ 11 ] ; xx [ 86 ] = xx [ 188 ] * xx [ 85 ] ; xx [ 88 ] = xx [ 84 ] - xx [ 186 ] * xx [ 85 ] ; xx [ 159 ] = - xx [ 84 ] ; xx [ 160 ] = xx [ 86 ] ; xx [ 161 ] = xx [ 88 ] ; pm_math_Vector3_cross_ra ( xx + 503 , xx + 159 , xx + 162 ) ; xx [ 84 ] = xx [ 198 ] * state [ 13 ] * state [ 13 ] ; xx [ 85 ] = xx [ 1 ] * xx [ 7 ] * state [ 13 ] * state [ 13 ] ; xx [ 7 ] = 4.0 ; xx [ 89 ] = state [ 19 ] * state [ 19 ] ; xx [ 157 ] = xx [ 89 ] * ( xx [ 176 ] - xx [ 41 ] ) ; xx [ 159 ] = xx [ 137 ] * xx [ 157 ] ; xx [ 160 ] = xx [ 175 ] * xx [ 89 ] ; xx [ 89 ] = xx [ 137 ] * xx [ 160 ] ; xx [ 161 ] = xx [ 89 ] + xx [ 135 ] * xx [ 157 ] ; xx [ 206 ] = - xx [ 89 ] ; xx [ 207 ] = - xx [ 159 ] ; xx [ 208 ] = xx [ 161 ] ; pm_math_Vector3_cross_ra ( xx + 531 , xx + 206 , xx + 209 ) ; xx [ 89 ] = xx [ 142 ] * state [ 17 ] * state [ 17 ] ; xx [ 157 ] = xx [ 1 ] * xx [ 143 ] * state [ 17 ] * state [ 17 ] ; xx [ 143 ] = state [ 17 ] * state [ 17 ] ; xx [ 165 ] = xx [ 1 ] * xx [ 180 ] * state [ 19 ] * state [ 17 ] ; xx [ 167 ] = xx [ 137 ] * xx [ 165 ] ; xx [ 173 ] = xx [ 247 ] * state [ 19 ] * state [ 17 ] ; xx [ 176 ] = xx [ 137 ] * xx [ 173 ] ; xx [ 137 ] = xx [ 167 ] - xx [ 135 ] * xx [ 173 ] ; xx [ 206 ] = - xx [ 167 ] ; xx [ 207 ] = xx [ 176 ] ; xx [ 208 ] = xx [ 137 ] ; pm_math_Vector3_cross_ra ( xx + 531 , xx + 206 , xx + 212 ) ; xx [ 167 ] = xx [ 168 ] * state [ 19 ] * state [ 19 ] ; xx [ 173 ] = xx [ 1 ] * xx [ 131 ] * state [ 19 ] * state [ 19 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 573 , xx + 151 , xx + 206 ) ; pm_math_Vector3_cross_ra ( xx + 151 , xx + 330 , xx + 220 ) ; xx [ 245 ] = xx [ 79 ] + xx [ 220 ] ; xx [ 246 ] = xx [ 77 ] + xx [ 221 ] ; xx [ 247 ] = xx [ 19 ] + xx [ 222 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 573 , xx + 245 , xx + 220 ) ; xx [ 131 ] = xx [ 120 ] - ( xx [ 122 ] * xx [ 208 ] + xx [ 181 ] * xx [ 220 ] + xx [ 185 ] * xx [ 221 ] ) ; xx [ 120 ] = xx [ 208 ] + xx [ 131 ] ; xx [ 180 ] = xx [ 221 ] + xx [ 52 ] * xx [ 131 ] + xx [ 597 ] + xx [ 120 ] * xx [ 177 ] ; xx [ 188 ] = xx [ 281 ] + xx [ 120 ] * xx [ 328 ] + xx [ 508 ] * ( xx [ 180 ] - ( xx [ 136 ] * ( xx [ 220 ] + xx [ 103 ] - xx [ 120 ] * xx [ 175 ] ) * xx [ 170 ] + xx [ 180 ] * xx [ 170 ] * xx [ 170 ] ) * xx [ 1 ] ) ; xx [ 120 ] = xx [ 1 ] * xx [ 193 ] * state [ 11 ] * state [ 11 ] ; xx [ 154 ] = xx [ 1 ] * xx [ 145 ] * state [ 17 ] * state [ 17 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx + 151 , xx + 206 ) ; xx [ 145 ] = xx [ 206 ] + xx [ 138 ] ; xx [ 162 ] = xx [ 207 ] - xx [ 255 ] ; xx [ 180 ] = xx [ 116 ] * xx [ 162 ] ; xx [ 191 ] = xx [ 145 ] * xx [ 116 ] ; pm_math_Vector3_cross_ra ( xx + 151 , xx + 324 , xx + 220 ) ; xx [ 245 ] = xx [ 79 ] + xx [ 220 ] ; xx [ 246 ] = xx [ 77 ] + xx [ 221 ] ; xx [ 247 ] = xx [ 19 ] + xx [ 222 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx + 245 , xx + 220 ) ; xx [ 193 ] = xx [ 99 ] - ( pm_math_Vector3_dot_ra ( xx + 591 , xx + 206 ) + xx [ 128 ] * xx [ 220 ] + xx [ 134 ] * xx [ 221 ] ) ; xx [ 99 ] = xx [ 208 ] + xx [ 193 ] ; xx [ 206 ] = xx [ 145 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 180 ] - xx [ 191 ] * xx [ 116 ] ) ; xx [ 207 ] = xx [ 162 ] - ( xx [ 61 ] * xx [ 191 ] + xx [ 180 ] * xx [ 116 ] ) * xx [ 1 ] ; xx [ 208 ] = xx [ 99 ] ; xx [ 145 ] = xx [ 220 ] + xx [ 258 ] - xx [ 99 ] * xx [ 119 ] ; xx [ 162 ] = xx [ 221 ] + xx [ 52 ] * xx [ 193 ] + xx [ 595 ] + xx [ 99 ] * xx [ 130 ] ; xx [ 99 ] = xx [ 162 ] * xx [ 116 ] ; xx [ 180 ] = xx [ 145 ] * xx [ 116 ] ; xx [ 191 ] = xx [ 109 ] + pm_math_Vector3_dot_ra ( xx + 602 , xx + 206 ) + ( xx [ 145 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 99 ] - xx [ 180 ] * xx [ 116 ] ) ) * xx [ 114 ] + xx [ 105 ] * ( xx [ 162 ] - ( xx [ 61 ] * xx [ 180 ] + xx [ 99 ] * xx [ 116 ] ) * xx [ 1 ] ) ; xx [ 99 ] = state [ 23 ] * state [ 23 ] ; xx [ 109 ] = xx [ 99 ] * ( xx [ 129 ] - xx [ 41 ] ) ; xx [ 129 ] = xx [ 62 ] * xx [ 109 ] ; xx [ 145 ] = xx [ 119 ] * xx [ 99 ] ; xx [ 99 ] = xx [ 62 ] * xx [ 145 ] ; xx [ 162 ] = xx [ 99 ] + xx [ 60 ] * xx [ 109 ] ; xx [ 206 ] = xx [ 99 ] ; xx [ 207 ] = xx [ 129 ] ; xx [ 208 ] = - xx [ 162 ] ; pm_math_Vector3_cross_ra ( xx + 577 , xx + 206 , xx + 220 ) ; xx [ 99 ] = xx [ 65 ] * state [ 21 ] * state [ 21 ] ; xx [ 109 ] = xx [ 1 ] * xx [ 66 ] * state [ 21 ] * state [ 21 ] ; xx [ 66 ] = state [ 21 ] * state [ 21 ] ; xx [ 180 ] = xx [ 1 ] * xx [ 118 ] * state [ 23 ] * state [ 21 ] ; xx [ 118 ] = xx [ 62 ] * xx [ 180 ] ; xx [ 197 ] = xx [ 538 ] * state [ 23 ] * state [ 21 ] ; xx [ 200 ] = xx [ 62 ] * xx [ 197 ] ; xx [ 62 ] = xx [ 60 ] * xx [ 197 ] - xx [ 118 ] ; xx [ 206 ] = xx [ 118 ] ; xx [ 207 ] = - xx [ 200 ] ; xx [ 208 ] = xx [ 62 ] ; pm_math_Vector3_cross_ra ( xx + 577 , xx + 206 , xx + 245 ) ; xx [ 118 ] = xx [ 91 ] * state [ 23 ] * state [ 23 ] ; xx [ 197 ] = xx [ 1 ] * xx [ 58 ] * state [ 23 ] * state [ 23 ] ; xx [ 58 ] = xx [ 1 ] * xx [ 14 ] * state [ 27 ] * state [ 27 ] ; xx [ 14 ] = xx [ 13 ] * state [ 27 ] * state [ 27 ] ; xx [ 202 ] = xx [ 32 ] * state [ 29 ] * state [ 29 ] ; xx [ 204 ] = xx [ 1 ] * xx [ 29 ] * state [ 29 ] * state [ 29 ] ; xx [ 29 ] = state [ 29 ] * state [ 29 ] ; xx [ 206 ] = xx [ 29 ] * ( xx [ 43 ] - xx [ 41 ] ) ; xx [ 43 ] = xx [ 11 ] * xx [ 206 ] ; xx [ 207 ] = xx [ 42 ] * xx [ 29 ] ; xx [ 29 ] = xx [ 11 ] * xx [ 207 ] ; xx [ 208 ] = xx [ 29 ] + xx [ 9 ] * xx [ 206 ] ; xx [ 273 ] = xx [ 29 ] ; xx [ 274 ] = xx [ 43 ] ; xx [ 275 ] = - xx [ 208 ] ; pm_math_Vector3_cross_ra ( xx + 405 , xx + 273 , xx + 276 ) ; xx [ 29 ] = state [ 27 ] * state [ 27 ] ; xx [ 206 ] = xx [ 1 ] * xx [ 48 ] * state [ 29 ] * state [ 27 ] ; xx [ 48 ] = xx [ 11 ] * xx [ 206 ] ; xx [ 209 ] = xx [ 381 ] * state [ 29 ] * state [ 27 ] ; xx [ 212 ] = xx [ 11 ] * xx [ 209 ] ; xx [ 11 ] = xx [ 9 ] * xx [ 209 ] - xx [ 48 ] ; xx [ 273 ] = xx [ 48 ] ; xx [ 274 ] = - xx [ 212 ] ; xx [ 275 ] = xx [ 11 ] ; pm_math_Vector3_cross_ra ( xx + 405 , xx + 273 , xx + 284 ) ; pm_math_Quaternion_inverseXform_ra ( xx + 337 , xx + 151 , xx + 273 ) ; pm_math_Vector3_cross_ra ( xx + 151 , xx + 265 , xx + 290 ) ; xx [ 151 ] = xx [ 79 ] + xx [ 290 ] ; xx [ 152 ] = xx [ 77 ] + xx [ 291 ] ; xx [ 153 ] = xx [ 19 ] + xx [ 292 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 337 , xx + 151 , xx + 290 ) ; xx [ 19 ] = xx [ 49 ] - ( xx [ 403 ] * xx [ 275 ] + xx [ 57 ] * xx [ 290 ] + xx [ 59 ] * xx [ 291 ] ) ; xx [ 48 ] = xx [ 275 ] + xx [ 19 ] ; xx [ 49 ] = xx [ 291 ] + xx [ 52 ] * xx [ 19 ] + xx [ 410 ] + xx [ 48 ] * xx [ 44 ] ; xx [ 77 ] = xx [ 243 ] + xx [ 48 ] * xx [ 328 ] + xx [ 508 ] * ( xx [ 49 ] - ( xx [ 30 ] * ( xx [ 290 ] + xx [ 367 ] - xx [ 48 ] * xx [ 42 ] ) * xx [ 35 ] + xx [ 49 ] * xx [ 35 ] * xx [ 35 ] ) * xx [ 1 ] ) ; xx [ 48 ] = xx [ 1 ] * xx [ 68 ] * state [ 21 ] * state [ 21 ] ; xx [ 49 ] = xx [ 1 ] * xx [ 16 ] * state [ 27 ] * state [ 27 ] ; xx [ 273 ] = xx [ 75 ] * xx [ 426 ] - ( ( xx [ 186 ] * xx [ 26 ] + xx [ 155 ] ) * xx [ 1 ] - xx [ 74 ] - ( xx [ 241 ] * xx [ 20 ] + xx [ 252 ] * xx [ 23 ] + xx [ 196 ] * xx [ 80 ] ) + xx [ 1 ] * ( xx [ 1 ] * ( xx [ 163 ] - xx [ 186 ] * xx [ 86 ] ) - xx [ 83 ] ) - ( xx [ 23 ] * xx [ 198 ] + xx [ 239 ] * xx [ 20 ] + xx [ 192 ] * xx [ 84 ] + xx [ 85 ] * xx [ 190 ] - xx [ 7 ] * ( xx [ 514 ] * xx [ 510 ] + xx [ 509 ] * xx [ 510 ] ) * state [ 11 ] * state [ 13 ] ) * xx [ 41 ] - ( ( xx [ 135 ] * xx [ 159 ] + xx [ 210 ] ) * xx [ 1 ] - xx [ 160 ] - ( xx [ 175 ] * xx [ 89 ] + xx [ 177 ] * xx [ 157 ] + xx [ 327 ] * xx [ 143 ] ) + xx [ 1 ] * ( xx [ 1 ] * ( xx [ 213 ] - xx [ 135 ] * xx [ 176 ] ) - xx [ 165 ] ) - xx [ 41 ] * ( xx [ 7 ] * ( xx [ 542 ] * xx [ 517 ] + xx [ 537 ] * xx [ 517 ] ) * state [ 17 ] * state [ 19 ] + xx [ 157 ] * xx [ 168 ] + xx [ 171 ] * xx [ 89 ] + xx [ 144 ] * xx [ 167 ] + xx [ 173 ] * xx [ 142 ] ) ) + xx [ 515 ] * xx [ 81 ] ) + xx [ 518 ] * xx [ 131 ] - xx [ 188 ] * xx [ 543 ] ; xx [ 274 ] = xx [ 75 ] * xx [ 388 ] - ( xx [ 184 ] * xx [ 80 ] - ( xx [ 241 ] * xx [ 23 ] + xx [ 252 ] * xx [ 120 ] ) + ( xx [ 156 ] - xx [ 186 ] * xx [ 76 ] ) * xx [ 1 ] + ( xx [ 164 ] - xx [ 186 ] * xx [ 88 ] ) * xx [ 7 ] - ( xx [ 120 ] * xx [ 198 ] + xx [ 239 ] * xx [ 23 ] + xx [ 194 ] * xx [ 84 ] + xx [ 192 ] * xx [ 85 ] + xx [ 7 ] * ( xx [ 514 ] * xx [ 509 ] - xx [ 510 ] * xx [ 510 ] ) * state [ 11 ] * state [ 13 ] ) * xx [ 41 ] - ( xx [ 189 ] * xx [ 143 ] - ( xx [ 175 ] * xx [ 157 ] + xx [ 177 ] * xx [ 154 ] ) + ( xx [ 211 ] - xx [ 135 ] * xx [ 161 ] ) * xx [ 1 ] + ( xx [ 214 ] - xx [ 135 ] * xx [ 137 ] ) * xx [ 7 ] - ( xx [ 154 ] * xx [ 168 ] + xx [ 171 ] * xx [ 157 ] + xx [ 146 ] * xx [ 167 ] + xx [ 144 ] * xx [ 173 ] + xx [ 7 ] * ( xx [ 542 ] * xx [ 537 ] - xx [ 517 ] * xx [ 517 ] ) * state [ 17 ] * state [ 19 ] ) * xx [ 41 ] ) + xx [ 507 ] * xx [ 81 ] ) + xx [ 536 ] * xx [ 131 ] - xx [ 188 ] * xx [ 521 ] ; xx [ 275 ] = xx [ 191 ] * xx [ 586 ] - ( ( xx [ 60 ] * xx [ 129 ] + xx [ 221 ] ) * xx [ 1 ] - xx [ 145 ] - ( xx [ 119 ] * xx [ 99 ] + xx [ 130 ] * xx [ 109 ] + xx [ 71 ] * xx [ 66 ] ) + xx [ 1 ] * ( xx [ 1 ] * ( xx [ 246 ] - xx [ 60 ] * xx [ 200 ] ) - xx [ 180 ] ) - ( xx [ 109 ] * xx [ 91 ] + xx [ 117 ] * xx [ 99 ] + xx [ 67 ] * xx [ 118 ] + xx [ 197 ] * xx [ 65 ] + xx [ 7 ] * ( xx [ 582 ] * xx [ 555 ] + xx [ 580 ] * xx [ 555 ] ) * state [ 21 ] * state [ 23 ] ) * xx [ 41 ] - ( xx [ 41 ] * ( xx [ 7 ] * ( xx [ 421 ] * xx [ 414 ] + xx [ 415 ] * xx [ 414 ] ) * state [ 27 ] * state [ 29 ] - ( xx [ 58 ] * xx [ 32 ] + xx [ 36 ] * xx [ 14 ] + xx [ 15 ] * xx [ 202 ] + xx [ 204 ] * xx [ 13 ] ) ) + ( xx [ 9 ] * xx [ 43 ] + xx [ 277 ] ) * xx [ 1 ] - xx [ 207 ] - ( xx [ 42 ] * xx [ 14 ] + xx [ 44 ] * xx [ 58 ] + xx [ 259 ] * xx [ 29 ] ) + xx [ 1 ] * ( xx [ 1 ] * ( xx [ 285 ] - xx [ 9 ] * xx [ 212 ] ) - xx [ 206 ] ) ) + xx [ 549 ] * xx [ 193 ] ) + xx [ 401 ] * xx [ 19 ] - xx [ 77 ] * xx [ 422 ] ; xx [ 276 ] = xx [ 191 ] * xx [ 540 ] - ( xx [ 64 ] * xx [ 66 ] - ( xx [ 119 ] * xx [ 109 ] + xx [ 130 ] * xx [ 48 ] ) + ( xx [ 222 ] - xx [ 60 ] * xx [ 162 ] ) * xx [ 1 ] + ( xx [ 60 ] * xx [ 62 ] + xx [ 247 ] ) * xx [ 7 ] - ( xx [ 48 ] * xx [ 91 ] + xx [ 117 ] * xx [ 109 ] + xx [ 69 ] * xx [ 118 ] + xx [ 67 ] * xx [ 197 ] + xx [ 7 ] * ( xx [ 582 ] * xx [ 580 ] - xx [ 555 ] * xx [ 555 ] ) * state [ 21 ] * state [ 23 ] ) * xx [ 41 ] - ( xx [ 264 ] * xx [ 29 ] - ( xx [ 42 ] * xx [ 58 ] + xx [ 44 ] * xx [ 49 ] ) + ( xx [ 278 ] - xx [ 9 ] * xx [ 208 ] ) * xx [ 1 ] + ( xx [ 9 ] * xx [ 11 ] + xx [ 286 ] ) * xx [ 7 ] - ( xx [ 49 ] * xx [ 32 ] + xx [ 36 ] * xx [ 58 ] + xx [ 17 ] * xx [ 202 ] + xx [ 15 ] * xx [ 204 ] + xx [ 7 ] * ( xx [ 421 ] * xx [ 415 ] - xx [ 414 ] * xx [ 414 ] ) * state [ 27 ] * state [ 29 ] ) * xx [ 41 ] ) + xx [ 583 ] * xx [ 193 ] ) + xx [ 523 ] * xx [ 19 ] - xx [ 77 ] * xx [ 397 ] ; memcpy ( xx + 427 , xx + 609 , 16 * sizeof ( double ) ) ; factorAndSolveSymmetric ( xx + 427 , 4 , xx + 64 , ii + 0 , xx + 273 , xx + 13 , xx + 443 ) ; xx [ 7 ] = ( xx [ 376 ] + xx [ 422 ] * xx [ 15 ] + xx [ 16 ] * xx [ 397 ] ) / xx [ 544 ] ; xx [ 9 ] = xx [ 370 ] - xx [ 148 ] * xx [ 7 ] ; xx [ 11 ] = xx [ 35 ] * xx [ 9 ] ; xx [ 17 ] = xx [ 9 ] + xx [ 1 ] * ( xx [ 366 ] - xx [ 11 ] * xx [ 35 ] ) ; xx [ 9 ] = xx [ 516 ] - ( xx [ 30 ] * xx [ 11 ] + xx [ 378 ] ) * xx [ 1 ] ; xx [ 11 ] = xx [ 368 ] + xx [ 417 ] - xx [ 346 ] * xx [ 7 ] + xx [ 44 ] * xx [ 17 ] - xx [ 42 ] * xx [ 9 ] + xx [ 294 ] ; xx [ 19 ] = xx [ 17 ] + xx [ 519 ] ; xx [ 17 ] = ( xx [ 409 ] - ( xx [ 11 ] + xx [ 19 ] * xx [ 52 ] ) - ( xx [ 401 ] * xx [ 15 ] + xx [ 16 ] * xx [ 523 ] ) ) / xx [ 56 ] ; xx [ 64 ] = xx [ 357 ] ; xx [ 65 ] = xx [ 364 ] ; xx [ 66 ] = xx [ 11 ] + xx [ 33 ] * xx [ 17 ] ; pm_math_Quaternion_xform_ra ( xx + 337 , xx + 64 , xx + 67 ) ; xx [ 64 ] = xx [ 9 ] + xx [ 46 ] + xx [ 53 ] * xx [ 17 ] ; xx [ 65 ] = xx [ 19 ] + xx [ 31 ] * xx [ 17 ] ; xx [ 66 ] = xx [ 39 ] ; pm_math_Quaternion_xform_ra ( xx + 337 , xx + 64 , xx + 31 ) ; pm_math_Vector3_cross_ra ( xx + 265 , xx + 31 , xx + 64 ) ; xx [ 9 ] = xx [ 28 ] / xx [ 262 ] ; xx [ 11 ] = xx [ 664 ] + xx [ 12 ] + xx [ 262 ] * xx [ 9 ] + xx [ 363 ] + xx [ 404 ] ; xx [ 12 ] = ( xx [ 586 ] * xx [ 15 ] + xx [ 540 ] * xx [ 16 ] - ( xx [ 11 ] + xx [ 102 ] ) ) / xx [ 113 ] ; xx [ 19 ] = xx [ 329 ] - xx [ 270 ] * xx [ 12 ] ; xx [ 20 ] = xx [ 50 ] + xx [ 305 ] * xx [ 12 ] ; xx [ 23 ] = xx [ 20 ] * xx [ 116 ] ; xx [ 26 ] = xx [ 116 ] * xx [ 19 ] ; xx [ 28 ] = xx [ 106 ] + xx [ 112 ] * xx [ 12 ] ; xx [ 29 ] = xx [ 304 ] + xx [ 107 ] * xx [ 12 ] ; xx [ 36 ] = xx [ 29 ] * xx [ 116 ] ; xx [ 39 ] = xx [ 28 ] * xx [ 116 ] ; xx [ 41 ] = xx [ 28 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 36 ] - xx [ 39 ] * xx [ 116 ] ) ; xx [ 28 ] = xx [ 29 ] - ( xx [ 61 ] * xx [ 39 ] + xx [ 36 ] * xx [ 116 ] ) * xx [ 1 ] ; xx [ 29 ] = xx [ 658 ] + xx [ 11 ] + xx [ 111 ] * xx [ 12 ] + xx [ 41 ] * xx [ 130 ] - xx [ 119 ] * xx [ 28 ] + xx [ 45 ] ; xx [ 11 ] = xx [ 41 ] + xx [ 97 ] ; xx [ 36 ] = ( xx [ 37 ] - ( xx [ 29 ] + xx [ 11 ] * xx [ 52 ] ) + xx [ 549 ] * xx [ 15 ] + xx [ 583 ] * xx [ 16 ] ) / xx [ 127 ] ; xx [ 48 ] = xx [ 656 ] + xx [ 19 ] - ( xx [ 61 ] * xx [ 23 ] + xx [ 26 ] * xx [ 116 ] ) * xx [ 1 ] + xx [ 108 ] + xx [ 296 ] + xx [ 315 ] * xx [ 36 ] ; xx [ 49 ] = xx [ 657 ] + xx [ 20 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 26 ] - xx [ 23 ] * xx [ 116 ] ) - xx [ 104 ] + xx [ 115 ] + xx [ 308 ] * xx [ 36 ] ; xx [ 50 ] = xx [ 29 ] + xx [ 110 ] * xx [ 36 ] ; pm_math_Quaternion_xform_ra ( xx + 561 , xx + 48 , xx + 74 ) ; xx [ 48 ] = xx [ 28 ] + xx [ 47 ] + xx [ 132 ] * xx [ 36 ] ; xx [ 49 ] = xx [ 11 ] + xx [ 126 ] * xx [ 36 ] ; xx [ 50 ] = xx [ 72 ] ; pm_math_Quaternion_xform_ra ( xx + 561 , xx + 48 , xx + 45 ) ; pm_math_Vector3_cross_ra ( xx + 324 , xx + 45 , xx + 48 ) ; xx [ 11 ] = ( xx [ 123 ] + xx [ 543 ] * xx [ 13 ] + xx [ 14 ] * xx [ 521 ] ) / xx [ 544 ] ; xx [ 15 ] = xx [ 121 ] - xx [ 148 ] * xx [ 11 ] ; xx [ 16 ] = xx [ 170 ] * xx [ 15 ] ; xx [ 19 ] = xx [ 15 ] + xx [ 1 ] * ( xx [ 94 ] - xx [ 16 ] * xx [ 170 ] ) ; xx [ 15 ] = xx [ 303 ] - ( xx [ 136 ] * xx [ 16 ] + xx [ 124 ] ) * xx [ 1 ] ; xx [ 16 ] = xx [ 649 ] + xx [ 655 ] - xx [ 346 ] * xx [ 11 ] + xx [ 177 ] * xx [ 19 ] - xx [ 175 ] * xx [ 15 ] + xx [ 8 ] ; xx [ 8 ] = xx [ 19 ] + xx [ 253 ] ; xx [ 19 ] = ( xx [ 182 ] - ( xx [ 16 ] + xx [ 8 ] * xx [ 52 ] ) - ( xx [ 518 ] * xx [ 13 ] + xx [ 14 ] * xx [ 536 ] ) ) / xx [ 179 ] ; xx [ 79 ] = xx [ 269 ] ; xx [ 80 ] = xx [ 100 ] ; xx [ 81 ] = xx [ 16 ] + xx [ 55 ] * xx [ 19 ] ; pm_math_Quaternion_xform_ra ( xx + 573 , xx + 79 , xx + 83 ) ; xx [ 79 ] = xx [ 15 ] + xx [ 38 ] + xx [ 183 ] * xx [ 19 ] ; xx [ 80 ] = xx [ 8 ] + xx [ 149 ] * xx [ 19 ] ; xx [ 81 ] = xx [ 34 ] ; pm_math_Quaternion_xform_ra ( xx + 573 , xx + 79 , xx + 37 ) ; pm_math_Vector3_cross_ra ( xx + 330 , xx + 37 , xx + 79 ) ; xx [ 8 ] = xx [ 423 ] / xx [ 262 ] ; xx [ 15 ] = xx [ 513 ] + xx [ 0 ] + xx [ 262 ] * xx [ 8 ] + xx [ 419 ] + xx [ 394 ] ; xx [ 0 ] = ( xx [ 426 ] * xx [ 13 ] + xx [ 388 ] * xx [ 14 ] - ( xx [ 15 ] + xx [ 225 ] ) ) / xx [ 235 ] ; xx [ 16 ] = xx [ 139 ] + xx [ 372 ] * xx [ 0 ] ; xx [ 20 ] = xx [ 125 ] - xx [ 379 ] * xx [ 0 ] ; xx [ 23 ] = xx [ 20 ] * xx [ 238 ] ; xx [ 26 ] = xx [ 238 ] * xx [ 16 ] ; xx [ 28 ] = xx [ 229 ] + xx [ 234 ] * xx [ 0 ] ; xx [ 29 ] = xx [ 147 ] + xx [ 230 ] * xx [ 0 ] ; xx [ 34 ] = xx [ 29 ] * xx [ 238 ] ; xx [ 41 ] = xx [ 28 ] * xx [ 238 ] ; xx [ 43 ] = xx [ 28 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 34 ] - xx [ 41 ] * xx [ 238 ] ) ; xx [ 28 ] = xx [ 29 ] - ( xx [ 187 ] * xx [ 41 ] + xx [ 34 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 29 ] = xx [ 667 ] + xx [ 15 ] + xx [ 233 ] * xx [ 0 ] + xx [ 43 ] * xx [ 252 ] - xx [ 241 ] * xx [ 28 ] + xx [ 96 ] ; xx [ 15 ] = xx [ 43 ] + xx [ 141 ] ; xx [ 34 ] = ( xx [ 51 ] - ( xx [ 29 ] + xx [ 15 ] * xx [ 52 ] ) + xx [ 515 ] * xx [ 13 ] + xx [ 507 ] * xx [ 14 ] ) / xx [ 249 ] ; xx [ 106 ] = xx [ 665 ] + xx [ 16 ] - ( xx [ 187 ] * xx [ 23 ] + xx [ 26 ] * xx [ 238 ] ) * xx [ 1 ] + xx [ 93 ] + xx [ 195 ] + xx [ 389 ] * xx [ 34 ] ; xx [ 107 ] = xx [ 666 ] + xx [ 20 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 26 ] - xx [ 23 ] * xx [ 238 ] ) - xx [ 218 ] + xx [ 219 ] + xx [ 382 ] * xx [ 34 ] ; xx [ 108 ] = xx [ 29 ] + xx [ 232 ] * xx [ 34 ] ; pm_math_Quaternion_xform_ra ( xx + 527 , xx + 106 , xx + 109 ) ; xx [ 106 ] = xx [ 28 ] + xx [ 10 ] + xx [ 254 ] * xx [ 34 ] ; xx [ 107 ] = xx [ 15 ] + xx [ 248 ] * xx [ 34 ] ; xx [ 108 ] = xx [ 27 ] ; pm_math_Quaternion_xform_ra ( xx + 527 , xx + 106 , xx + 13 ) ; pm_math_Vector3_cross_ra ( xx + 398 , xx + 13 , xx + 26 ) ; xx [ 10 ] = ( xx [ 172 ] + xx [ 68 ] + xx [ 65 ] + xx [ 75 ] + xx [ 49 ] + xx [ 84 ] + xx [ 80 ] + xx [ 110 ] + xx [ 27 ] - xx [ 21 ] ) / xx [ 244 ] ; xx [ 16 ] = xx [ 293 ] + xx [ 67 ] + xx [ 64 ] + xx [ 74 ] + xx [ 48 ] + xx [ 83 ] + xx [ 79 ] + xx [ 109 ] + xx [ 26 ] - xx [ 54 ] - xx [ 201 ] * xx [ 10 ] ; xx [ 20 ] = ( xx [ 16 ] - ( xx [ 150 ] * xx [ 373 ] * ( xx [ 87 ] + xx [ 69 ] + xx [ 66 ] + xx [ 76 ] + xx [ 50 ] + xx [ 85 ] + xx [ 81 ] + xx [ 111 ] + xx [ 28 ] - xx [ 18 ] - xx [ 280 ] * xx [ 10 ] ) + xx [ 373 ] * xx [ 16 ] * xx [ 373 ] ) * xx [ 1 ] ) / xx [ 82 ] ; xx [ 16 ] = xx [ 31 ] - xx [ 133 ] + xx [ 45 ] + xx [ 37 ] + xx [ 13 ] - xx [ 70 ] - xx [ 63 ] * xx [ 10 ] ; xx [ 13 ] = xx [ 92 ] + xx [ 33 ] + xx [ 47 ] + xx [ 39 ] + xx [ 15 ] - xx [ 158 ] - xx [ 374 ] * xx [ 10 ] ; xx [ 15 ] = xx [ 373 ] * xx [ 13 ] ; xx [ 18 ] = xx [ 373 ] * xx [ 16 ] ; xx [ 21 ] = xx [ 13 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 18 ] - xx [ 15 ] * xx [ 373 ] ) - xx [ 20 ] * xx [ 205 ] ; xx [ 13 ] = xx [ 4 ] * xx [ 21 ] ; xx [ 23 ] = xx [ 32 ] - xx [ 166 ] + xx [ 46 ] + xx [ 38 ] + xx [ 14 ] - xx [ 25 ] - xx [ 3 ] * xx [ 10 ] - xx [ 20 ] * xx [ 199 ] ; xx [ 3 ] = xx [ 4 ] * xx [ 23 ] ; xx [ 25 ] = xx [ 20 ] * xx [ 289 ] - ( xx [ 16 ] - ( xx [ 150 ] * xx [ 15 ] + xx [ 18 ] * xx [ 373 ] ) * xx [ 1 ] ) ; xx [ 26 ] = ( xx [ 2 ] * xx [ 13 ] + xx [ 3 ] * xx [ 4 ] ) * xx [ 1 ] - xx [ 23 ] ; xx [ 27 ] = - ( xx [ 21 ] + xx [ 1 ] * ( xx [ 2 ] * xx [ 3 ] - xx [ 13 ] * xx [ 4 ] ) ) ; solveSymmetricPosDef ( xx + 348 , xx + 25 , 3 , 1 , xx + 13 , xx + 31 ) ; xx [ 3 ] = xx [ 13 ] - xx [ 6 ] ; xx [ 6 ] = xx [ 14 ] - xx [ 24 ] ; xx [ 13 ] = xx [ 15 ] - xx [ 73 ] ; xx [ 14 ] = xx [ 78 ] + xx [ 13 ] ; xx [ 15 ] = xx [ 14 ] * xx [ 4 ] ; xx [ 16 ] = xx [ 4 ] * xx [ 6 ] ; xx [ 18 ] = xx [ 6 ] + xx [ 1 ] * ( xx [ 2 ] * xx [ 15 ] - xx [ 16 ] * xx [ 4 ] ) ; xx [ 21 ] = xx [ 14 ] - ( xx [ 2 ] * xx [ 16 ] + xx [ 15 ] * xx [ 4 ] ) * xx [ 1 ] ; xx [ 14 ] = xx [ 3 ] ; xx [ 15 ] = xx [ 18 ] ; xx [ 16 ] = xx [ 21 ] ; xx [ 2 ] = xx [ 20 ] + pm_math_Vector3_dot_ra ( xx + 551 , xx + 14 ) ; xx [ 4 ] = xx [ 373 ] * xx [ 21 ] ; xx [ 14 ] = xx [ 373 ] * xx [ 3 ] ; xx [ 15 ] = xx [ 3 ] + xx [ 1 ] * ( xx [ 150 ] * xx [ 4 ] - xx [ 14 ] * xx [ 373 ] ) ; xx [ 16 ] = xx [ 21 ] - ( xx [ 150 ] * xx [ 14 ] + xx [ 4 ] * xx [ 373 ] ) * xx [ 1 ] ; xx [ 23 ] = xx [ 15 ] ; xx [ 24 ] = xx [ 18 ] ; xx [ 25 ] = xx [ 16 ] ; xx [ 4 ] = xx [ 2 ] * xx [ 373 ] ; xx [ 14 ] = xx [ 1 ] * xx [ 4 ] * xx [ 373 ] - xx [ 2 ] ; xx [ 20 ] = xx [ 1 ] * xx [ 150 ] * xx [ 4 ] ; xx [ 4 ] = xx [ 10 ] - ( pm_math_Vector3_dot_ra ( xx + 546 , xx + 23 ) - ( xx [ 297 ] * xx [ 14 ] + xx [ 22 ] * xx [ 20 ] ) ) ; xx [ 26 ] = xx [ 14 ] - xx [ 5 ] ; xx [ 27 ] = - xx [ 4 ] ; xx [ 28 ] = xx [ 20 ] - xx [ 40 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 26 , xx + 20 ) ; pm_math_Vector3_cross_ra ( xx + 26 , xx + 398 , xx + 31 ) ; xx [ 37 ] = xx [ 15 ] + xx [ 31 ] ; xx [ 38 ] = xx [ 18 ] + xx [ 32 ] ; xx [ 39 ] = xx [ 16 ] + xx [ 33 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 527 , xx + 37 , xx + 31 ) ; xx [ 5 ] = xx [ 34 ] - ( pm_math_Vector3_dot_ra ( xx + 524 , xx + 20 ) + xx [ 250 ] * xx [ 31 ] + xx [ 256 ] * xx [ 32 ] ) ; xx [ 10 ] = xx [ 20 ] + xx [ 169 ] ; xx [ 14 ] = xx [ 21 ] - xx [ 174 ] ; xx [ 20 ] = xx [ 238 ] * xx [ 14 ] ; xx [ 21 ] = xx [ 10 ] * xx [ 238 ] ; xx [ 29 ] = xx [ 22 ] + xx [ 5 ] ; xx [ 37 ] = xx [ 10 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 20 ] - xx [ 21 ] * xx [ 238 ] ) ; xx [ 38 ] = xx [ 14 ] - ( xx [ 187 ] * xx [ 21 ] + xx [ 20 ] * xx [ 238 ] ) * xx [ 1 ] ; xx [ 39 ] = xx [ 29 ] ; xx [ 10 ] = xx [ 31 ] + xx [ 178 ] - xx [ 29 ] * xx [ 241 ] ; xx [ 14 ] = xx [ 32 ] + xx [ 52 ] * xx [ 5 ] + xx [ 283 ] + xx [ 29 ] * xx [ 252 ] ; xx [ 20 ] = xx [ 14 ] * xx [ 238 ] ; xx [ 21 ] = xx [ 10 ] * xx [ 238 ] ; xx [ 22 ] = xx [ 0 ] - ( pm_math_Vector3_dot_ra ( xx + 567 , xx + 37 ) + ( xx [ 10 ] + xx [ 1 ] * ( xx [ 187 ] * xx [ 20 ] - xx [ 21 ] * xx [ 238 ] ) ) * xx [ 236 ] + xx [ 228 ] * ( xx [ 14 ] - ( xx [ 187 ] * xx [ 21 ] + xx [ 20 ] * xx [ 238 ] ) * xx [ 1 ] ) ) ; xx [ 0 ] = xx [ 29 ] + xx [ 22 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 573 , xx + 26 , xx + 31 ) ; pm_math_Vector3_cross_ra ( xx + 26 , xx + 330 , xx + 37 ) ; xx [ 45 ] = xx [ 15 ] + xx [ 37 ] ; xx [ 46 ] = xx [ 18 ] + xx [ 38 ] ; xx [ 47 ] = xx [ 16 ] + xx [ 39 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 573 , xx + 45 , xx + 37 ) ; xx [ 10 ] = xx [ 19 ] - ( xx [ 122 ] * xx [ 33 ] + xx [ 181 ] * xx [ 37 ] + xx [ 185 ] * xx [ 38 ] ) ; xx [ 14 ] = xx [ 33 ] + xx [ 10 ] ; xx [ 19 ] = xx [ 38 ] + xx [ 52 ] * xx [ 10 ] + xx [ 597 ] + xx [ 14 ] * xx [ 177 ] ; xx [ 20 ] = xx [ 11 ] + xx [ 14 ] * xx [ 328 ] + xx [ 508 ] * ( xx [ 19 ] - ( xx [ 136 ] * ( xx [ 37 ] + xx [ 103 ] - xx [ 14 ] * xx [ 175 ] ) * xx [ 170 ] + xx [ 19 ] * xx [ 170 ] * xx [ 170 ] ) * xx [ 1 ] ) ; pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx + 26 , xx + 37 ) ; pm_math_Vector3_cross_ra ( xx + 26 , xx + 324 , xx + 45 ) ; xx [ 48 ] = xx [ 15 ] + xx [ 45 ] ; xx [ 49 ] = xx [ 18 ] + xx [ 46 ] ; xx [ 50 ] = xx [ 16 ] + xx [ 47 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 561 , xx + 48 , xx + 45 ) ; xx [ 11 ] = xx [ 36 ] - ( pm_math_Vector3_dot_ra ( xx + 591 , xx + 37 ) + xx [ 128 ] * xx [ 45 ] + xx [ 134 ] * xx [ 46 ] ) ; xx [ 19 ] = xx [ 37 ] + xx [ 138 ] ; xx [ 21 ] = xx [ 38 ] - xx [ 255 ] ; xx [ 29 ] = xx [ 116 ] * xx [ 21 ] ; xx [ 34 ] = xx [ 19 ] * xx [ 116 ] ; xx [ 36 ] = xx [ 39 ] + xx [ 11 ] ; xx [ 37 ] = xx [ 19 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 29 ] - xx [ 34 ] * xx [ 116 ] ) ; xx [ 38 ] = xx [ 21 ] - ( xx [ 61 ] * xx [ 34 ] + xx [ 29 ] * xx [ 116 ] ) * xx [ 1 ] ; xx [ 39 ] = xx [ 36 ] ; xx [ 19 ] = xx [ 45 ] + xx [ 258 ] - xx [ 36 ] * xx [ 119 ] ; xx [ 21 ] = xx [ 46 ] + xx [ 52 ] * xx [ 11 ] + xx [ 595 ] + xx [ 36 ] * xx [ 130 ] ; xx [ 29 ] = xx [ 21 ] * xx [ 116 ] ; xx [ 34 ] = xx [ 19 ] * xx [ 116 ] ; xx [ 40 ] = xx [ 12 ] - ( pm_math_Vector3_dot_ra ( xx + 602 , xx + 37 ) + ( xx [ 19 ] + xx [ 1 ] * ( xx [ 61 ] * xx [ 29 ] - xx [ 34 ] * xx [ 116 ] ) ) * xx [ 114 ] + xx [ 105 ] * ( xx [ 21 ] - ( xx [ 61 ] * xx [ 34 ] + xx [ 29 ] * xx [ 116 ] ) * xx [ 1 ] ) ) ; xx [ 12 ] = xx [ 36 ] + xx [ 40 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 337 , xx + 26 , xx + 36 ) ; pm_math_Vector3_cross_ra ( xx + 26 , xx + 265 , xx + 45 ) ; xx [ 26 ] = xx [ 15 ] + xx [ 45 ] ; xx [ 27 ] = xx [ 18 ] + xx [ 46 ] ; xx [ 28 ] = xx [ 16 ] + xx [ 47 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 337 , xx + 26 , xx + 45 ) ; xx [ 15 ] = xx [ 17 ] - ( xx [ 403 ] * xx [ 38 ] + xx [ 57 ] * xx [ 45 ] + xx [ 59 ] * xx [ 46 ] ) ; xx [ 16 ] = xx [ 38 ] + xx [ 15 ] ; xx [ 17 ] = xx [ 46 ] + xx [ 52 ] * xx [ 15 ] + xx [ 410 ] + xx [ 16 ] * xx [ 44 ] ; xx [ 18 ] = xx [ 7 ] + xx [ 16 ] * xx [ 328 ] + xx [ 508 ] * ( xx [ 17 ] - ( xx [ 30 ] * ( xx [ 45 ] + xx [ 367 ] - xx [ 16 ] * xx [ 42 ] ) * xx [ 35 ] + xx [ 17 ] * xx [ 35 ] * xx [ 35 ] ) * xx [ 1 ] ) ; xx [ 26 ] = xx [ 517 ] ; xx [ 27 ] = xx [ 542 ] ; xx [ 28 ] = xx [ 517 ] ; xx [ 29 ] = xx [ 537 ] ; xx [ 41 ] = xx [ 510 ] ; xx [ 42 ] = - xx [ 514 ] ; xx [ 43 ] = xx [ 510 ] ; xx [ 44 ] = - xx [ 509 ] ; pm_math_Quaternion_inverseCompose_ra ( xx + 26 , xx + 41 , xx + 45 ) ; xx [ 7 ] = xx [ 31 ] + xx [ 98 ] ; xx [ 17 ] = xx [ 32 ] - xx [ 140 ] ; xx [ 19 ] = xx [ 170 ] * xx [ 17 ] ; xx [ 21 ] = xx [ 7 ] * xx [ 170 ] ; xx [ 26 ] = xx [ 7 ] + xx [ 1 ] * ( xx [ 136 ] * xx [ 19 ] - xx [ 21 ] * xx [ 170 ] ) + xx [ 95 ] ; xx [ 27 ] = xx [ 17 ] - ( xx [ 136 ] * xx [ 21 ] + xx [ 19 ] * xx [ 170 ] ) * xx [ 1 ] - xx [ 101 ] ; xx [ 28 ] = xx [ 14 ] - xx [ 20 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 45 , xx + 26 , xx + 31 ) ; xx [ 26 ] = xx [ 414 ] ; xx [ 27 ] = - xx [ 421 ] ; xx [ 28 ] = xx [ 414 ] ; xx [ 29 ] = - xx [ 415 ] ; xx [ 41 ] = xx [ 555 ] ; xx [ 42 ] = xx [ 582 ] ; xx [ 43 ] = xx [ 555 ] ; xx [ 44 ] = xx [ 580 ] ; pm_math_Quaternion_inverseCompose_ra ( xx + 26 , xx + 41 , xx + 45 ) ; xx [ 7 ] = xx [ 36 ] + xx [ 361 ] ; xx [ 14 ] = xx [ 37 ] - xx [ 358 ] ; xx [ 17 ] = xx [ 35 ] * xx [ 14 ] ; xx [ 19 ] = xx [ 7 ] * xx [ 35 ] ; xx [ 26 ] = xx [ 7 ] + xx [ 1 ] * ( xx [ 30 ] * xx [ 17 ] - xx [ 19 ] * xx [ 35 ] ) + xx [ 365 ] ; xx [ 27 ] = xx [ 14 ] - ( xx [ 30 ] * xx [ 19 ] + xx [ 17 ] * xx [ 35 ] ) * xx [ 1 ] - xx [ 369 ] ; xx [ 28 ] = xx [ 16 ] - xx [ 18 ] ; pm_math_Quaternion_inverseXform_ra ( xx + 45 , xx + 26 , xx + 29 ) ; deriv [ 0 ] = state [ 3 ] ; deriv [ 1 ] = state [ 4 ] ; deriv [ 2 ] = state [ 5 ] ; deriv [ 3 ] = xx [ 3 ] ; deriv [ 4 ] = xx [ 6 ] ; deriv [ 5 ] = xx [ 13 ] ; deriv [ 6 ] = state [ 7 ] ; deriv [ 7 ] = - xx [ 2 ] ; deriv [ 8 ] = state [ 9 ] ; deriv [ 9 ] = xx [ 4 ] ; deriv [ 10 ] = state [ 11 ] ; deriv [ 11 ] = xx [ 5 ] ; deriv [ 12 ] = state [ 13 ] ; deriv [ 13 ] = xx [ 22 ] ; deriv [ 14 ] = state [ 15 ] ; deriv [ 15 ] = xx [ 8 ] - xx [ 0 ] ; deriv [ 16 ] = state [ 17 ] ; deriv [ 17 ] = xx [ 10 ] ; deriv [ 18 ] = state [ 19 ] ; deriv [ 19 ] = - xx [ 20 ] ; deriv [ 20 ] = state [ 21 ] ; deriv [ 21 ] = xx [ 11 ] ; deriv [ 22 ] = state [ 23 ] ; deriv [ 23 ] = xx [ 40 ] ; deriv [ 24 ] = state [ 25 ] ; deriv [ 25 ] = xx [ 9 ] - xx [ 12 ] ; deriv [ 26 ] = state [ 27 ] ; deriv [ 27 ] = xx [ 15 ] ; deriv [ 28 ] = state [ 29 ] ; deriv [ 29 ] = - xx [ 18 ] ; deriv [ 30 ] = state [ 31 ] ; deriv [ 31 ] = xx [ 0 ] - xx [ 33 ] ; deriv [ 32 ] = state [ 33 ] ; deriv [ 33 ] = xx [ 12 ] - xx [ 31 ] ; errorResult [ 0 ] = xx [ 314 ] ; xx [ 0 ] = 9.87654321 ; xx [ 1 ] = - xx [ 216 ] ; xx [ 2 ] = - xx [ 90 ] ; xx [ 3 ] = xx [ 203 ] ; xx [ 4 ] = xx [ 272 ] ; pm_math_Quaternion_xform_ra ( xx + 1 , xx + 23 , xx + 5 ) ; output [ 13 ] = xx [ 7 ] - xx [ 78 ] ; return NULL ; }
