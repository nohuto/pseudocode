/*
 * XREFs of ?ConvertARGBToColorizationParameters@@YGXKHPAU_DWM_COLORIZATION_PARAMETERS@@@Z @ 0x69C656A7
 * Callers:
 *     ?SetDwmColorizationColor@@YGJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x69C65922 (-SetDwmColorizationColor@@YGJKW4DWMPGLASSATTRIBUTE@@H@Z.c)
 * Callees:
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 */

void __userpurge ConvertARGBToColorizationParameters(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int *a3,
        int a4,
        struct _DWM_COLORIZATION_PARAMETERS *a5)
{
  unsigned __int64 v6; // rax

  v6 = (unsigned __int64)(((double)HIBYTE(a2) / 255.0 - 0.1) / 0.75 * 100.0 + 10.0);
  a3[2] = v6 - 10;
  a3[5] = a1;
  *a3 = a2;
  a3[1] = a2;
  a3[4] = 100 - v6;
  a3[3] = 10;
}
