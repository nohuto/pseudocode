/*
 * XREFs of ?SetValue@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800D6B10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x18004615C (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180048EB0 (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180050390 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudStore@@@details@wil@@QEAAX_NW4Report.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800552F4 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800557B4 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@AEAAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800D70A8 (-_ConvertLunarCalendarLanguageTypeStringToResourceStringId@CLunarCalendarLanguageSetting@DataMod.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CLunarCalendarLanguageSetting::SetValue(
        const unsigned __int16 **this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r14
  unsigned __int64 i; // rdi
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v5; // rcx
  int v6; // eax
  unsigned int v7; // esi
  const WCHAR *v8; // rax
  const unsigned __int16 *v9; // rcx
  const unsigned __int16 *v10; // r10
  int v11; // r8d
  __int64 v12; // rdx
  struct wil::details::IFunctorHost *v13; // r8
  volatile signed __int32 *v14; // rbx
  const char *v15; // r9
  int v17; // [rsp+38h] [rbp-170h] BYREF
  HSTRING string; // [rsp+40h] [rbp-168h] BYREF
  __int64 v19; // [rsp+48h] [rbp-160h] BYREF
  __int64 v20; // [rsp+50h] [rbp-158h] BYREF
  __int128 v21; // [rsp+58h] [rbp-150h] BYREF
  _QWORD v22[3]; // [rsp+68h] [rbp-140h] BYREF
  struct DiagnosticsInfo v23; // [rsp+80h] [rbp-128h] BYREF
  const char *v24; // [rsp+88h] [rbp-120h]
  const char *v25; // [rsp+90h] [rbp-118h]
  __int16 v26; // [rsp+98h] [rbp-110h]
  _QWORD v27[2]; // [rsp+A0h] [rbp-108h] BYREF
  int v28; // [rsp+B0h] [rbp-F8h]
  const unsigned __int16 *v29; // [rsp+B8h] [rbp-F0h]
  __int64 v30; // [rsp+C0h] [rbp-E8h]
  char *v31; // [rsp+C8h] [rbp-E0h]
  __int64 *v32; // [rsp+D0h] [rbp-D8h]
  int *v33; // [rsp+D8h] [rbp-D0h]
  __int64 *v34; // [rsp+E0h] [rbp-C8h]
  _BYTE *v35; // [rsp+E8h] [rbp-C0h]
  __int128 v36; // [rsp+F0h] [rbp-B8h] BYREF
  int v37; // [rsp+100h] [rbp-A8h]
  __int128 v38; // [rsp+108h] [rbp-A0h]
  char *v39; // [rsp+118h] [rbp-90h]
  __int64 *v40; // [rsp+120h] [rbp-88h]
  int *v41; // [rsp+128h] [rbp-80h]
  __int64 *v42; // [rsp+130h] [rbp-78h]
  _BYTE *v43; // [rsp+138h] [rbp-70h]
  _BYTE v44[8]; // [rsp+140h] [rbp-68h] BYREF
  __int64 v45; // [rsp+148h] [rbp-60h]
  int v46; // [rsp+154h] [rbp-54h]
  _BYTE v47[16]; // [rsp+168h] [rbp-40h] BYREF
  __int64 v48; // [rsp+178h] [rbp-30h]
  __int64 v49; // [rsp+180h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  for ( i = 1LL; ; ++i )
  {
    if ( i >= 4 )
      return 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = SystemSettings::DataModel::CLunarCalendarLanguageSetting::_ConvertLunarCalendarLanguageTypeStringToResourceStringId(
           v5,
           this[i + 27],
           &string);
    v7 = v6;
    if ( v6 < 0 )
      break;
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v8, -1, StringRawBuffer, -1, 1) == 2 )
    {
      *((_DWORD *)this + 76) = i;
      v49 = 15LL;
      v48 = 0LL;
      v47[0] = 0;
      v20 = 0LL;
      v17 = 0;
      v19 = 0LL;
      v9 = this[34];
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
        v9 = this[34];
      }
      v10 = this[33];
      v11 = *((_DWORD *)this + 70);
      v37 = v11;
      v12 = (__int64)this[37];
      if ( v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
        v12 = (__int64)this[37];
      }
      try
      {
        v39 = (char *)(this + 38);
        v40 = &v19;
        v41 = &v17;
        v42 = &v20;
        v43 = v47;
        v23 = (struct DiagnosticsInfo)retaddr;
        v24 = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
        v25 = "SaveAsync";
        v26 = 1421;
        v27[0] = v10;
        v27[1] = v9;
        v36 = 0LL;
        v28 = v11;
        v29 = this[36];
        v30 = v12;
        v38 = 0LL;
        v31 = (char *)(this + 38);
        v32 = &v19;
        v33 = &v17;
        v34 = &v20;
        v35 = v47;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudStore>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_CloudStore>::GetImpl'::`2'::impl,
          v12,
          1u);
        v21 = 0LL;
        v22[0] = &wil::details::functor_wrapper_other<_lambda_03989a2078725a80782cf5d92a7d0ff6_ &,Concurrency::task<wil::cloud_store_save_result>>::`vftable';
        v22[1] = v27;
        v22[2] = &v21;
        wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v44, 6201249LL, &v23);
        wil::details::RunFunctor((wil::details *)v22, (struct wil::details::IFunctor *)v44, v13);
        if ( v45 )
          *(_DWORD *)(v45 + 16) = v46;
        wil::cloud_store::~cloud_store((wil::cloud_store *)v27);
        wil::cloud_store::~cloud_store((wil::cloud_store *)&v36);
        std::string::~string((__int64)v47);
        v14 = (volatile signed __int32 *)*((_QWORD *)&v21 + 1);
        if ( *((_QWORD *)&v21 + 1) )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 8LL), 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
            if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
          }
        }
        WindowsDeleteString(string);
      }
      catch ( ... )
      {
        v7 = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x197,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v15);
        goto LABEL_18;
      }
      return 0LL;
    }
    WindowsDeleteString(string);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18F,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
    (const char *)(unsigned int)v6);
LABEL_18:
  WindowsDeleteString(string);
  return v7;
}
