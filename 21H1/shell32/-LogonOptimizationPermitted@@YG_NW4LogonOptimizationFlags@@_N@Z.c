/*
 * XREFs of ?LogonOptimizationPermitted@@YG_NW4LogonOptimizationFlags@@_N@Z @ 0x69914559
 * Callers:
 *     _RunInstallUninstallStubs@4 @ 0x69912EF0 (_RunInstallUninstallStubs@4.c)
 * Callees:
 *     ?IsAuditMode@@YG_NXZ @ 0x699146EB (-IsAuditMode@@YG_NXZ.c)
 *     ?IsStagingInProgress@@YG_NXZ @ 0x699147DE (-IsStagingInProgress@@YG_NXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall LogonOptimizationPermitted(HKEY this)
{
  char v2; // bl
  int v3; // eax
  unsigned int v5; // [esp+0h] [ebp-60h]
  int *v6; // [esp+4h] [ebp-5Ch]
  unsigned __int16 v7[2]; // [esp+8h] [ebp-58h] BYREF
  int v8; // [esp+Ch] [ebp-54h]
  HKEY lpValue[19]; // [esp+10h] [ebp-50h]

  v2 = 0;
  if ( !IsStagingInProgress() && !IsAuditMode() )
  {
    v8 = 1;
    v3 = 0;
    lpValue[0] = (HKEY)L"DisableAppInstallsOnFirstLogon";
    lpValue[1] = (HKEY)2;
    lpValue[2] = (HKEY)L"DisableUpgradeCleanup";
    lpValue[3] = (HKEY)4;
    lpValue[4] = (HKEY)L"DisableResolveStoreCategories";
    lpValue[5] = (HKEY)8;
    lpValue[6] = (HKEY)L"NoWaitOnRoamingPayloads";
    lpValue[7] = (HKEY)16;
    lpValue[8] = (HKEY)L"ActiveSetupDisabled";
    lpValue[9] = (HKEY)32;
    lpValue[10] = (HKEY)L"ActiveSetupTaskOverride";
    lpValue[11] = (HKEY)64;
    lpValue[12] = (HKEY)L"AsyncRunOnce";
    lpValue[13] = (HKEY)128;
    lpValue[14] = (HKEY)L"EarlyAppResolverStart";
    lpValue[15] = (HKEY)256;
    lpValue[16] = (HKEY)L"AsyncUpdatePCSettings";
    lpValue[17] = (HKEY)512;
    lpValue[18] = (HKEY)L"MachineOobeUpdates";
    while ( lpValue[2 * v3 - 1] != this )
    {
      if ( (unsigned int)++v3 >= 0xA )
        return v2;
    }
    if ( SHRegGetBOOLWithREGSAM(lpValue[2 * v3], 0, v7, v5, v6) >= 0 && *(_DWORD *)v7 )
      return 1;
  }
  return v2;
}
