/*
 * XREFs of ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000ECD0
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002834 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002F70 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14000513C (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x14000530C (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B7E0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000CAE4 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14000E480 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E4E0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000EBE4 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WinMain @ 0x14000FC80 (WinMain.c)
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016620 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002A5E0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x14002F3E0 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140036520 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140043250 (-ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140075668 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007BCB0 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x14007E7D8 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14007E9AC (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14008EB88 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14008F508 (-ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::RegQueryDWORD(CMachine *this, const WCHAR *a2, const WCHAR *a3, int a4, BYTE *lpData)
{
  unsigned __int32 v7; // edi
  BYTE *v8; // rsi
  DWORD Type; // [rsp+34h] [rbp-24h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+64h] [rbp+Ch]
  int v14; // [rsp+78h] [rbp+20h]

  v14 = a4;
  v13 = HIDWORD(this);
  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 0x20019u, &hKey);
  v8 = lpData;
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
    if ( !v7 && Type != 4 )
      v7 = 2;
  }
  if ( v7 )
    *(_DWORD *)v8 = a4;
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
