/*
 * XREFs of ?IsStagingInProgress@@YG_NXZ @ 0x699147DE
 * Callers:
 *     ?LogonOptimizationPermitted@@YG_NW4LogonOptimizationFlags@@_N@Z @ 0x69914559 (-LogonOptimizationPermitted@@YG_NW4LogonOptimizationFlags@@_N@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

char __stdcall IsStagingInProgress()
{
  char v0; // bl
  unsigned int v2; // [esp+0h] [ebp-8h]
  unsigned __int16 v3[2]; // [esp+4h] [ebp-4h] BYREF

  v0 = 0;
  if ( SHRegGetBOOLWithREGSAM((HKEY)&stru_69841400, 0, v3, v2, *(int **)v3) >= 0 )
    return *(_DWORD *)v3 != 0;
  return v0;
}
