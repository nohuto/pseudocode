/*
 * XREFs of ?StaticIoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z @ 0x18010D5C0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000578C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F3090 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800FD1C0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@PEAXK_K@Z @ 0x18010D9E4 (-IoCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIoRequest@Diagn.c)
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x18010DB50 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_JK@std@@PEAX@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@@Z @ 0x180110FA0 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_JK@std@@@std@@@std@@QEAAPEAU-$_Tree_nod.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_JKU?$less@_J@std@@V?$allocator@U?$pair@$$CB_JK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JK@std@@@std@@@std@@@2@AEB_J@Z @ 0x1801DBAAC (-find@-$_Tree@V-$_Tmap_traits@_JKU-$less@_J@std@@V-$allocator@U-$pair@$$CB_JK@std@@@2@$0A@@std@@.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall Microsoft::Diagnostics::AgentTransport::StaticIoCompletionCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PVOID a3,
        signed int a4,
        ULONG_PTR a5)
{
  signed int v5; // esi
  __int64 *v8; // rdi
  _QWORD *v9; // rax
  __int64 v10; // r8
  _DWORD *v11; // rdx
  __int64 v12; // rcx
  std::_Ref_count_base *v13; // rax
  unsigned int v14; // ecx
  int v15; // r15d
  char v16; // al
  int CompletionCallback; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // si
  const char *v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rax
  __int64 i; // r8
  char *v30; // rax
  __int128 v31; // [rsp+40h] [rbp-78h] BYREF
  signed int v32; // [rsp+50h] [rbp-68h] BYREF
  ULONG_PTR v33; // [rsp+58h] [rbp-60h] BYREF
  PVOID v34; // [rsp+60h] [rbp-58h] BYREF
  __int64 v35; // [rsp+68h] [rbp-50h] BYREF
  __int64 v36; // [rsp+70h] [rbp-48h] BYREF
  __int64 *v37; // [rsp+78h] [rbp-40h]
  __int64 v38; // [rsp+80h] [rbp-38h] BYREF
  std::_Ref_count_base *v39; // [rsp+88h] [rbp-30h]
  _BYTE v40[16]; // [rsp+90h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v5 = a4;
  if ( !a2 )
  {
    _o_terminate(a1, 0LL, a3);
    __debugbreak();
    JUMPOUT(0x18010D9DBLL);
  }
  v8 = (__int64 *)*((_QWORD *)a2 + 1);
  v37 = v8;
  v31 = 0LL;
  v9 = (_QWORD *)Microsoft::Diagnostics::AgentTransport::IoCompletionCallback(
                   (_DWORD)a2,
                   (unsigned int)&v38,
                   (_DWORD)a3,
                   a4,
                   a5);
  v11 = (_DWORD *)*v9;
  v12 = v9[1];
  *v9 = 0LL;
  v9[1] = 0LL;
  *(_QWORD *)&v31 = v11;
  v13 = (std::_Ref_count_base *)*((_QWORD *)&v31 + 1);
  *((_QWORD *)&v31 + 1) = v12;
  if ( v13 )
  {
    std::_Ref_count_base::_Decref(v13);
    v11 = (_DWORD *)v31;
  }
  if ( v39 )
  {
    std::_Ref_count_base::_Decref(v39);
    v11 = (_DWORD *)v31;
  }
  v14 = a5 + v11[22];
  if ( v14 > v11[8] - v11[6] )
  {
    v15 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AgentTransport.h",
      (const char *)0x8007007ALL);
  }
  else
  {
    v11[22] = v14;
    v15 = 0;
  }
  if ( a2[248] )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
    {
      v33 = a5;
      v32 = v5;
      v34 = a3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v20,
        byte_180337CF8,
        v21,
        v22,
        (__int64)&v34,
        (__int64)&v32,
        (__int64)&v33);
    }
    if ( *((_QWORD *)&v31 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
    return;
  }
  if ( v5 )
  {
    v19 = *v8;
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    v18 = (unsigned int)v5;
    goto LABEL_18;
  }
  if ( v15 < 0 )
  {
    v18 = (unsigned int)v15;
LABEL_17:
    v19 = *v8;
LABEL_18:
    (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(v19 + 32))(v8, v18, &v31);
    goto LABEL_19;
  }
  if ( !*(_BYTE *)v31 )
  {
    _o_terminate(v31, v11, v10);
    (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v37 + 32))(v37, 2147942974LL, &v31);
    if ( *((_QWORD *)&v31 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
    return;
  }
  v16 = *(_BYTE *)(v31 + 1);
  if ( !v16 )
  {
    (*(void (__fastcall **)(__int64 *, __int128 *))(*v8 + 8))(v8, &v31);
    goto LABEL_19;
  }
  if ( v16 == 2 )
  {
    if ( (_DWORD)a5 == *(_DWORD *)(v31 + 32) - *(_DWORD *)(v31 + 24) )
    {
      v23 = 0;
      if ( *(_QWORD *)(v31 + 96) != -1LL )
      {
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)v40,
          (struct _Mtx_internal_imp_t *)(a2 + 112));
        v35 = *(_QWORD *)(v31 + 96);
        std::_Tree<std::_Tmap_traits<__int64,unsigned long,std::less<__int64>,std::allocator<std::pair<__int64 const,unsigned long>>,0>>::find(
          a2 + 192,
          &v36,
          &v35);
        v25 = v36;
        if ( v36 == *((_QWORD *)a2 + 24) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x2B6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v24);
          __debugbreak();
        }
        v26 = *(_DWORD *)(v36 + 40);
        if ( !v26 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x2B7,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
            v24);
          __debugbreak();
        }
        v27 = v26 - 1;
        *(_DWORD *)(v36 + 40) = v27;
        if ( !v27 )
        {
          v28 = v25;
          if ( *(_BYTE *)(*(_QWORD *)(v25 + 16) + 25LL) )
          {
            for ( i = *(_QWORD *)(v25 + 8); !*(_BYTE *)(i + 25) && v28 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
              v28 = i;
          }
          v30 = (char *)std::_Tree_val<std::_Tree_simple_types<std::pair<__int64 const,unsigned long>>>::_Extract(a2 + 192);
          std::_Deallocate<16,0>(v30, (const struct std::nothrow_t *)0x30);
          v23 = 1;
        }
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v40);
        if ( v23 )
          (*(void (__fastcall **)(__int64 *, __int128 *))(*v8 + 16))(v8, &v31);
      }
      goto LABEL_19;
    }
    v18 = 2147942634LL;
    goto LABEL_17;
  }
  if ( v16 != 1 )
  {
    (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v8 + 32))(v8, 2147942413LL, &v31);
LABEL_19:
    if ( *((_QWORD *)&v31 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
    return;
  }
  if ( a5 )
  {
    CompletionCallback = Microsoft::Diagnostics::AgentTransport::ReadCompletionCallback((Microsoft::Diagnostics::AgentTransport *)a2);
    v18 = (unsigned int)CompletionCallback;
    if ( CompletionCallback >= 0 )
      goto LABEL_19;
    goto LABEL_17;
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int128 *))(*v8 + 32))(v8, 2147943626LL, &v31);
  if ( *((_QWORD *)&v31 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v31 + 1));
}
