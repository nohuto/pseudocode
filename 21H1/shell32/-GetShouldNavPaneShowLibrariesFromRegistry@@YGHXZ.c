/*
 * XREFs of ?GetShouldNavPaneShowLibrariesFromRegistry@@YGHXZ @ 0x698B23D7
 * Callers:
 *     _ShouldNavPaneShowLibraries@0 @ 0x698B4170 (_ShouldNavPaneShowLibraries@0.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

BOOL __stdcall GetShouldNavPaneShowLibrariesFromRegistry()
{
  int v0; // esi
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( SHRegGetBOOLWithREGSAM((HKEY)&stru_6983F6FC, 0, v3, v2, *(int **)v3) >= 0 )
    return *(_DWORD *)v3 != 0;
  return v0;
}
