/*
 * XREFs of _BroadcastAdvancedSettingChangeAsync@0 @ 0x69CB3A30
 * Callers:
 *     ?AdvancedDlgOnNotify@@YGXPAUADVANCEDPAGE@@PAUtagNMHDR@@@Z @ 0x69C95457 (-AdvancedDlgOnNotify@@YGXPAUADVANCEDPAGE@@PAUtagNMHDR@@@Z.c)
 * Callees:
 *     _WriteCabinetState@4 @ 0x698E6710 (_WriteCabinetState@4.c)
 *     _ReadCabinetState@8 @ 0x698E67D0 (_ReadCabinetState@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _BroadcastCabinetStateChangeAsync@0 @ 0x69CB3A88 (_BroadcastCabinetStateChangeAsync@0.c)
 */

int __stdcall BroadcastAdvancedSettingChangeAsync()
{
  CABINETSTATE pcs; // [esp+0h] [ebp-10h] BYREF

  ReadCabinetState(&pcs, 12);
  WriteCabinetState(&pcs);
  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  SHGlobalCounterIncrement(GLOBALCOUNTER_RESTRICTIONS);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, *(LPARAM *)&pcs.cLength);
  return BroadcastCabinetStateChangeAsync();
}
