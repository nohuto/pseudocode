/*
 * XREFs of ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x1801CEB08
 * Callers:
 *     ?EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z @ 0x1801C7554 (-EtmIsSampledIn@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBU_GUID@@1PEB_WPEBK23PEB_KPEAH@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005BCB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005C420 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18005E0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071A2C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086480 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008AAD0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A0E40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1538 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A1870 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800A7948 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7A5C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180129818 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl(
        Microsoft::Diagnostics::UtcApiManager *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        wchar_t *a4,
        unsigned int *a5,
        wchar_t *a6,
        unsigned int *a7,
        const unsigned __int64 *a8,
        int *a9)
{
  __int64 v11; // rdx
  __int64 v13; // rdx
  const char *v14; // r9
  __int64 v15; // r8
  const char *v16; // r9
  double v17; // xmm1_8
  _QWORD *v18; // rax
  __int64 v19; // rcx
  const char *v20; // r9
  _QWORD *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v26; // rax
  __int64 v27; // r8
  unsigned __int64 *v28; // rax
  unsigned __int64 *v29; // rax
  __int64 v30; // r8
  unsigned __int64 *v31; // rax
  const char *v32; // r9
  __int64 v33; // r8
  const char *v34; // r9
  unsigned __int64 *v35; // rcx
  __int64 v36; // rax
  const char *v37; // r9
  unsigned __int64 *v38; // rax
  unsigned __int64 *v39; // rax
  unsigned __int64 *v40; // rax
  const char *v41; // r9
  __int64 v42; // r8
  const char *v43; // r9
  __int64 v44; // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v45; // [rsp+38h] [rbp-C8h]
  __m128i v46; // [rsp+50h] [rbp-B0h]
  __m128i v47; // [rsp+60h] [rbp-A0h]
  __m128i v48; // [rsp+70h] [rbp-90h]
  __m128i v49; // [rsp+80h] [rbp-80h]
  __m128i v50; // [rsp+90h] [rbp-70h]
  __m128i v51; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v52; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v53; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v54; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v55; // [rsp+E0h] [rbp-20h] BYREF
  double v56[4]; // [rsp+F0h] [rbp-10h] BYREF
  double v57[4]; // [rsp+110h] [rbp+10h] BYREF
  double v58[4]; // [rsp+130h] [rbp+30h] BYREF
  double v59[4]; // [rsp+150h] [rbp+50h] BYREF
  double v60[4]; // [rsp+170h] [rbp+70h] BYREF
  double v61[4]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 Src[6]; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int64 v63[6]; // [rsp+1E0h] [rbp+E0h] BYREF
  char *v64[4]; // [rsp+210h] [rbp+110h] BYREF
  char *v65[4]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v66[544]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v67[41]; // [rsp+470h] [rbp+370h] BYREF
  void *v68[9]; // [rsp+5B8h] [rbp+4B8h] BYREF
  char v69; // [rsp+601h] [rbp+501h]
  void *v70[9]; // [rsp+608h] [rbp+508h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+598h]

  if ( !a9 )
  {
    v11 = 4256LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *a9 = 0;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180394D08, 0LL, 0LL) )
  {
    v13 = 4265LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v13,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394D20, 0LL, 0LL) )
  {
    v13 = 4271LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v13,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  }
  if ( a3 && a4 )
  {
    v11 = 4277LL;
    goto LABEL_3;
  }
  if ( !a2 )
  {
    v11 = 4283LL;
    goto LABEL_3;
  }
  Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)qword_180394D08, &v44, a2);
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v66);
  std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v67, &v44);
  if ( a8 )
  {
    v68[8] = *(void **)a8;
    if ( a4 )
    {
      v69 = 1;
      v49.m128i_i64[0] = (__int64)a4;
      v36 = -1LL;
      do
        ++v36;
      while ( a4[v36] );
      v49.m128i_i64[1] = v36;
      v54 = v49;
      std::wstring::assign<std::wstring_view,void>(v70, &v54);
      if ( !a6 )
      {
        LOBYTE(v37) = 1;
        Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
          (__int64)&gs_lifetimeManager,
          (__int64)v60,
          (__int64)v66,
          v37);
        v17 = v60[0];
        goto LABEL_17;
      }
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v63);
      v38 = Microsoft::Diagnostics::WideStringStream::operator<<(v63, a4);
      v39 = Microsoft::Diagnostics::WideStringStream::operator<<(v38, L".");
      Microsoft::Diagnostics::WideStringStream::operator<<(v39, a6);
      v40 = v63;
      if ( v63[3] >= 8 )
        v40 = (unsigned __int64 *)v63[0];
      v50.m128i_i64[0] = (__int64)v40;
      v50.m128i_i64[1] = v63[2];
      v55 = v50;
      std::wstring::assign<std::wstring_view,void>(v68, &v55);
      LOBYTE(v41) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v61,
        (__int64)v66,
        v41);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v61[0],
              v42,
              v43);
      v35 = v63;
    }
    else
    {
      if ( a6 )
      {
        if ( !a3 )
          goto LABEL_35;
      }
      else if ( !a3 )
      {
        if ( !a5 && !a7 )
        {
          LOBYTE(v14) = 0;
          Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
            (__int64)&gs_lifetimeManager,
            (__int64)v57,
            (__int64)v66,
            v14);
          v17 = v57[0];
          goto LABEL_17;
        }
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1124,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v66);
        if ( v45 )
          std::_Ref_count_base::_Decref(v45);
        return 2147942487LL;
      }
      v69 = 0;
      v18 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v64, (__int64)a3, 0);
      v19 = v18[2];
      if ( v18[3] >= 8uLL )
        v18 = (_QWORD *)*v18;
      v46.m128i_i64[0] = (__int64)v18;
      v46.m128i_i64[1] = v19;
      v51 = v46;
      std::wstring::assign<std::wstring_view,void>(v70, &v51);
      std::wstring::_Tidy_deallocate(v64);
      if ( !a5 || !a7 )
      {
        LOBYTE(v20) = 1;
        Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
          (__int64)&gs_lifetimeManager,
          (__int64)v59,
          (__int64)v66,
          v20);
        v17 = v59[0];
        goto LABEL_17;
      }
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v21 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v65, (__int64)a3, 0);
      v24 = v21[2];
      if ( v21[3] >= 8uLL )
        v21 = (_QWORD *)*v21;
      v47.m128i_i64[0] = (__int64)v21;
      v47.m128i_i64[1] = v24;
      v52 = v47;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v52, v22, v23);
      v26 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".");
      v28 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v26, *a5, v27);
      v29 = Microsoft::Diagnostics::WideStringStream::operator<<(v28, L"_");
      Microsoft::Diagnostics::WideStringStream::operator<<(v29, *a7, v30);
      std::wstring::_Tidy_deallocate(v65);
      v31 = Src;
      if ( Src[3] >= 8 )
        v31 = (unsigned __int64 *)Src[0];
      v48.m128i_i64[0] = (__int64)v31;
      v48.m128i_i64[1] = Src[2];
      v53 = v48;
      std::wstring::assign<std::wstring_view,void>(v68, &v53);
      LOBYTE(v32) = 2;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
        (__int64)&gs_lifetimeManager,
        (__int64)v58,
        (__int64)v66,
        v32);
      *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v58[0],
              v33,
              v34);
      v35 = Src;
    }
    std::wstring::_Tidy_deallocate((char **)v35);
    goto LABEL_45;
  }
  LOBYTE(v14) = 0;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(
    (__int64)&gs_lifetimeManager,
    (__int64)v56,
    (__int64)v66,
    v14);
  v17 = v56[0];
LABEL_17:
  *a9 = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v15,
          v16);
LABEL_45:
  Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v66);
  if ( v45 )
    std::_Ref_count_base::_Decref(v45);
  return 0LL;
}
