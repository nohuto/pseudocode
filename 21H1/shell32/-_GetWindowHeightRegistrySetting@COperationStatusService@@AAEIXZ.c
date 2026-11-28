/*
 * XREFs of ?_GetWindowHeightRegistrySetting@COperationStatusService@@AAEIXZ @ 0x69B259F1
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnTileSizeChange@COperationStatusService@@AAEXXZ @ 0x69B28447 (-_OnTileSizeChange@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall COperationStatusService::_GetWindowHeightRegistrySetting(COperationStatusService *this)
{
  int v1; // esi
  const unsigned __int16 *v3; // [esp+0h] [ebp-Ch]
  int pvData; // [esp+4h] [ebp-8h] BYREF

  v1 = 549;
  if ( SHRegGetDWORD(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_69851DC0,
         &pvData,
         v3,
         0) >= 0
    && pvData > 0 )
  {
    return pvData;
  }
  return v1;
}
