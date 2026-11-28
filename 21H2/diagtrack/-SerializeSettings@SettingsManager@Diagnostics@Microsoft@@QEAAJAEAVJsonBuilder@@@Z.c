/*
 * XREFs of ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18002212C
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801BC75C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BC928 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@2@PEAU32@@Z @ 0x180022808 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180035D00 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036100 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::SerializeSettings(
        Microsoft::Diagnostics::SettingsManager *this,
        struct JsonBuilder *a2)
{
  int v2; // r14d
  std::_Mutex_base *v4; // rdi
  _QWORD *v5; // r15
  _QWORD *i; // rbx
  void **v7; // rdx
  char **v8; // rcx
  __int64 v9; // rax
  __int64 j; // rax
  __int64 v12[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+68h] [rbp-A0h]
  int v15[4]; // [rsp+70h] [rbp-98h] BYREF
  int v16; // [rsp+80h] [rbp-88h] BYREF
  char *v17[4]; // [rsp+90h] [rbp-78h] BYREF
  void *v18[4]; // [rsp+B0h] [rbp-58h] BYREF

  v2 = (int)a2;
  v13 = (__int64)Microsoft::Diagnostics::SettingsManager::k_utcSettingsJsonObjectName;
  v14 = 11LL;
  v12[0] = (__int64)a2;
  LODWORD(v12[1]) = 0;
  JsonBuilder::AddValue((int)a2, (int)v15, 0, (int)v12, (__int64)&v13, 255, 0, 0LL);
  v4 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 152);
  v13 = (__int64)this + 152;
  LOBYTE(v14) = 0;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 152));
  LOBYTE(v14) = 1;
  v5 = (_QWORD *)*((_QWORD *)this + 3);
  for ( i = (_QWORD *)*v5; i != v5; i = (_QWORD *)j )
  {
    std::wstring::wstring(v17, i + 4);
    std::wstring::wstring(v18, i + 8);
    v7 = v18;
    if ( v18[3] >= (void *)8 )
      v7 = (void **)v18[0];
    v8 = v17;
    if ( v17[3] >= (char *)8 )
      v8 = (char **)v17[0];
    v12[0] = (__int64)v8;
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)v8 + v9) );
    v12[1] = v9;
    JsonImplementType<wchar_t *>::AddValue((int)&v16, v2, 0, (int)v15, (__int64)v12, v7);
    std::wstring::_Tidy_deallocate((char **)v18);
    std::wstring::_Tidy_deallocate(v17);
    if ( *(_BYTE *)(i[2] + 25LL) )
    {
      for ( j = i[1]; !*(_BYTE *)(j + 25) && i == *(_QWORD **)(j + 16); j = *(_QWORD *)(j + 8) )
        i = (_QWORD *)j;
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Min();
    }
  }
  std::_Mutex_base::unlock(v4);
  return 0LL;
}
