/*
 * XREFs of ?SetValue@AltTabFilter@MultiTasking@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18017BF00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180056044 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18008E300 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@@Z @ 0x18017C1D8 (-LoadFeatureVariantAltTabSettingString@AltTabFilter@MultiTasking@SystemSettings@@AEAA-AV-$basic_.c)
 *     ??$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z @ 0x18017C70C (--$WindowTabAltTabFilterChanged@AEAKAEAK@MultitaskingSettingsTelemetry@@SAXAEAK0@Z.c)
 *     SHRegGetUSDWORDW @ 0x1801C42EC (SHRegGetUSDWORDW.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::SetValue(
        SystemSettings::MultiTasking::AltTabFilter *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int ResourceStringById; // ebx
  __int64 v4; // r8
  __int64 v5; // rdx
  unsigned int v6; // edi
  wchar_t **i; // rsi
  __int64 v8; // rcx
  SystemSettings::DataModel *FeatureVariantAltTabSettingString; // rax
  unsigned __int16 **v10; // r8
  const WCHAR *StringRawBuffer; // rax
  WCHAR *v12; // rbx
  unsigned int v13; // edi
  int v15; // eax
  __int64 *v16; // rax
  void **v17; // r9
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  int v21; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-41h] BYREF
  int USDWORDW; // [rsp+40h] [rbp-39h] BYREF
  HSTRING string; // [rsp+48h] [rbp-31h] BYREF
  LPCWCH lpString1[3]; // [rsp+50h] [rbp-29h] BYREF
  char *v26[4]; // [rsp+68h] [rbp-11h] BYREF
  char *v27[4]; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    v6 = 0;
    for ( i = &off_1802788B8; ; i += 2 )
    {
      lpString1[0] = 0LL;
      lpString1[1] = (LPCWCH)-1LL;
      lpString1[2] = (LPCWCH)-1LL;
      v26[2] = 0LL;
      v26[3] = (char *)7;
      LOWORD(v26[0]) = 0;
      std::wstring::assign(v26, *i, v4);
      FeatureVariantAltTabSettingString = (SystemSettings::DataModel *)SystemSettings::MultiTasking::AltTabFilter::LoadFeatureVariantAltTabSettingString(
                                                                         v8,
                                                                         v27,
                                                                         v26);
      if ( *((_QWORD *)FeatureVariantAltTabSettingString + 3) >= 8uLL )
        FeatureVariantAltTabSettingString = *(SystemSettings::DataModel **)FeatureVariantAltTabSettingString;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             FeatureVariantAltTabSettingString,
                             (unsigned __int16 **)lpString1,
                             v10);
      std::wstring::~wstring(v27);
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x195,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
          (const char *)(unsigned int)ResourceStringById);
        if ( lpString1[0] )
          CoTaskMemFree((LPVOID)lpString1[0]);
        return (unsigned int)ResourceStringById;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v12 = (WCHAR *)lpString1[0];
      if ( CompareStringOrdinal(lpString1[0], -1, StringRawBuffer, -1, 0) == 2 )
        break;
      if ( v12 )
        CoTaskMemFree(v12);
      if ( ++v6 >= 4 )
        return 2147942487LL;
    }
    v13 = *((_DWORD *)&unk_1802788B0 + 4 * v6);
    v22 = v13;
    if ( v12 )
      CoTaskMemFree(v12);
    if ( v13 >= 4 )
      return 2147942487LL;
    USDWORDW = SHRegGetUSDWORDW(
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                 L"MultiTaskingAltTabFilter");
    v21 = v13;
    v15 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"MultiTaskingAltTabFilter",
            4u,
            (BYTE *)&v21,
            4u);
    ResourceStringById = (unsigned __int16)v15 | 0x80070000;
    if ( v15 <= 0 )
      ResourceStringById = v15;
    if ( ResourceStringById < 0 )
    {
      v5 = 420LL;
      goto LABEL_3;
    }
    MultitaskingSettingsTelemetry::WindowTabAltTabFilterChanged<unsigned long &,unsigned long &>(&USDWORDW, &v22);
    ResourceStringById = *((_QWORD *)this + 26) == 0LL ? 0x8007000E : 0;
    if ( !*((_QWORD *)this + 26) )
    {
      v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)this + 26);
      ResourceStringById = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                             (SystemSettings::DataModel *)&unk_1802CA290,
                             &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                             (const struct _GUID *)v16,
                             v17);
    }
    if ( ResourceStringById >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 24LL))(*((_QWORD *)this + 26), 13LL);
      ResourceStringById = v20;
      if ( v20 >= 0 )
      {
        ResourceStringById = 0;
        goto LABEL_29;
      }
      v18 = (unsigned int)v20;
      v19 = 430LL;
    }
    else
    {
      v18 = (unsigned int)ResourceStringById;
      v19 = 429LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
      (const char *)v18);
LABEL_29:
    if ( ResourceStringById < 0 )
    {
      v5 = 422LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  v5 = 399LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\multitasking\\lib\\multitasking.cpp",
    (const char *)(unsigned int)ResourceStringById);
  return (unsigned int)ResourceStringById;
}
