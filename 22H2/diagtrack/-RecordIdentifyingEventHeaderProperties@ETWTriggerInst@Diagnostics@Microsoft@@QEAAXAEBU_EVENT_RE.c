/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180237BB0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005AC50 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x180230C0C (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023320 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BEA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C610 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E2B0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008ACC0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180166BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801BD4A0 (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     ?ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180238148 (-ResolvePreliminaryStorageBufferType@ETWTriggerInst@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        bool a4)
{
  bool v4; // r14
  unsigned int v8; // r12d
  __int64 v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // r8
  const char *v12; // r9
  unsigned __int16 v13; // r15
  __int64 v14; // rax
  unsigned __int64 *v15; // rax
  char **v16; // rax
  char **v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rbx
  const struct std::nothrow_t *v21; // rdx
  _BYTE *v22; // rcx
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rax
  unsigned __int64 *v26; // rax
  __int64 v27; // r8
  unsigned __int64 *v28; // rax
  __int64 v29; // r8
  char **v30; // rax
  __int64 v31; // r14
  const char *v32; // rbx
  __int64 v33; // rax
  unsigned __int16 *v34; // rdi
  unsigned __int16 *i; // rcx
  __int64 v36; // rdx
  _QWORD *CachedGroupInfo; // rax
  __int64 v38; // rcx
  std::_Ref_count_base *v39; // rax
  const char *v40; // rbx
  __int64 v41; // rax
  unsigned __int16 *v42; // rdi
  unsigned __int16 *j; // rax
  __int64 v44; // rdx
  __int16 *v45; // rax
  _DWORD *v46; // rax
  __int16 v47; // [rsp+20h] [rbp-E0h]
  __int16 v48; // [rsp+20h] [rbp-E0h]
  __m128i v50; // [rsp+30h] [rbp-D0h]
  __m128i v51; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v52; // [rsp+50h] [rbp-B0h]
  __m128i v53; // [rsp+60h] [rbp-A0h]
  __m128i v54; // [rsp+70h] [rbp-90h] BYREF
  __m128i v55; // [rsp+80h] [rbp-80h]
  __m128i v56; // [rsp+90h] [rbp-70h] BYREF
  __m128i v57; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v58; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v59; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-30h] BYREF
  std::_Ref_count_base *v61; // [rsp+D8h] [rbp-28h]
  char *v62[4]; // [rsp+E0h] [rbp-20h] BYREF
  int v63; // [rsp+100h] [rbp+0h]
  __int64 v64; // [rsp+108h] [rbp+8h]
  char *Src[4]; // [rsp+110h] [rbp+10h] BYREF
  int v66; // [rsp+130h] [rbp+30h]
  __int64 v67; // [rsp+138h] [rbp+38h]
  _BYTE *v68; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v69; // [rsp+158h] [rbp+58h]

  v4 = a4;
  *((_OWORD *)this + 57) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 232) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 233) = *((unsigned __int8 *)a2 + 42);
  *((_QWORD *)this + 117) = *((_QWORD *)a2 + 6);
  *((_DWORD *)this + 246) = *((_DWORD *)a3 + 17) >> 4;
  v8 = *((_DWORD *)a3 + 17) >> 4;
  if ( (v8 & 0x1000000) != 0 )
  {
    v47 = 1;
  }
  else
  {
    if ( (v8 & 0x800000) == 0 )
      goto LABEL_6;
    v47 = 257;
  }
  *((_WORD *)this + 138) = v47;
LABEL_6:
  if ( (*((_QWORD *)this + 117) & 0x800000000000LL) != 0 )
    *((_WORD *)this + 138) = 257;
  if ( (v8 & 0x400000) != 0 )
  {
    v48 = 1;
  }
  else if ( (v8 & 0x40000) != 0 )
  {
    v48 = 257;
  }
  else
  {
    if ( (v8 & 0x200000) == 0 )
      goto LABEL_15;
    v48 = 513;
  }
  *((_WORD *)this + 139) = v48;
LABEL_15:
  if ( (v8 & 0x8000) != 0 )
    *((_BYTE *)this + 280) = 3;
  if ( (v8 & 0x20000) != 0 )
    *((_BYTE *)this + 280) = 1;
  if ( (v8 & 0x2000000) != 0 )
    *((_BYTE *)this + 280) = 2;
  *((_BYTE *)this + 592) &= 0xFCu;
  *((_BYTE *)this + 592) |= (v8 >> 25) & 2 | ((v8 & 0x8000000) != 0);
  *((_BYTE *)this + 992) &= ~1u;
  *((_BYTE *)this + 992) |= (v8 & 0x100000) != 0;
  *((_BYTE *)this + 593) &= ~0x80u;
  *((_BYTE *)this + 593) |= (v8 >> 9) & 0x80;
  if ( *((_BYTE *)this + 945) == 1 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)(*(_QWORD *)a3 + 2 * v9) );
    v50.m128i_i64[1] = v9;
    v50.m128i_i64[0] = *(_QWORD *)a3;
    v56 = v50;
    v10 = (_QWORD *)((char *)this + 952);
    std::wstring::assign<std::wstring_view,void>((void **)this + 119, &v56);
    std::wstring::wstring(Src, word_1802F2BE8);
    v13 = 0;
    v66 = 0x200000;
    v67 = 0LL;
    v14 = *((_QWORD *)this + 121);
    if ( *((_QWORD *)this + 122) >= 8uLL )
      v10 = (_QWORD *)*v10;
    v51.m128i_i64[0] = (__int64)v10;
    v51.m128i_i64[1] = v14;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v51, v11, v12);
    v15 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v15, *((_WORD **)a3 + 2));
    v16 = Src;
    if ( Src[3] >= (char *)8 )
      v16 = (char **)Src[0];
    v52.m128i_i64[0] = (__int64)v16;
    v52.m128i_i64[1] = (__int64)Src[2];
    v57 = v52;
    std::wstring::assign<std::wstring_view,void>((void **)this + 109, &v57);
    v17 = Src;
  }
  else
  {
    v18 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)&v68, (__int64)this + 912, 0);
    v19 = v18[2];
    if ( v18[3] >= 8uLL )
      v18 = (_QWORD *)*v18;
    v53.m128i_i64[0] = (__int64)v18;
    v53.m128i_i64[1] = v19;
    v58 = v53;
    v20 = (_QWORD *)((char *)this + 952);
    std::wstring::assign<std::wstring_view,void>((void **)this + 119, &v58);
    if ( v69 >= 8 )
    {
      v21 = (const struct std::nothrow_t *)(2 * v69 + 2);
      v22 = v68;
      if ( (unsigned __int64)v21 >= 0x1000 )
      {
        v21 = (const struct std::nothrow_t *)(2 * v69 + 41);
        v22 = (_BYTE *)*((_QWORD *)v68 - 1);
        if ( (unsigned __int64)(v68 - v22 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v22, v21);
          __debugbreak();
        }
      }
      operator delete(v22, v21);
    }
    std::wstring::wstring(v62, word_1802F2BE8);
    v13 = 0;
    v63 = 0x200000;
    v64 = 0LL;
    v25 = *((_QWORD *)this + 121);
    if ( *((_QWORD *)this + 122) >= 8uLL )
      v20 = (_QWORD *)*v20;
    v54.m128i_i64[0] = (__int64)v20;
    v54.m128i_i64[1] = v25;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v62, &v54, v23, v24);
    v26 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v62, L".");
    Microsoft::Diagnostics::WideStringStream::operator<<(v26, *((_DWORD *)this + 232), v27);
    v28 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v62, L"_");
    Microsoft::Diagnostics::WideStringStream::operator<<(v28, *((_DWORD *)this + 233), v29);
    v30 = v62;
    if ( v62[3] >= (char *)8 )
      v30 = (char **)v62[0];
    v55.m128i_i64[0] = (__int64)v30;
    v55.m128i_i64[1] = (__int64)v62[2];
    v59 = v55;
    std::wstring::assign<std::wstring_view,void>((void **)this + 109, &v59);
    v17 = v62;
  }
  std::wstring::_Tidy_deallocate(v17);
  if ( *((_WORD *)a2 + 42) )
  {
    do
    {
      v31 = *((_QWORD *)a2 + 11) + 16LL * v13;
      if ( *(_WORD *)(v31 + 2) == 12 )
      {
        v32 = *(const char **)(v31 + 8);
        v33 = *(unsigned __int16 *)v32;
        v34 = (unsigned __int16 *)&v32[v33];
        if ( (unsigned int)v33 >= 3 )
        {
          for ( i = (unsigned __int16 *)&v32[strnlen(v32 + 2, (unsigned int)(v33 - 3)) + 3];
                i < v34;
                i = (unsigned __int16 *)((char *)i + v36) )
          {
            v36 = *i;
            if ( (unsigned int)v36 < 3 )
              break;
            if ( *((_BYTE *)i + 2) == 1 && (unsigned __int16 *)((char *)i + v36) <= v34 )
            {
              if ( i != (unsigned __int16 *)-3LL && (_DWORD)v36 == 19 )
              {
                CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                                    (__int64)qword_180392CE8,
                                    &v60,
                                    (unsigned __int16 *)((char *)i + 3));
                v38 = CachedGroupInfo[1];
                if ( v38 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
                  v38 = CachedGroupInfo[1];
                }
                *((_QWORD *)this + 68) = *CachedGroupInfo;
                v39 = (std::_Ref_count_base *)*((_QWORD *)this + 69);
                *((_QWORD *)this + 69) = v38;
                if ( v39 )
                  std::_Ref_count_base::_Decref(v39);
                if ( v61 )
                  std::_Ref_count_base::_Decref(v61);
              }
              break;
            }
          }
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
        {
          v40 = *(const char **)(v31 + 8);
          v41 = *(unsigned __int16 *)v40;
          v42 = (unsigned __int16 *)&v40[v41];
          if ( (unsigned int)v41 >= 3 )
          {
            for ( j = (unsigned __int16 *)&v40[strnlen(v40 + 2, (unsigned int)(v41 - 3)) + 3];
                  j < v42;
                  j = (unsigned __int16 *)((char *)j + v44) )
            {
              v44 = *j;
              if ( (unsigned int)v44 < 3 )
                break;
              if ( *((_BYTE *)j + 2) == 0x80 && (unsigned __int16 *)((char *)j + v44) <= v42 )
              {
                v45 = (__int16 *)((char *)j + 3);
                if ( v45 && (_DWORD)v44 == 5 )
                  Microsoft::Diagnostics::IAsimovEvent::SetProduct(this, *v45);
                break;
              }
            }
          }
        }
      }
      ++v13;
    }
    while ( v13 < *((_WORD *)a2 + 42) );
    v4 = a4;
  }
  if ( (v8 & 0x80000) != 0
    || (v46 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 64LL))(this),
        *v46 == -941750982)
    && v46[1] == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data2
    && v46[2] == *(_DWORD *)s_WindowsCoreTelemetryGroupId.Data4
    && v46[3] == *(_DWORD *)&s_WindowsCoreTelemetryGroupId.Data4[4] )
  {
    *((_BYTE *)this + 992) |= 2u;
  }
  Microsoft::Diagnostics::ETWTriggerInst::ResolvePreliminaryStorageBufferType(this, v4);
}
