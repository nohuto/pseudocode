/*
 * XREFs of ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801AAA48
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801AA900 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002644 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x180031084 (--1-$vector@_NV-$allocator@_N@std@@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18018D914 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18018E6CC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x18018EE44 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180194A64 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x180197154 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::InitializeNewToolEntry(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this)
{
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v3; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int *v5; // rsi
  int v6; // eax
  unsigned int v7; // edi
  const char *v8; // r9
  __int64 result; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v10; // r14
  WCHAR *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // r8
  PCWSTR v16; // rdi
  const struct _tlgProvider_t *v17; // r8
  __int64 v18; // r9
  __int64 v19; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v20; // [rsp+38h] [rbp-E0h] BYREF
  char *v21[2]; // [rsp+40h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+50h] [rbp-C8h]
  _BYTE v23[8]; // [rsp+60h] [rbp-B8h] BYREF
  char *v24; // [rsp+68h] [rbp-B0h] BYREF
  char *Src[4]; // [rsp+88h] [rbp-90h] BYREF
  _BYTE v26[24]; // [rsp+A8h] [rbp-70h] BYREF
  _BYTE v27[24]; // [rsp+C0h] [rbp-58h] BYREF
  _BYTE v28[24]; // [rsp+D8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
  try
  {
    v3 = (unsigned __int16 *)StringRawBuffer;
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v5 = (int *)((char *)this + 320);
    v6 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
           Instance,
           v3,
           (unsigned int *)this + 80);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v10 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      v11 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v21[0]) = 0;
      std::wstring::assign(v21, v11, v12);
      v13 = *v5;
      v14 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
              (__int64)v10 + 288,
              (__int64)v21);
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(
        (Windows::Data::Input::RadialControllerTool *)v23,
        (const struct Windows::Data::Input::RadialControllerTool *)(*v14 + 144 * v13));
      std::wstring::~wstring(v21);
      std::wstring::operator=((char **)this + 32, Src, v15);
      v16 = WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
      v17 = InputDial::InputDialTelemetry::Provider();
      if ( *(_DWORD *)v17 > 5u
        && (*((_QWORD *)v17 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v17 + 3) & 0x200000000000LL) == *((_QWORD *)v17 + 3) )
      {
        LODWORD(v19) = *v5;
        v20 = (__int64)v16;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          (__int64)v17,
          (unsigned __int8 *)dword_1802FAC88,
          (__int64)v17,
          v18,
          (const WCHAR **)&v20,
          (__int64)&v19);
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)((char *)this + 32),
        L"ToolName");
      std::vector<bool>::~vector<bool>((__int64)v28);
      std::vector<bool>::~vector<bool>((__int64)v27);
      std::vector<bool>::~vector<bool>((__int64)v26);
      std::wstring::~wstring(Src);
      std::wstring::~wstring(&v24);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
        (const char *)(unsigned int)v6);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x62,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ernewcustomapptoolentry.cpp",
                           v8);
  }
  return result;
}
