/*
 * XREFs of ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180064FB0
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800645C0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180045004 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800450D0 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     AddHashItem @ 0x1800453F0 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x180045410 (LookupItemInHashTable.c)
 *     ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x1800629D0 (-ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z.c)
 *     SHDefExtractIconW @ 0x180065BD0 (SHDefExtractIconW.c)
 *     ?ConvertREtoGIL@CRecoveryTable@@SAII@Z @ 0x180066EA8 (-ConvertREtoGIL@CRecoveryTable@@SAII@Z.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180075BEC (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007627C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800AAFE0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800ABAA0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B5D48 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800B5E38 (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800BD754 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     ?reset@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800D0D64 (-reset@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800D42FC (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1800D9A3C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     atexit @ 0x1801145EC (atexit.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z @ 0x180124594 (-_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z.c)
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801E8070 (-SetStopResult@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Para.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801E8AF4 (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801EA8A8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1801FE368 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1802041C0 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18028E0E0 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18028E138 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@.c)
 *     ??1CIconCache@@AEAA@XZ @ 0x18028E160 (--1CIconCache@@AEAA@XZ.c)
 *     SHStampIcon @ 0x18028F490 (SHStampIcon.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconCache::ExtractIconW(CIconCache *this, unsigned int a2, unsigned int a3, int a4, HICON *a5)
{
  void (*v7)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void (*v8)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v9; // rbx
  int *v10; // r8
  const GUID *v11; // rcx
  __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  __int64 *v14; // rbx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  signed __int64 v17; // rcx
  __int64 *v18; // rdx
  signed __int64 v19; // rax
  _RTL_CRITICAL_SECTION *v20; // rax
  int IconFromPidl; // edi
  PVOID ItemPtr; // rbx
  struct _HashTable **v23; // r14
  unsigned __int16 v24; // si
  const ITEMIDLIST *v25; // r14
  _RTL_CRITICAL_SECTION *v26; // rax
  __int64 v27; // rdx
  const unsigned __int16 *v28; // r13
  int v29; // r12d
  __int64 v30; // rcx
  HICON *v31; // rbx
  int v32; // eax
  const unsigned __int16 *v33; // rcx
  int v34; // eax
  const WCHAR *v35; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v37; // rax
  CIconCache *v38; // rcx
  unsigned __int16 **v39; // rax
  unsigned int v40; // eax
  int v41; // ecx
  UINT v42; // r8d
  const WCHAR *p_cb; // rcx
  unsigned int v44; // eax
  int v45; // ecx
  struct IImageList2 **v46; // rax
  CIconCache *v47; // rcx
  __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  CIconCache *v52; // rcx
  __int64 v53; // r9
  const WCHAR *ExtensionW; // rax
  int v55; // eax
  int v56; // edx
  HICON v57; // r12
  HICON v58; // rbx
  int PolicyInt; // eax
  int v60; // edx
  EVENT_DESCRIPTOR *v61; // rax
  __int64 v62; // rcx
  int v63; // eax
  _RTL_CRITICAL_SECTION *v64; // rax
  volatile signed __int32 *v65; // rbx
  __int64 *v66; // rcx
  int v67; // esi
  ITEMIDLIST *v68; // rcx
  _RTL_CRITICAL_SECTION *v69; // rax
  volatile signed __int32 *v70; // rdx
  char v71; // bl
  PSRWLOCK v72; // rcx
  int v73; // eax
  __int64 v74; // rdx
  void *v75; // rbx
  void *v76; // rbx
  HANDLE ProcessHeap; // rax
  void *v78; // rbx
  HANDLE v79; // rax
  _QWORD *v80; // rax
  int UserDataCount; // [rsp+20h] [rbp-E0h]
  unsigned int v86; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR pszIconFile[2]; // [rsp+50h] [rbp-B0h] BYREF
  int iIndex[4]; // [rsp+60h] [rbp-A0h] BYREF
  DWORD CurrentThreadId; // [rsp+70h] [rbp-90h] BYREF
  __int64 v90; // [rsp+78h] [rbp-88h]
  __int64 v91; // [rsp+80h] [rbp-80h] BYREF
  CIconCache *v92; // [rsp+88h] [rbp-78h]
  PSRWLOCK SRWLock[2]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID Context; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v95; // [rsp+A8h] [rbp-58h] BYREF
  int v96; // [rsp+B0h] [rbp-50h] BYREF
  LPWSTR pszPath; // [rsp+B8h] [rbp-48h] BYREF
  HICON v98; // [rsp+C0h] [rbp-40h] BYREF
  BOOL fPending; // [rsp+C8h] [rbp-38h] BYREF
  BOOL v100; // [rsp+CCh] [rbp-34h] BYREF
  HICON v101; // [rsp+D0h] [rbp-30h]
  void **v102; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v103[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v104; // [rsp+F8h] [rbp-8h]
  DWORD v105; // [rsp+100h] [rbp+0h]
  int *v106; // [rsp+108h] [rbp+8h]
  int *v107; // [rsp+110h] [rbp+10h]
  int v108; // [rsp+118h] [rbp+18h] BYREF
  char v109; // [rsp+11Ch] [rbp+1Ch]
  GUID v110[2]; // [rsp+120h] [rbp+20h] BYREF
  int v111; // [rsp+140h] [rbp+40h] BYREF
  const char *v112; // [rsp+148h] [rbp+48h]
  LPVOID v113; // [rsp+150h] [rbp+50h]
  char v114; // [rsp+158h] [rbp+58h]
  __int64 v115; // [rsp+160h] [rbp+60h]
  __int128 v116; // [rsp+168h] [rbp+68h]
  __int128 v117; // [rsp+178h] [rbp+78h]
  __int128 v118; // [rsp+188h] [rbp+88h]
  __int128 v119; // [rsp+198h] [rbp+98h]
  __int128 v120; // [rsp+1A8h] [rbp+A8h]
  __int128 v121; // [rsp+1B8h] [rbp+B8h]
  __int128 v122; // [rsp+1C8h] [rbp+C8h]
  __int128 v123; // [rsp+1D8h] [rbp+D8h]
  __int128 v124; // [rsp+1E8h] [rbp+E8h]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F8h]
  __int128 v126; // [rsp+200h] [rbp+100h]
  void *v127; // [rsp+210h] [rbp+110h] BYREF
  __int16 v128; // [rsp+220h] [rbp+120h] BYREF
  int v129; // [rsp+224h] [rbp+124h]
  __int16 v130; // [rsp+228h] [rbp+128h]
  int v131; // [rsp+22Ch] [rbp+12Ch]
  __int16 v132; // [rsp+230h] [rbp+130h]
  int v133; // [rsp+234h] [rbp+134h]
  __int16 v134; // [rsp+238h] [rbp+138h]
  int v135; // [rsp+23Ch] [rbp+13Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+240h] [rbp+140h] BYREF
  unsigned __int16 *UserData; // [rsp+250h] [rbp+150h] BYREF
  int v138; // [rsp+258h] [rbp+158h]
  int v139; // [rsp+25Ch] [rbp+15Ch]
  void *v140; // [rsp+260h] [rbp+160h]
  int v141; // [rsp+268h] [rbp+168h]
  int v142; // [rsp+26Ch] [rbp+16Ch]
  __int64 *v143; // [rsp+270h] [rbp+170h]
  __int64 v144; // [rsp+278h] [rbp+178h]
  DWORD *p_CurrentThreadId; // [rsp+280h] [rbp+180h]
  __int64 v146; // [rsp+288h] [rbp+188h]
  WCHAR DestStr[264]; // [rsp+290h] [rbp+190h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]

  v92 = this;
  *a5 = 0LL;
  v103[0] = 0LL;
  v103[1] = &v102;
  v104 = 0LL;
  v105 = 0;
  v106 = &v111;
  v107 = &v108;
  v108 = 0;
  v109 = 0;
  v114 = 0;
  v111 = 0;
  v112 = "ExtractIconW";
  v113 = 0LL;
  v115 = 1LL;
  lpMem = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  v126 = 0LL;
  v127 = 0LL;
  v102 = &IconCacheTelemetry::ExtractIconW::`vftable';
  SRWLock[1] = 0LL;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = qword_180703C20;
    qword_180703C20[0] = &Shell32Logging::`vftable';
    qword_180703C38 = (struct _tlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_180703C20, qword_180703C38, v7);
    InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, qword_180703C20);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    v110[0] = 0LL;
  else
    EtwEventActivityIdControl(3u, v110);
  v108 = 1;
  v95 = 0LL;
  if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v100, &v95) && v100 )
  {
    v95 = qword_180703C20;
    qword_180703C20[0] = &Shell32Logging::`vftable';
    qword_180703C38 = (struct _tlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_180703C20, qword_180703C38, v8);
    InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, qword_180703C20);
  }
  v9 = *((_QWORD *)v95 + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v91 = 0LL;
    v10 = v107;
    if ( !*((_BYTE *)v107 + 4) || _tlgGuidIsZero((const struct _GUID *)(v107 + 6)) )
      v11 = 0LL;
    p_CurrentThreadId = &CurrentThreadId;
    v146 = 4LL;
    v143 = &v91;
    v144 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = *(unsigned __int16 **)(v9 + 8);
    v138 = *UserData;
    v139 = 2;
    v140 = &unk_18063C8A5;
    v141 = 56;
    v142 = 1;
    LODWORD(v90) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(
      *(_QWORD *)(v9 + 32),
      &EventDescriptor,
      (LPCGUID)(v10 + 2),
      v11,
      4u,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !v105 )
  {
    v12 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_25;
    v13 = GetCurrentThreadId();
    v14 = (__int64 *)(v12 + 8 * (v13 % 0xA));
    v15 = *v14;
    if ( *v14 )
    {
      while ( *(_DWORD *)v15 != (_DWORD)v13 )
      {
        v15 = *(_QWORD *)(v15 + 8);
        if ( !v15 )
          goto LABEL_20;
      }
      v18 = (__int64 *)(v15 + 16);
      goto LABEL_26;
    }
LABEL_20:
    v16 = wil::details::ProcessHeapAlloc(0, 0x18uLL, v13 % 0xA);
    v17 = (signed __int64)v16;
    if ( v16 )
    {
      *(_DWORD *)v16 = v13;
      v16[1] = 0LL;
      v18 = v16 + 2;
      v16[2] = 0LL;
      _m_prefetchw(v14);
      do
      {
        v19 = *v14;
        *(_QWORD *)(v17 + 8) = *v14;
      }
      while ( v19 != _InterlockedCompareExchange64(v14, v17, v19) );
    }
    else
    {
LABEL_25:
      v18 = 0LL;
    }
LABEL_26:
    v103[0] = v18;
    if ( v18 )
    {
      v104 = *v18;
      *v18 = (__int64)v103;
      v105 = GetCurrentThreadId();
    }
  }
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v20);
  _InterlockedIncrement((volatile signed __int32 *)this + 18);
  IconFromPidl = -2147467259;
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), a2);
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    ++g_fPausedExtracting;
  *(_OWORD *)pszIconFile = 0LL;
  *(_OWORD *)iIndex = 0LL;
  if ( !ItemPtr )
    goto LABEL_34;
  v23 = (struct _HashTable **)*((_QWORD *)this + 7);
  IconFromPidl = 0;
  *(_OWORD *)pszIconFile = *(_OWORD *)ItemPtr;
  *(_OWORD *)iIndex = *((_OWORD *)ItemPtr + 1);
  v24 = _mm_cvtsi128_si32(*(__m128i *)pszIconFile);
  if ( (v24 & 3) != 1 )
  {
    if ( (v24 & 3) != 2 )
    {
LABEL_35:
      v25 = (const ITEMIDLIST *)pszIconFile[1];
      goto LABEL_36;
    }
    IconFromPidl = SHILClone(
                     *((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1),
                     (struct _ITEMIDLIST_RELATIVE **)&pszIconFile[1]);
LABEL_34:
    v24 = (unsigned __int16)pszIconFile[0];
    goto LABEL_35;
  }
  v33 = (const unsigned __int16 *)*((_QWORD *)ItemPtr + 3);
  if ( v33 )
  {
    v34 = CoAllocString(v33, (unsigned __int16 **)&iIndex[2]);
    if ( v34 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BB,
        (unsigned int)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v34,
        UserDataCount);
    v24 = (unsigned __int16)pszIconFile[0];
  }
  v35 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
  FileNameW = PathFindFileNameW(v35);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v37 = -1LL;
    do
      ++v37;
    while ( v35[v37] );
    if ( LCMapStringW(0x400u, 0x100u, v35, v37 + 1, DestStr, 260) )
      v25 = (const ITEMIDLIST *)AddHashItem(v23, DestStr);
    else
      v25 = 0LL;
  }
  else
  {
    v25 = (const ITEMIDLIST *)AddHashItem(v23, L"shell32.dll");
  }
  pszIconFile[1] = &v25->mkid.cb;
  IconFromPidl = -2147024882;
  if ( v25 )
    IconFromPidl = 0;
LABEL_36:
  v26 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v26);
  v28 = *(const unsigned __int16 **)&iIndex[2];
  v29 = iIndex[0];
  if ( IconFromPidl < 0 )
    goto LABEL_40;
  v30 = (v24 & 3u) - 1;
  if ( (v24 & 3) != 1 )
  {
    v30 = (v24 & 3u) - 2;
    if ( (v24 & 3) == 2 )
    {
      if ( v25 )
        IconFromPidl = ExtractIconFromPidl(v25, HIWORD(iIndex[0]), a5, a3, a4);
      goto LABEL_40;
    }
    if ( (v24 & 3) != 3 )
    {
LABEL_40:
      v31 = a5;
LABEL_41:
      v32 = a4;
      goto LABEL_42;
    }
LABEL_80:
    v46 = (struct IImageList2 **)Global_WindowsStorage_Untyped_rgshil(v30, v27);
    v31 = a5;
    IconFromPidl = CIconCache::ExtractFromOtherImagelist(v47, *v46, a2, v48, a5);
    if ( IconFromPidl < 0 )
    {
      v51 = Global_WindowsStorage_Untyped_rgshil(v50, v49);
      IconFromPidl = CIconCache::ExtractFromOtherImagelist(v52, *(struct IImageList2 **)(v51 + 8), a2, v53, a5);
    }
    goto LABEL_41;
  }
  if ( v25 )
  {
    pszPath = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszPath);
    if ( v28 )
    {
      v39 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(&pszPath);
      if ( (int)CoAllocString(v28, v39) >= 0 )
        PathRemoveFileSpecW(pszPath);
    }
    if ( pszPath && CIconCache::_IsCaseSensitiveFolder(v38, pszPath) )
    {
      v40 = CRecoveryTable::ConvertREtoGIL(v24);
      v41 = v40 | 0x100;
      if ( !a4 )
        v41 = v40;
      v42 = v41 | 8;
      if ( (v24 & 0x80u) != 0 )
        v42 = v41;
      p_cb = v28;
    }
    else
    {
      v44 = CRecoveryTable::ConvertREtoGIL(v24);
      v45 = v44 | 0x100;
      if ( !a4 )
        v45 = v44;
      v42 = v45 | 8;
      if ( (v24 & 0x80u) != 0 )
        v42 = v45;
      p_cb = &v25->mkid.cb;
    }
    v31 = a5;
    IconFromPidl = SHDefExtractIconW(p_cb, v29, v42, a5, 0LL, a3);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszPath);
  }
  else
  {
    v31 = a5;
  }
  v32 = a4;
  if ( !a4 )
  {
    if ( IconFromPidl != 1 )
      goto LABEL_82;
    goto LABEL_80;
  }
LABEL_42:
  if ( IconFromPidl == 1 )
  {
    IconFromPidl = -2147467259;
    goto LABEL_83;
  }
LABEL_82:
  if ( IconFromPidl < 0 )
  {
LABEL_83:
    if ( !v32 )
    {
      if ( (v24 & 3) != 1
        || v29
        || (v24 & 0x80u) == 0
        || (ExtensionW = PathFindExtensionW(&v25->mkid.cb),
            v55 = CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1),
            v56 = -15,
            v55 != 2) )
      {
        v56 = -2;
      }
      IconFromPidl = SHDefExtractIconW(L"imageres.dll", v56, 0, v31, 0LL, a3);
      if ( IconFromPidl >= 0 )
        IconFromPidl = 1;
    }
    goto LABEL_104;
  }
  v57 = *v31;
  v58 = 0LL;
  v101 = 0LL;
  v128 = 32;
  v129 = 77;
  v130 = 256;
  v131 = 178;
  v132 = 1024;
  v133 = 180;
  v134 = 512;
  v135 = 179;
  PolicyInt = PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v96);
  v60 = v96;
  if ( PolicyInt < 0 )
    v60 = 0;
  v96 = v60;
  v98 = 0LL;
  v61 = (EVENT_DESCRIPTOR *)&v128;
  while ( 1 )
  {
    v62 = *(_QWORD *)&v61->Id;
    v90 = v62;
    if ( ((_WORD)v62 != 1024 || v60 == 1) && (v24 & (unsigned __int16)v62) != 0 )
      break;
    v61 = (EVENT_DESCRIPTOR *)((char *)v61 + 8);
    if ( v61 == &EventDescriptor )
      goto LABEL_102;
  }
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    &v98,
    0LL);
  v63 = SHStampIcon(v57, HIDWORD(v90), 0LL, &v98);
  IconFromPidl = v63;
  if ( v63 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB28,
      (unsigned int)"shell\\shell32\\iconcache.cpp",
      (const char *)(unsigned int)v63,
      UserDataCount);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>(&v98);
    DestroyIcon(*a5);
    *a5 = 0LL;
    goto LABEL_104;
  }
  v58 = v98;
LABEL_102:
  v101 = v58;
  IconFromPidl = 0;
  if ( v58 )
  {
    DestroyIcon(*a5);
    *a5 = v58;
  }
LABEL_104:
  v64 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v64);
  v65 = (volatile signed __int32 *)v92;
  v66 = (__int64 *)*((_QWORD *)v92 + 7);
  v67 = (v24 & 3) - 1;
  if ( v67 )
  {
    if ( v67 != 1 )
      goto LABEL_113;
    v68 = (ITEMIDLIST *)v25;
    goto LABEL_112;
  }
  if ( v66 && v25 )
    LookupItemInHashTable(v66, &v25->mkid.cb, 2);
  if ( v28 )
  {
    v68 = (ITEMIDLIST *)v28;
LABEL_112:
    CoTaskMemFree(v68);
  }
LABEL_113:
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
    --g_fPausedExtracting;
  if ( _InterlockedExchangeAdd(v65 + 18, 0xFFFFFFFF) == 1 )
  {
    CIconCache::~CIconCache((CIconCache *)v65);
    CZeroInitNew::operator delete((void *)v65, (const struct std::nothrow_t *)0x58);
  }
  v69 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v69);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v102,
    (unsigned int)IconFromPidl);
  v102 = &IconCacheTelemetry::ExtractIconW::`vftable';
  v70 = (volatile signed __int32 *)v127;
  if ( !v127 )
    goto LABEL_125;
  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v102,
    SRWLock);
  v70 = (volatile signed __int32 *)v127;
  if ( v127 && *(_DWORD *)v127 == 1 )
  {
    v71 = 1;
  }
  else
  {
    v71 = 0;
    wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v127);
    v70 = (volatile signed __int32 *)v127;
  }
  v72 = SRWLock[0];
  if ( SRWLock[0] )
  {
    ReleaseSRWLockExclusive(SRWLock[0]);
    v70 = (volatile signed __int32 *)v127;
  }
  if ( v71 )
  {
LABEL_125:
    v72 = (PSRWLOCK)v107;
    if ( *v107 == 1 )
    {
      v73 = v107[21];
      v86 = v73;
      v74 = 2147942974LL;
      if ( v73 < 0 )
        v74 = (unsigned int)v73;
      wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v107,
        v74,
        &v86);
      wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&v102, v86);
      v70 = (volatile signed __int32 *)v127;
    }
  }
  if ( v70 )
  {
    if ( _InterlockedExchangeAdd(v70, 0xFFFFFFFF) == 1 )
    {
      v75 = v127;
      if ( v127 )
      {
        wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>((char *)v127 + 8);
        CZeroInitNew::operator delete(v75, (const struct std::nothrow_t *)0x100);
      }
    }
    v127 = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v76 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v76);
    }
    lpMem = 0LL;
    *(_QWORD *)&v126 = 0LL;
  }
  if ( v114 )
  {
    v78 = v113;
    v79 = GetProcessHeap();
    HeapFree(v79, 0, v78);
    v114 = 0;
  }
  v113 = 0LL;
  if ( v108 == 1 )
  {
    v108 = 2;
    v80 = wil::details::static_lazy<IconCacheLogging>::get(
            (__int64)v72,
            _lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_);
    _tlgWriteActivityAutoStop<0,5>(v80[1], v110);
  }
  v108 = 3;
  if ( v105 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v103);
  return (unsigned int)IconFromPidl;
}
