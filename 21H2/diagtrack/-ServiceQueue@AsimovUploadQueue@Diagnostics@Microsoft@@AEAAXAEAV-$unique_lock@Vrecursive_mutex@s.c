/*
 * XREFs of ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18010BB98
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18010B9E4 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18010BF2C (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     wil::details::lambda_call__lambda_eb00910a653c06f7a06a39280491c5be___::_lambda_call__lambda_eb00910a653c06f7a06a39280491c5be___ @ 0x180160964 (wil--details--lambda_call__lambda_eb00910a653c06f7a06a39280491c5be___--_lambda_call__lambda_eb00.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180161630 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180004CFC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005CB18 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x18010B800 (-Destroy@-$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18010C0F0 (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18010C138 (-UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010C2A8 (-ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x18010D1CC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18010D22C (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18010D344 (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18010D374 (--$_Pop_heap_unchecked@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U-$less@UUploadWorkDefini.c)
 *     ??R?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWorkItem@Diagnostics@Microsoft@@@Z @ 0x18010D47C (--R-$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@QEBAXPEAVAsimovUploadWork.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180148B24 (--2@YAPEAX_K@Z.c)
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801612C0 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18016190C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ServiceQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2)
{
  Microsoft::Diagnostics::AsimovUploadQueue *v4; // rcx
  __int64 v5; // r15
  __int64 i; // rdi
  char *v7; // r15
  _BYTE *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  void *v11; // r12
  void *v12; // rdi
  PTP_WORK ThreadpoolWork; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _TP_WORK *v16; // rbx
  wil::details::in1diag3 *v17; // rcx
  _TP_WORK *v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rcx
  _BYTE v21[8]; // [rsp+40h] [rbp-69h] BYREF
  void *v22; // [rsp+48h] [rbp-61h] BYREF
  PTP_WORK v23; // [rsp+50h] [rbp-59h] BYREF
  __int64 v24; // [rsp+58h] [rbp-51h]
  void *v25; // [rsp+60h] [rbp-49h]
  char v26; // [rsp+68h] [rbp-41h] BYREF
  char v27; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v28[40]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE v29[8]; // [rsp+A0h] [rbp-9h] BYREF
  char *v30[4]; // [rsp+A8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( !Microsoft::Diagnostics::AsimovUploadQueue::IsShuttingDown(this) && !*((_BYTE *)this + 385) )
  {
    if ( Microsoft::Diagnostics::AsimovUploadQueue::UploadsAreAllowed(v4) )
    {
      if ( *((_QWORD *)this + 42) == *((_QWORD *)this + 43) )
      {
        if ( !*((_QWORD *)this + 46) )
        {
          if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (int)&CallbackContext,
              (int)&unk_18033063C);
          v5 = *((_QWORD *)this + 62);
          for ( i = *((_QWORD *)this + 61); i != v5; i += 184LL )
            Microsoft::Diagnostics::AsimovHttpClient::ReleaseNetworkResources(*(Microsoft::Diagnostics::AsimovHttpClient **)(i + 8));
        }
        if ( *(_DWORD *)&CallbackContext > 4u
          && (qword_18038C240 & 0x1000) != 0
          && (qword_18038C248 & 0x1000) == qword_18038C248 )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (int)&CallbackContext,
            (int)&unk_1803305FF);
        }
      }
      else
      {
        v7 = (char *)this + 368;
        if ( !*((_QWORD *)this + 46) || (unsigned __int8)Microsoft::Diagnostics::AsimovUploadQueue::TryPreempt(this, a2) )
        {
          v8 = (_BYTE *)*((_QWORD *)this + 42);
          v29[0] = *v8;
          v29[1] = v8[1];
          std::wstring::wstring((__int64)v30, (__int64)(v8 + 8));
          v24 = *((_QWORD *)this + 43);
          v25 = (void *)*((_QWORD *)this + 42);
          LOBYTE(v9) = *((_BYTE *)this + 360);
          std::_Pop_heap_unchecked<Microsoft::Diagnostics::UploadWorkDefinition *,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
            v25,
            v24,
            v9);
          std::wstring::_Tidy_deallocate((char **)(*((_QWORD *)this + 43) - 32LL));
          *((_QWORD *)this + 43) -= 40LL;
          if ( !v29[0] && *((_BYTE *)this + 416) )
          {
            *((_BYTE *)this + 416) = 0;
            Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(this);
          }
          v25 = operator new(0x88uLL);
          v10 = Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
                  (Microsoft::Diagnostics::UploadWorkDefinition *)v28,
                  (const struct Microsoft::Diagnostics::UploadWorkDefinition *)v29);
          v11 = (void *)Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(v25, v10);
          v12 = v11;
          ThreadpoolWork = CreateThreadpoolWork(
                             Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback,
                             v11,
                             0LL);
          v16 = ThreadpoolWork;
          v17 = retaddr;
          if ( !ThreadpoolWork )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x118,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadqueue.cpp",
              v15);
            __debugbreak();
          }
          v18 = ThreadpoolWork;
          if ( *(_DWORD *)&CallbackContext > 4u
            && (qword_18038C240 & 0x1000) != 0
            && (qword_18038C248 & 0x1000) == qword_18038C248 )
          {
            v22 = v11;
            v23 = ThreadpoolWork;
            v21[0] = v29[0];
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
              (__int64)retaddr,
              byte_18033059D,
              v14,
              (__int64)v15,
              (__int64)v21,
              (__int64)&v23,
              (__int64)&v22);
          }
          if ( v7 != &v26 )
          {
            v12 = 0LL;
            v19 = *(_QWORD *)v7;
            *(_QWORD *)v7 = v11;
            if ( v19 )
              std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator()(v17);
          }
          if ( (char *)this + 376 != &v27 )
          {
            wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<1>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
              (char *)this + 376,
              v16);
            v16 = 0LL;
          }
          SubmitThreadpoolWork(v18);
          if ( v16 )
            wil::details::DestroyThreadPoolWork<1>::Destroy(v16);
          if ( v12 )
            std::default_delete<Microsoft::Diagnostics::AsimovUploadWorkItem>::operator()(v20);
          std::wstring::_Tidy_deallocate(v30);
        }
      }
    }
    else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180330684);
    }
  }
}
