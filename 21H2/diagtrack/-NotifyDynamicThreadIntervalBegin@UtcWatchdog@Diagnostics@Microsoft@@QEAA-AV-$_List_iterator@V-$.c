/*
 * XREFs of ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x180078DE8
 * Callers:
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180078C74 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$TryLockFor@V?$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z @ 0x180079048 (--$TryLockFor@V-$unique_lock@Vtimed_mutex@std@@@std@@@General@Utils@Diagnostics@Microsoft@@SA_NA.c)
 *     ?begin@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@XZ @ 0x1800793A8 (-begin@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutS.c)
 *     ?push_front@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x18007943C (-push_front@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTim.c)
 *     ?ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z @ 0x1800794E0 (-ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x180079760 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     ??A?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAAAEAUThreadState@UtcWatchdog@Diagnostics@Microsoft@@AEBK@Z @ 0x1801A19EC (--A-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1801A45DC (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcWatchdog::NotifyDynamicThreadIntervalBegin(
        _BYTE *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int8 a4)
{
  int v7; // edi
  const char *v8; // r9
  std::_Mutex_base *v9; // rbx
  int ServiceProcessId; // eax
  int v12; // [rsp+20h] [rbp-E0h] BYREF
  std::_Mutex_base *v13; // [rsp+28h] [rbp-D8h] BYREF
  char v14; // [rsp+30h] [rbp-D0h]
  __int128 v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v16[1232]; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+520h] [rbp+420h]
  __int64 v18; // [rsp+528h] [rbp+428h]
  __int64 v19; // [rsp+530h] [rbp+430h]
  __int64 v20; // [rsp+538h] [rbp+438h]
  _QWORD v21[10]; // [rsp+540h] [rbp+440h]
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+4C8h]

  v21[0] = word_1802F4BE8;
  v21[1] = 0LL;
  v21[2] = word_1802F4BE8;
  v21[3] = 0LL;
  v21[4] = L"UserManager";
  v21[5] = 11LL;
  v21[6] = L"netprofm";
  v21[7] = 8LL;
  v21[8] = L"nsi";
  v21[9] = 3LL;
  v7 = 0;
  v12 = 0;
  if ( a4 == 1 )
  {
    if ( a1[185] )
      goto LABEL_15;
    goto LABEL_3;
  }
  if ( a4 )
  {
    if ( a1[184] )
    {
      v15 = *(_OWORD *)&v21[2 * a4];
      ServiceProcessId = Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(&v15, &v12);
      if ( ServiceProcessId < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x15F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
          (const char *)(unsigned int)ServiceProcessId,
          v12);
    }
LABEL_3:
    v7 = v12;
  }
  while ( 1 )
  {
    v13 = (std::_Mutex_base *)(a1 + 408);
    v14 = 0;
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::TryLockFor<std::unique_lock<std::timed_mutex>>(
                            &v13,
                            60000LL) )
      break;
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x164,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v8);
LABEL_15:
    v7 = 4;
  }
  memset_0(v16, 0, sizeof(v16));
  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::push_front(a1 + 568, v16);
  std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::begin(a1 + 568, a2);
  Microsoft::Diagnostics::UtcWatchdog::ResetThreadTimeoutSpec(
    (struct Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec *)(*(_QWORD *)a2 + 16LL),
    a3);
  if ( v7 )
    *(_DWORD *)std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::operator[](
                 a1 + 584,
                 *(_QWORD *)a2 + 1248LL) = v7;
  if ( v14 )
  {
    v9 = v13;
    std::_Mutex_base::lock(v13);
    *((_DWORD *)v9 + 38) = 0;
    std::_Mutex_base::unlock(v9);
    std::condition_variable::notify_one((std::_Mutex_base *)((char *)v9 + 80));
  }
  return a2;
}
