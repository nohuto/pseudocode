/*
 * XREFs of _PifMgrDLL_Init@0 @ 0x69A183E9
 * Callers:
 *     _PIF_AddPages@12 @ 0x69A1AE30 (_PIF_AddPages@12.c)
 * Callees:
 *     _LoadGlobalFontData@0 @ 0x69A15595 (_LoadGlobalFontData@0.c)
 */

int __stdcall PifMgrDLL_Init()
{
  int result; // eax

  if ( !dword_69D46998 )
  {
    LoadStringW(g_hinst, 0x2650u, &g_szNone, 16);
    LoadStringW(g_hinst, 0x2653u, &g_szAuto, 16);
    result = LoadGlobalFontData();
    dword_69D46998 = 1;
  }
  return result;
}
