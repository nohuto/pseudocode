/*
 * XREFs of ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5D40
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_9d06446b2701688cd7252bf60467a5f5_@@X$$V@std@@EEAAXXZ @ 0x1801B7F70 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_9d06446b2701688cd7252bf60467a5f5_@@X$$V@std@@EEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058AC4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CD08 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18007ED3C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18009CDE0 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0C00 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A10C0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800A642C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A71E4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3280 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD4C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800FFD34 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@@Z @ 0x18010A0D4 (--$_Erase_head@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_18010A0D4.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E9F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012A09C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012ACCC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015B358 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18015CC34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180162600 (-unlock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1801B1EF0 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@DU-$char_trai_ea_1801B1EF0.c)
 *     ?ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B453C (-ArmFlushTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B45C8 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B4D20 (-DeserializeControlGroupsFromRegistry@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z @ 0x1801B51EC (-DuplicateInheritable@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAPEAXPEAXK@Z.c)
 *     ?RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AVForwarderMap@23@XZ @ 0x1801B74AC (-RefreshAndCopyActiveForwarders@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AVForwarderM.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801B7688 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801B7B60 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z @ 0x1801EA81C (-NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // rbx
  HANDLE CurrentProcess; // rax
  Microsoft::Diagnostics::RemoteAggregatorManager *v5; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v6; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v7; // rcx
  HANDLE *v8; // rdi
  void *v9; // rcx
  __int64 v10; // rdx
  const char *v11; // r9
  _TP_WAIT *v12; // rcx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  DWORD ProcessId; // eax
  DWORD v16; // r9d
  DWORD v17; // eax
  const char *v18; // r9
  int *v19; // rax
  HANDLE v20; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v21; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  DWORD LastError; // [rsp+70h] [rbp-90h] BYREF
  int v25; // [rsp+74h] [rbp-8Ch] BYREF
  char *v26[2]; // [rsp+78h] [rbp-88h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v28[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-50h]
  __m128i v30; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+D0h] [rbp-30h] BYREF
  void *v32; // [rsp+D8h] [rbp-28h]
  void *v33; // [rsp+E0h] [rbp-20h]
  void *v34; // [rsp+E8h] [rbp-18h]
  __int64 v35; // [rsp+F0h] [rbp-10h]
  __m128i v36; // [rsp+100h] [rbp+0h] BYREF
  __int128 v37; // [rsp+110h] [rbp+10h] BYREF
  __int128 v38; // [rsp+120h] [rbp+20h] BYREF
  __int128 v39; // [rsp+130h] [rbp+30h] BYREF
  __int128 v40; // [rsp+140h] [rbp+40h] BYREF
  __m128i v41; // [rsp+150h] [rbp+50h] BYREF
  __int128 v42; // [rsp+160h] [rbp+60h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+170h] [rbp+70h] BYREF
  char *v44[127]; // [rsp+1E0h] [rbp+E0h] BYREF
  _OWORD v45[3]; // [rsp+5D8h] [rbp+4D8h] BYREF
  HANDLE Handles[3]; // [rsp+610h] [rbp+510h] BYREF
  WCHAR CommandLine[20]; // [rsp+628h] [rbp+528h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+678h] [rbp+578h]

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  if ( *((_BYTE *)this + 1640) )
  {
    std::_Mutex_base::unlock(v2);
    return;
  }
  std::_Mutex_base::unlock(v2);
  if ( *((_DWORD *)this + 364) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v28,
      (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1832));
    v3 = *((_QWORD *)this + 247);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>,void *>>>(
      (__int64)this + 1976,
      (__int64)this + 1976,
      *(__int64 **)(v3 + 8));
    *(_QWORD *)(v3 + 8) = v3;
    *(_QWORD *)v3 = v3;
    *(_QWORD *)(v3 + 16) = v3;
    *((_QWORD *)this + 248) = 0LL;
    Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry(this);
    Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders(this, v26);
    std::unique_lock<std::recursive_mutex>::unlock((__int64)v28);
    Microsoft::Diagnostics::ScenarioManager::NotifyNewRemoteForwarders(xmmword_180392D00, v26);
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
      v26,
      (__int64)v26);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v28);
  }
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  wcscpy((wchar_t *)CommandLine, L"AggregatorHost.exe");
  CurrentProcess = GetCurrentProcess();
  v22 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v5, CurrentProcess, 0x100000u);
  v21 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v6, *((void **)this + 115), 0);
  v20 = Microsoft::Diagnostics::RemoteAggregatorManager::DuplicateInheritable(v7, *((void **)this + 116), 0);
  v31 = 0;
  v32 = v22;
  v33 = v21;
  v34 = v20;
  v35 = *((_QWORD *)xmmword_180392D70 + 1);
  ResetEvent(*((HANDLE *)this + 115));
  ResetEvent(*((HANDLE *)this + 116));
  _InterlockedExchangeAdd((volatile signed __int32 *)this + 364, 1u);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  ++*((_DWORD *)this + 454);
  std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1696));
  v8 = (HANDLE *)((char *)this + 936);
  v9 = (void *)*((_QWORD *)this + 117);
  if ( !v9 || Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v9, 0) )
  {
    StartupInfo.lpReserved2 = (LPBYTE)&v31;
    StartupInfo.cbReserved2 = 40;
    if ( !CreateProcessW(0LL, CommandLine, 0LL, 0LL, 1, 0x408u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x13E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        v11);
      *(_QWORD *)&v29 = L"RemoteAggregatorManager_CreateProcessFailed_0";
      *((_QWORD *)&v29 + 1) = 45LL;
      v40 = v29;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v44,
        (__int64)&v40,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      LastError = GetLastError();
      v30.m128i_i64[0] = (__int64)L"TerminateProcessError";
      v30.m128i_i64[1] = 21LL;
      v41 = v30;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v44, v45, &v41, (char *)&LastError);
      v42 = 0LL;
      v19 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v25,
              (__int64)&v42);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v44,
        *v19);
      SetEvent(*((HANDLE *)this + 116));
      Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v44);
      goto LABEL_25;
    }
    CloseHandle(ProcessInformation.hThread);
    std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
    v12 = (_TP_WAIT *)*((_QWORD *)this + 128);
    if ( v12 )
      SetThreadpoolWait(v12, ProcessInformation.hProcess, 0LL);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 944));
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)this + 117,
      (__int64)ProcessInformation.hProcess);
    v23 = 0LL;
    v36 = *(__m128i *)&off_1802E5F18;
    v13 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v36, (HKEY *)&v23, 0LL, 0xF003Fu, 0);
    v14 = retaddr;
    if ( v13 >= 0 )
    {
      ProcessId = GetProcessId(*v8);
      v37 = *(_OWORD *)&off_1802E5EF8;
      Microsoft::Diagnostics::Utils::Registry::SetDword(v23, &v37, ProcessId);
      v38 = *(_OWORD *)&off_1802E5F08;
      Microsoft::Diagnostics::Utils::Registry::SetDword(v23, &v38, MEMORY[0x7FFE02C4]);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v23);
      v39 = *(_OWORD *)&off_1802E5EE8;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v39) || IsDebuggerPresent() )
        v16 = -1;
      else
        v16 = 300000;
      Handles[0] = *((HANDLE *)this + 115);
      Handles[1] = *((HANDLE *)this + 116);
      Handles[2] = *v8;
      v17 = WaitForMultipleObjects(3u, Handles, 0, v16);
      if ( !v17 )
      {
        Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(this, 1);
        if ( *((_QWORD *)this + 206) != *((_QWORD *)this + 207) )
          Microsoft::Diagnostics::RemoteAggregatorManager::ArmFlushTimer((PTP_TIMER *)this);
        goto LABEL_25;
      }
      if ( v17 <= 2 )
      {
        Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(this);
        goto LABEL_25;
      }
      if ( v17 == 258 )
      {
        v10 = 2LL;
        goto LABEL_8;
      }
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x172,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
        v18);
    }
    wil::details::in1diag3::FailFast_Hr(
      v14,
      334LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      (const char *)(unsigned int)v13);
    JUMPOUT(0x1801B6301LL);
  }
  v10 = 0LL;
LABEL_8:
  Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(this, v10);
LABEL_25:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v22);
}
