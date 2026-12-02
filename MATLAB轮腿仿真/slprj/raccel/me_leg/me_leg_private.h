#ifndef me_leg_private_h_
#define me_leg_private_h_
#include "rtwtypes.h"
#include "builtin_typeid_types.h"
#include "multiword_types.h"
#include "me_leg.h"
#include "me_leg_types.h"
#if !defined(rt_VALIDATE_MEMORY)
#define rt_VALIDATE_MEMORY(S, ptr)     if(!(ptr)) {\
    ssSetErrorStatus(rtS, RT_MEMORY_ALLOCATION_ERROR);\
    }
#endif
#if !defined(rt_FREE)
#if !defined(_WIN32)
#define rt_FREE(ptr)     if((ptr) != (NULL)) {\
    free((ptr));\
    (ptr) = (NULL);\
    }
#else
#define rt_FREE(ptr)     if((ptr) != (NULL)) {\
    free((void *)(ptr));\
    (ptr) = (NULL);\
    }
#endif
#endif
#ifndef rtInterpolate
#define rtInterpolate(v1,v2,f1,f2)     (((v1)==(v2))?((double)(v1)):    (((f1)*((double)(v1)))+((f2)*((double)(v2)))))
#endif
#ifndef rtRound
#define rtRound(v) ( ((v) >= 0) ?     muDoubleScalarFloor((v) + 0.5) :     muDoubleScalarCeil((v) - 0.5) )
#endif
extern void ajvrcdph1n ( ghro3fm1pu * localDW ) ; extern void hip0updldg ( real_T jucw0px2mv , awlvvi2r4g * localB , ghro3fm1pu * localDW ) ; extern void j4kimfsiz4 ( ahysidzqsv * localDW ) ; extern void dec2ymq2b2 ( real_T gw50xrejuo , real_T bhszickpig , ng5l2gqil3 * localB , ahysidzqsv * localDW ) ; extern void bwxky050ox ( h1v5c4tcab * localDW ) ; extern void cvz5pxp10s ( real_T drvj5ukjbo , real_T cud1s5fy0i , real_T ha1okuayw1 , real_T oe2vcuiax1 , ih2slhzghx * localB , h1v5c4tcab * localDW ) ; extern void onk3qqqfno ( j3g1lcytyj * localDW ) ; extern void n0ln2f2tc0 ( real_T fxaoavprwr , real_T nki24anppz , real_T dgtym3z11x , real_T ay053odggw , ihwlsxaezd * localB , j3g1lcytyj * localDW ) ; extern void a31on3j3gi ( mrku5zap2a * localDW ) ; extern void lsumjohidu ( real_T b0jf1yt1ip , real_T pwu2jgh5li , real_T ecw2ho3rk5 , real_T pppsk3ya1z , real_T mkwbd4lhrg , real_T a5l5wudywf , real_T anwbhd3xwn , real_T eahycbdbch , real_T d4nin4nwa0 , real_T gqg3axh4uz , ese5hvpjkh * localB , mrku5zap2a * localDW ) ;
#if defined(MULTITASKING)
#error Models using the variable step solvers cannot define MULTITASKING
#endif
#endif
