/*
 * XREFs of ?IsExplorerHubMode@@YG_NXZ @ 0x698AFE82
 * Callers:
 *     ?IsExplorerSharedPCMode@@YG_NXZ @ 0x698AFE57 (-IsExplorerSharedPCMode@@YG_NXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __stdcall IsExplorerHubMode()
{
  int v0; // esi
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( SHRegGetBOOLWithREGSAM((HKEY)&stru_6983F3A4, (const unsigned __int16 *)0x100, v3, v2, 0) >= 0 )
    v0 = *(_DWORD *)v3;
  return v0 != 0;
}
