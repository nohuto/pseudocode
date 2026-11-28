/*
 * XREFs of ?ConvertColorizationParametersToARGB@@YGXPAU_DWM_COLORIZATION_PARAMETERS@@PAK@Z @ 0x69C902E7
 * Callers:
 *     ?GetDwmColorizationColor@@YGJPAKPAH@Z @ 0x69C9044F (-GetDwmColorizationColor@@YGJPAKPAH@Z.c)
 * Callees:
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 */

void __fastcall ConvertColorizationParametersToARGB(unsigned int *a1, unsigned int *a2)
{
  unsigned int v2; // esi

  v2 = *a1;
  if ( (*a1 & 0xFF000000) == 0xFF000000 )
    v2 = ((unsigned int)(unsigned __int64)(((double)(a1[2] - 10) * 0.75 / 100.0 + 0.1) * 255.0 + 0.5) << 24) | v2 & 0xFFFFFF;
  *a2 = v2;
}
