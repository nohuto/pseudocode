/*
 * XREFs of ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801BB388
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A2A7C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180006E64 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800227BC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061650 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1801BB02C (-LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(
        Microsoft::Diagnostics::AgentManager *this)
{
  __int64 *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // r14
  _QWORD *v5; // r15
  __int64 v6; // rsi
  __int64 v7; // rdi
  unsigned __int64 v8; // r12
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  Microsoft::Diagnostics::AgentManager *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  _QWORD *v18; // [rsp+30h] [rbp-40h] BYREF
  __int16 v19; // [rsp+38h] [rbp-38h]
  _QWORD *v20; // [rsp+40h] [rbp-30h] BYREF
  __int16 v21; // [rsp+48h] [rbp-28h]
  _QWORD *v22; // [rsp+50h] [rbp-20h] BYREF
  __int16 v23; // [rsp+58h] [rbp-18h]
  _BYTE v24[16]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v26; // [rsp+B8h] [rbp+48h] BYREF
  unsigned __int64 v27; // [rsp+C0h] [rbp+50h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v24,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v2 = (__int64 *)*((_QWORD *)this + 15);
  v3 = *v2;
  v25 = *v2;
  while ( (__int64 *)v3 != v2 )
  {
    v4 = *(_QWORD *)(v3 + 40);
    v5 = (_QWORD *)(v4 + 264);
    v6 = *(_QWORD *)(v4 + 280);
    if ( *(_QWORD *)(v4 + 288) >= 8uLL )
      v5 = (_QWORD *)*v5;
    v7 = *(_QWORD *)(v4 + 336);
    v8 = GetTickCount64() - v7;
    if ( *(_BYTE *)(v4 + 249) && v6 )
    {
      if ( *(_BYTE *)(v4 + 329) )
      {
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32769LL) )
        {
          v26 = v8;
          v18 = v5;
          v19 = 2 * v6;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
            v9,
            byte_180336168,
            v10,
            v11,
            (__int64 *)&v18,
            (__int64)&v26);
        }
      }
      else if ( v8 < (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 256) )
      {
        if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32769LL) )
        {
          v27 = v8;
          v20 = v5;
          v21 = 2 * v6;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
            v13,
            byte_1803361B5,
            v14,
            v15,
            (__int64 *)&v20,
            (__int64)&v27);
        }
      }
      else
      {
        *(_BYTE *)(v4 + 329) = 1;
        Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
          v12,
          (const struct Microsoft::Diagnostics::AgentTransport *)v4,
          1);
      }
    }
    else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32769LL) )
    {
      v22 = v5;
      v23 = 2 * v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_18033625F,
        v16,
        v17,
        (__int64 *)&v22);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v25);
    v3 = v25;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v24);
}
