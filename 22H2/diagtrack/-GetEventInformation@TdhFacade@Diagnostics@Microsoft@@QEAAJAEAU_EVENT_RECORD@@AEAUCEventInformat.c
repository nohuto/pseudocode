/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180074870
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005AC50 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180230C0C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@33@Z @ 0x18000E880 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByRef@$0BA@@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F0A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180063998 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180063C20 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180075240 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x180075CD0 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x180076180 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x1800761E4 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180087BD4 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1030 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800F8584 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x1800F8738 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x180107F6C (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011C184 (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18012DA14 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x18013A278 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A4A8 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18014D758 (--_U@YAPEAX_K@Z.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802ACFB8 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     memcmp_0 @ 0x1802B248B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        struct _EVENT_RECORD *a2,
        struct Performance::TdhTools::CEventInformation *a3,
        struct std::nothrow_t *a4,
        _DWORD *a5)
{
  struct _TRACE_EVENT_INFO *v8; // rbx
  ULONGLONG v9; // rsi
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  struct _TRACE_EVENT_INFO *v12; // rax
  struct _TRACE_EVENT_INFO *v13; // rsi
  unsigned int v14; // eax
  unsigned __int16 v15; // cx
  int v16; // eax
  unsigned int v17; // ebx
  struct std::nothrow_t *v18; // rdx
  void *v19; // rcx
  __int64 result; // rax
  unsigned int v21; // r12d
  struct _TRACE_EVENT_INFO *v22; // rax
  const struct std::nothrow_t *v23; // rdx
  struct _TRACE_EVENT_INFO *v24; // r15
  unsigned __int16 i; // dx
  struct _GUID *v26; // rax
  struct _GUID *v27; // r15
  struct _GUID *v28; // r15
  struct _GUID *v29; // rax
  RTL_SRWLOCK *v30; // rcx
  int Provider; // eax
  unsigned int v32; // ebx
  __int16 v33; // ax
  unsigned int v34; // r9d
  int EventInformation; // eax
  unsigned int v36; // ebx
  struct _GUID *v37; // rax
  unsigned int v38; // edx
  unsigned __int64 v39; // r8
  unsigned int v40; // eax
  _BYTE *v41; // r8
  struct _GUID *v42; // r15
  PSRWLOCK v43; // rax
  __int64 v44; // r8
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  _QWORD *v47; // rax
  PVOID ProcAddress; // rsi
  const CHAR *v49; // rsi
  HMODULE v50; // rax
  unsigned int v51; // eax
  __int64 v52; // rax
  const struct std::nothrow_t *v53; // rdx
  const struct std::nothrow_t *v54; // rdx
  unsigned int v55; // ebx
  int v56; // eax
  unsigned int v57; // edi
  const struct std::nothrow_t *v58; // rdx
  struct _TRACE_EVENT_INFO *v59; // rax
  struct std::nothrow_t *v60; // rdx
  void *v61; // rcx
  const struct std::nothrow_t *v62; // rdx
  unsigned int v63; // ebx
  const struct std::nothrow_t *v64; // rdx
  int v65; // [rsp+20h] [rbp-178h]
  int v66; // [rsp+20h] [rbp-178h]
  unsigned int v67; // [rsp+20h] [rbp-178h]
  unsigned __int16 v68[2]; // [rsp+40h] [rbp-158h] BYREF
  int v69; // [rsp+44h] [rbp-154h]
  struct _GUID *v70; // [rsp+48h] [rbp-150h]
  unsigned int v71[2]; // [rsp+50h] [rbp-148h] BYREF
  struct _TRACE_EVENT_INFO *v72; // [rsp+58h] [rbp-140h] BYREF
  unsigned int Ptr_high; // [rsp+60h] [rbp-138h] BYREF
  PSRWLOCK v74; // [rsp+68h] [rbp-130h] BYREF
  int Ptr; // [rsp+70h] [rbp-128h] BYREF
  int v76; // [rsp+74h] [rbp-124h] BYREF
  unsigned int Data1; // [rsp+78h] [rbp-120h] BYREF
  unsigned int v78; // [rsp+7Ch] [rbp-11Ch] BYREF
  struct _GUID *v79; // [rsp+80h] [rbp-118h]
  __int128 v80; // [rsp+88h] [rbp-110h]
  Performance::TdhTools::CEventInformation *v81; // [rsp+98h] [rbp-100h]
  struct std::nothrow_t *v82; // [rsp+A0h] [rbp-F8h]
  ULONGLONG UnbiasedTime; // [rsp+A8h] [rbp-F0h] BYREF
  struct _GUID *v84; // [rsp+B0h] [rbp-E8h] BYREF
  void *v85; // [rsp+B8h] [rbp-E0h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v86; // [rsp+C0h] [rbp-D8h] BYREF
  struct _TRACE_EVENT_INFO *v87; // [rsp+C8h] [rbp-D0h]
  _DWORD *v88; // [rsp+D0h] [rbp-C8h]
  char *Src[2]; // [rsp+D8h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+E8h] [rbp-B0h]
  char *v91[4]; // [rsp+F8h] [rbp-A0h] BYREF
  char *v92[4]; // [rsp+118h] [rbp-80h] BYREF
  char *v93[4]; // [rsp+138h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v82 = a4;
  v81 = a3;
  v88 = a5;
  v8 = 0LL;
  if ( a5 )
    *a5 = 0;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  try
  {
    v9 = UnbiasedTime >> 20;
    Ptr = (int)SRWLock[6].Ptr;
    v10 = (UnbiasedTime >> 20) - Ptr;
    if ( v10 < 0x6B4 )
      goto LABEL_5;
    v66 = 0;
    if ( !(unsigned int)std::_Atomic_compare_exchange_strong_4(&SRWLock[6], &Ptr, (unsigned int)v9, 0LL) )
      goto LABEL_5;
    v79 = 0LL;
    v80 = 0LL;
    if ( (int)Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock) >= 0 )
    {
      v37 = v79;
      v70 = v79;
      v74 = (PSRWLOCK)v80;
      if ( v79 == (struct _GUID *)v80 )
        goto LABEL_67;
      v38 = 2 * v10;
      v69 = 2 * v10;
      do
      {
        v39 = *(_QWORD *)v37[1].Data4;
        Ptr_high = v9 - (v39 >> 20);
        if ( Ptr_high > v38 )
        {
          v40 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(SRWLock, v70, v39);
          v41 = SRWLock[7].Ptr;
          if ( v41 && *(_DWORD *)v41 > 4u && (v41[16] & 3) != 0 && (*((_QWORD *)v41 + 3) & 3LL) == *((_QWORD *)v41 + 3) )
          {
            v76 = 105 * Ptr_high;
            Data1 = v70[1].Data1;
            v84 = v70;
            v78 = v40;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v41,
              byte_180342892,
              (__int64)v41,
              v40,
              (__int64)&v78,
              (__int64 *)&v84,
              (__int64)&Data1,
              (__int64)&v76);
          }
          v38 = v69;
        }
        v37 = v70 + 2;
        v70 = v37;
      }
      while ( v37 != (struct _GUID *)v74 );
      Ptr_high = HIDWORD(SRWLock[6].Ptr);
      if ( (unsigned int)v9 - Ptr_high >= 0x10C20 )
      {
        v66 = 0;
        if ( (unsigned int)std::_Atomic_compare_exchange_strong_4(
                             (char *)&SRWLock[6].Ptr + 4,
                             &Ptr_high,
                             (unsigned int)v9,
                             0LL) )
        {
          v69 = 0;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(Src[0]) = 0;
          std::wstring::reserve(Src, 75 * ((__int64)(v80 - (_QWORD)v79) >> 5));
          v42 = v79;
          v43 = (PSRWLOCK)v80;
          v74 = (PSRWLOCK)v80;
          while ( v42 != (struct _GUID *)v43 )
          {
            LODWORD(v70) = 105 * (v9 - (*(_QWORD *)v42[1].Data4 >> 20));
            std::wstring::append(Src, L"[");
            LOBYTE(v44) = 1;
            v45 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v91, v42, v44);
            std::wstring::append(Src, v45);
            std::wstring::_Tidy_deallocate(v91);
            std::wstring::append(Src, L",");
            v46 = (_QWORD *)std::to_wstring(v92);
            std::wstring::append(Src, v46);
            std::wstring::_Tidy_deallocate(v92);
            std::wstring::append(Src, L",");
            v47 = (_QWORD *)std::to_wstring(v93);
            std::wstring::append(Src, v47);
            std::wstring::_Tidy_deallocate(v93);
            std::wstring::append(Src, L"] ");
            v69 += v42[1].Data1;
            v42 += 2;
            v43 = v74;
          }
          std::wstring::_Tidy_deallocate(Src);
        }
      }
    }
    v37 = v79;
LABEL_67:
    if ( v37 )
      std::_Deallocate<16,0>(
        (char *)v37,
        (const struct std::nothrow_t *)((*((_QWORD *)&v80 + 1) - (_QWORD)v37) & 0xFFFFFFFFFFFFFFE0uLL));
LABEL_5:
    if ( *((_DWORD *)a2 + 6) == 1761466624
      && *((_DWORD *)a2 + 7) == *(_DWORD *)&EventTraceGuid.Data2
      && *((_DWORD *)a2 + 8) == *(_DWORD *)EventTraceGuid.Data4
      && *((_DWORD *)a2 + 9) == *(_DWORD *)&EventTraceGuid.Data4[4]
      && *((_BYTE *)a2 + 45) == 67 )
    {
      if ( a5 )
        *a5 = 1;
      result = 2147500036LL;
    }
    else if ( *((_BYTE *)a2 + 43) == 11 )
    {
LABEL_10:
      v11 = 1024;
      v12 = (struct _TRACE_EVENT_INFO *)operator new[](0x400uLL);
      v13 = v12;
      if ( v12 )
        memset_0(v12, 0, 0x400uLL);
      else
        v13 = 0LL;
      v87 = v13;
      v71[1] = 0;
      v68[0] = 0;
      v14 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(v13, 0x400u, &v71[1], a2, v68);
      if ( v14 == 122 )
      {
        v21 = v71[1];
        v22 = (struct _TRACE_EVENT_INFO *)operator new[](v71[1]);
        v24 = v22;
        if ( v22 )
          memset_0(v22, 0, v21);
        else
          v24 = 0LL;
        v87 = v24;
        if ( v13 )
          operator delete(v13, v23);
        v11 = v71[1];
        v14 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(v24, v71[1], &v71[1], a2, v68);
        v13 = v24;
      }
      if ( a5 )
        *a5 = 2;
      if ( v14 )
      {
        v63 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x12F,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)v14,
                v67);
        if ( v13 )
          operator delete(v13, v62);
        result = v63;
      }
      else
      {
        v15 = v68[0];
        *((_QWORD *)a2 + 12) += v68[0];
        *((_WORD *)a2 + 43) -= v15;
        if ( a5 )
          *a5 = 3;
        v16 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v81, v13, v11);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x13D,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)v16,
            v67);
          if ( v13 )
            operator delete(v13, v64);
          result = v17;
        }
        else
        {
          v18 = v82;
          v19 = *(void **)v82;
          *(_QWORD *)v82 = v13;
          if ( v19 )
            operator delete(v19, v18);
          result = 0LL;
        }
      }
    }
    else
    {
      for ( i = 0; i < *((_WORD *)a2 + 42); ++i )
      {
        if ( *(_WORD *)(*((_QWORD *)a2 + 11) + 16LL * i + 2) == 11 )
          goto LABEL_10;
      }
      AcquireSRWLockShared(SRWLock + 16);
      v26 = (struct _GUID *)SRWLock[27].Ptr;
      v70 = v26;
      v27 = *(struct _GUID **)v26->Data4;
      if ( v27[1].Data4[1] )
      {
        v28 = v26;
      }
      else
      {
        do
        {
          if ( memcmp_0(&v27[1].Data4[4], (char *)a2 + 24, 0x10uLL) >= 0 )
          {
            v70 = v27;
            v27 = *(struct _GUID **)&v27->Data1;
          }
          else
          {
            v27 = *(struct _GUID **)&v27[1].Data1;
          }
        }
        while ( !v27[1].Data4[1] );
        v28 = (struct _GUID *)SRWLock[27].Ptr;
        v26 = v70;
      }
      if ( v26 == v28 || memcmp_0((char *)a2 + 24, &v26[1].Data4[4], 0x10uLL) < 0 )
      {
        v29 = v28;
        v70 = v28;
      }
      else
      {
        v29 = v70;
      }
      v30 = SRWLock + 16;
      if ( SRWLock != (PSRWLOCK)-128LL )
      {
        ReleaseSRWLockShared(v30);
        v29 = v70;
        v30 = SRWLock + 16;
      }
      if ( v29 == v28 )
      {
        if ( a5 )
          *a5 = 7;
        Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                     SRWLock,
                     &v86,
                     (const struct _GUID *)((char *)a2 + 24));
        v32 = Provider;
        if ( Provider < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x180,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider,
            v66);
          result = v32;
        }
        else
        {
          v33 = *((_WORD *)a2 + 2) & 0x20;
          if ( a5 )
            *a5 = 8;
          v34 = 4;
          if ( !v33 )
            v34 = 8;
          EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                               v86,
                               a3,
                               (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                               v34);
          v36 = EventInformation;
          if ( EventInformation >= 0 )
          {
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x185,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)(unsigned int)EventInformation,
              v66);
            result = v36;
          }
        }
      }
      else
      {
        ProcAddress = SRWLock[5].Ptr;
        if ( ProcAddress == (PVOID)-1LL )
        {
          AcquireSRWLockExclusive(v30);
          v74 = SRWLock + 16;
          if ( LOBYTE(SRWLock[24].Ptr) )
          {
            ProcAddress = SRWLock[23].Ptr;
          }
          else
          {
            v49 = (const CHAR *)SRWLock[22].Ptr;
            v50 = (HMODULE)Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(SRWLock[21].Ptr);
            ProcAddress = GetProcAddress(v50, v49);
            SRWLock[23].Ptr = ProcAddress;
            LOBYTE(SRWLock[24].Ptr) = 1;
          }
          _InterlockedExchange64((volatile __int64 *)&SRWLock[5], (__int64)ProcAddress);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v74);
        }
        if ( ProcAddress )
        {
          std::make_unique<enum gsl::byte [0],0>(&v72, 1024LL);
          v71[0] = 1024;
          v51 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *))ProcAddress)(
                  a2,
                  0LL,
                  0LL,
                  v72);
          if ( v51 == 122 )
          {
            v52 = std::make_unique<enum gsl::byte [0],0>(&v85, v71[0]);
            std::unique_ptr<enum gsl::byte [0]>::operator=(&v72, v52);
            if ( v85 )
              operator delete(v85, v53);
            v51 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *))ProcAddress)(
                    a2,
                    0LL,
                    0LL,
                    v72);
          }
          if ( a5 )
            *a5 = 5;
          if ( v51 )
          {
            v55 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x16F,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                    (const char *)v51,
                    (unsigned int)v71);
            if ( v72 )
              operator delete(v72, v54);
            result = v55;
          }
          else
          {
            if ( a5 )
              *a5 = 6;
            v56 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v81, v72, v71[0]);
            v57 = v56;
            if ( v56 >= 0 )
            {
              v59 = v72;
              v72 = 0LL;
              v60 = v82;
              v61 = *(void **)v82;
              *(_QWORD *)v82 = v59;
              if ( v61 )
              {
                operator delete(v61, v60);
                v8 = v72;
              }
              if ( v8 )
                operator delete(v8, v60);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x173,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)(unsigned int)v56,
                (int)v71);
              if ( v72 )
                operator delete(v72, v58);
              result = v57;
            }
          }
        }
        else
        {
          if ( a5 )
            *a5 = 4;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x160,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)0x80070490LL,
            v66);
          result = 2147943568LL;
        }
      }
    }
  }
  catch ( std::bad_alloc )
  {
    if ( v88 )
      *v88 = 9;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
      (const char *)0x8007000ELL,
      v65);
    return 2147942414LL;
  }
  return result;
}
