/*
 * XREFs of ?GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801BA4FC
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1801350EC (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@33@Z @ 0x180007E08 (--$Write@U_tlgWrapperBinary@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800227BC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDA10 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800FD2B0 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18012A2D0 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 *     ?GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801BA88C (-GetNonPrefixedAgentIdString@AgentTransport@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AgentManager::GetAllConnectedAgentIds(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __m128i v9; // rax
  __int64 v10; // r15
  __m128i v11; // xmm0
  bool v12; // al
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // r9
  _QWORD *v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  __m128i *NonPrefixedAgentIdString; // rax
  __m128i v31; // [rsp+58h] [rbp-79h] BYREF
  __m128i v32; // [rsp+68h] [rbp-69h]
  __m128i v33; // [rsp+78h] [rbp-59h] BYREF
  _QWORD *v34; // [rsp+88h] [rbp-49h] BYREF
  __int16 v35; // [rsp+90h] [rbp-41h]
  _QWORD *v36; // [rsp+98h] [rbp-39h] BYREF
  __int16 v37; // [rsp+A0h] [rbp-31h]
  __int64 v38; // [rsp+A8h] [rbp-29h] BYREF
  __int16 v39; // [rsp+B0h] [rbp-21h]
  _QWORD *v40; // [rsp+B8h] [rbp-19h] BYREF
  __int16 v41; // [rsp+C0h] [rbp-11h]
  _QWORD *v42; // [rsp+C8h] [rbp-9h] BYREF
  __int16 v43; // [rsp+D0h] [rbp-1h]
  __int64 v44; // [rsp+D8h] [rbp+7h] BYREF
  __int16 v45; // [rsp+E0h] [rbp+Fh]
  _BYTE v46[16]; // [rsp+E8h] [rbp+17h] BYREF
  char v47[16]; // [rsp+F8h] [rbp+27h] BYREF
  __int64 v48; // [rsp+138h] [rbp+67h] BYREF
  _QWORD *v49; // [rsp+140h] [rbp+6Fh]

  v49 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v46,
    (struct _Mtx_internal_imp_t *)(a1 + 40));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v6 = *(__int64 **)(a1 + 120);
  v7 = *v6;
  v48 = *v6;
  while ( (__int64 *)v7 != v6 )
  {
    v8 = a3[1];
    if ( v8 && !*(_WORD *)(*a3 + 2 * v8 - 2) )
      a3[1] = --v8;
    v9.m128i_i64[0] = *(_QWORD *)(v7 + 40) + 296LL;
    v9.m128i_i64[1] = *(_QWORD *)(*(_QWORD *)(v7 + 40) + 312LL);
    if ( *(_QWORD *)(*(_QWORD *)(v7 + 40) + 320LL) >= 8uLL )
      v9.m128i_i64[0] = *(_QWORD *)v9.m128i_i64[0];
    v32 = v9;
    if ( v9.m128i_i64[1] && !*(_WORD *)(v9.m128i_i64[0] + 2 * v9.m128i_i64[1] - 2) )
      v32.m128i_i64[1] = v9.m128i_i64[1] - 1;
    if ( !v8 )
      goto LABEL_35;
    v10 = *a3;
    if ( *(_WORD *)(*a3 + 2 * v8 - 2) == 42 )
    {
      v11 = *(__m128i *)a3;
      v31.m128i_i64[0] = *a3;
      v31.m128i_i64[1] = _mm_srli_si128(v11, 8).m128i_u64[0] - 1;
      v33 = v32;
      v12 = Microsoft::Diagnostics::Utils::String::IStartsWith(&v33, &v31);
    }
    else
    {
      v33 = v32;
      v31 = *(__m128i *)a3;
      v12 = (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v31.m128i_i64, v33.m128i_i64) == 0;
    }
    if ( v12 )
    {
LABEL_35:
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
      {
        v23 = *(_QWORD **)(v7 + 40);
        v24 = v23[39];
        v25 = v23 + 37;
        if ( v23[40] >= 8uLL )
          v25 = (_QWORD *)*v25;
        v40 = v25;
        v41 = 2 * v24;
        v26 = v23[35];
        v27 = v23 + 33;
        if ( v23[36] >= 8uLL )
          v27 = (_QWORD *)*v27;
        v42 = v27;
        v43 = 2 * v26;
        v28 = a3[1];
        v44 = *a3;
        LOWORD(v28) = 2 * v28;
        v45 = v28;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary>(
          v28,
          byte_1803360B5,
          v21,
          v22,
          &v44,
          (__int64 *)&v42,
          (__int64 *)&v40);
      }
      NonPrefixedAgentIdString = (__m128i *)Microsoft::Diagnostics::AgentTransport::GetNonPrefixedAgentIdString(
                                              *(_QWORD *)(v7 + 40),
                                              v47);
      std::vector<std::wstring>::emplace_back<std::wstring_view &>(a2, NonPrefixedAgentIdString);
    }
    else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
    {
      v15 = *(_QWORD **)(v7 + 40);
      v16 = v15[39];
      v17 = v15 + 37;
      if ( v15[40] >= 8uLL )
        v17 = (_QWORD *)*v17;
      v34 = v17;
      v35 = 2 * v16;
      v18 = v15[35];
      v19 = v15 + 33;
      if ( v15[36] >= 8uLL )
        v19 = (_QWORD *)*v19;
      v36 = v19;
      v37 = 2 * v18;
      v20 = a3[1];
      v38 = v10;
      v39 = 2 * v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary>(
        (__int64)v19,
        byte_18033604D,
        v13,
        v14,
        &v38,
        (__int64 *)&v36,
        (__int64 *)&v34);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v48);
    v7 = v48;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v46);
  return a2;
}
