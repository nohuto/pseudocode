/*
 * XREFs of ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B45C8
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B5D40 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B64A4 (-HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B6620 (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801B7688 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059D0C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061840 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?clear@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801B84F0 (-clear@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuff.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer(
        Microsoft::Diagnostics::RemoteAggregatorManager *this)
{
  std::_Mutex_base *v2; // rbx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  unsigned int v6; // ebx
  char *v7; // rcx
  DWORD v8; // esi
  _TP_TIMER *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+58h] [rbp+10h] BYREF

  v2 = (Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1464));
  if ( *((_BYTE *)this + 1544) )
  {
    std::_Mutex_base::unlock(v2);
    return;
  }
  std::_Mutex_base::unlock(v2);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  if ( *((_BYTE *)this + 1640) )
  {
    std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
    return;
  }
  std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
  v3 = *((_DWORD *)this + 364);
  if ( !v3 )
  {
    v7 = (char *)this + 464;
    goto LABEL_14;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v7 = (char *)this + 688;
LABEL_14:
    v6 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v7);
    goto LABEL_15;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
      *((_BYTE *)this + 1640) = 1;
      std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::clear((char *)this + 1648);
      std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1560));
      return;
    }
    v6 = 25 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 688);
  }
  else
  {
    v6 = 5 * Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 688);
  }
LABEL_15:
  v12 = -1;
  v10 = *(_OWORD *)&off_1802E5EC8;
  v11 = *(_OWORD *)&off_1802E5F88;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v11, &v10, &v12);
  if ( v12 != -1 )
    v6 = v12;
  v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 240);
  pftDueTime = (_FILETIME)(-10000LL * v6);
  std::_Mutex_base::lock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1272));
  v9 = (_TP_TIMER *)*((_QWORD *)this + 169);
  if ( v9 )
    SetThreadpoolTimer(v9, &pftDueTime, 0, v8);
  std::_Mutex_base::unlock((Microsoft::Diagnostics::RemoteAggregatorManager *)((char *)this + 1272));
}
