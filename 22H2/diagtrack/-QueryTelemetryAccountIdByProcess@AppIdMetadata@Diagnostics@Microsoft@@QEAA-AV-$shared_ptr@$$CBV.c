/*
 * XREFs of ?QueryTelemetryAccountIdByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@AEBUProcessKey@@@Z @ 0x18002A254
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180228F80 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18002A350 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F2E0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::QueryTelemetryAccountIdByProcess(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  std::_Mutex_base *v6; // rdi
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  std::_Mutex_base *v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v6 = (std::_Mutex_base *)(a1 + 408);
  v12 = (std::_Mutex_base *)(a1 + 408);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 408));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
    goto LABEL_9;
  }
  Microsoft::Diagnostics::AppIdMetadata::GetProcess(a1, &v13, a3);
  v8 = v13;
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v8 == *(_QWORD *)(a1 + 320) )
  {
    std::_Mutex_base::unlock(v6);
    return a2;
  }
  v9 = *(_QWORD *)(v8 + 128);
  if ( v9 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v9 = *(_QWORD *)(v8 + 128);
    v6 = v12;
  }
  *a2 = *(_QWORD *)(v8 + 120);
  a2[1] = v9;
  v10 = _Mtx_unlock(v6);
  if ( v10 )
  {
LABEL_9:
    std::_Throw_C_error(v10);
    __debugbreak();
    JUMPOUT(0x18002A33FLL);
  }
  return a2;
}
