/*
 * XREFs of ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAAXXZ @ 0x1802569C0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180257B70 (-Run@-$CTaskWrapper@V_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180037324 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800930A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     IsTriggerStorageCleanupPresent @ 0x18011F224 (IsTriggerStorageCleanupPresent.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1802563C4 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z @ 0x180258090 (-Stop@WinOldLowStorageCleanup@Shell32LoggingTelemetry@@QEAAXHJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_68629a2cfc93c9567073a2a3da4bf69e_::operator()(struct wil::details::IFailureCallback *a1)
{
  _DWORD *v2; // r8
  unsigned __int8 v3; // al
  int v4; // esi
  int v5; // edi
  _DWORD v6[8]; // [rsp+28h] [rbp-29h] BYREF
  _OWORD v7[2]; // [rsp+48h] [rbp-9h] BYREF
  __int128 v8; // [rsp+68h] [rbp+17h] BYREF
  __int64 v9; // [rsp+78h] [rbp+27h]
  int v10; // [rsp+80h] [rbp+2Fh]
  __int64 v11; // [rsp+88h] [rbp+37h]

  v2 = (_DWORD *)*((_QWORD *)a1 + 6);
  if ( *v2 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v7,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v2 + 10));
  }
  else
  {
    memset(v7, 0, sizeof(v7));
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    v11 = 0LL;
  }
  v3 = IsTriggerStorageCleanupPresent();
  v4 = v3;
  v5 = 0;
  if ( v3 )
  {
    v6[0] = 20;
    v6[1] = 0;
    v6[2] = 0;
    v6[3] = 1;
    v6[4] = 1;
    v5 = TriggerStorageCleanup(v6);
  }
  SHRegSetDWORD(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
    L"NumWinOldLowStorageNotify",
    3);
  Shell32LoggingTelemetry::WinOldLowStorageCleanup::Stop(a1, v4, v5);
  if ( v10 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v8);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v7);
}
