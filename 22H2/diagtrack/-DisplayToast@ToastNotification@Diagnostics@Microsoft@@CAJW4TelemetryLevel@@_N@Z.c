/*
 * XREFs of ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1801D51D0
 * Callers:
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D5864 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023320 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18005A050 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18006D82C (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D5108 (-BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1801D6148 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1801D6148.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast(unsigned int a1, char a2)
{
  _QWORD *SharedStringResource; // rax
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  UINT v7; // edx
  _QWORD *v8; // rax
  __m128i *v9; // r8
  char **v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  HRESULT v13; // eax
  unsigned __int32 v14; // ebx
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  int String; // eax
  char **v19; // rax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, _QWORD *, void **, _QWORD, int, char **, wchar_t *, wchar_t *, _OWORD *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *); // r12
  char **v22; // rdi
  void **v23; // rsi
  _QWORD *v24; // rax
  int v25; // ebx
  int v26; // [rsp+90h] [rbp-108h] BYREF
  __int64 v27; // [rsp+98h] [rbp-100h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp-F8h] BYREF
  __m128i v29; // [rsp+B0h] [rbp-E8h] BYREF
  __m128i v30; // [rsp+C0h] [rbp-D8h]
  char *v31[2]; // [rsp+D0h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-B8h]
  _OWORD v33[2]; // [rsp+F0h] [rbp-A8h] BYREF
  __m128i v34[2]; // [rsp+110h] [rbp-88h] BYREF
  void *v35[2]; // [rsp+130h] [rbp-68h] BYREF
  __int64 v36; // [rsp+140h] [rbp-58h]
  unsigned __int64 v37; // [rsp+148h] [rbp-50h]
  char *v38[4]; // [rsp+150h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v31[0]) = 0;
  if ( a2 )
  {
    SharedStringResource = Microsoft::Diagnostics::Global::LoadSharedStringResource(v34, 0x259u);
    std::wstring::operator=((__int64)v31, (__int64)SharedStringResource);
    std::wstring::_Tidy_deallocate((char **)v34);
    v30 = _mm_load_si128((const __m128i *)&_xmm);
    v29.m128i_i16[0] = 0;
    if ( a1 )
    {
      v4 = a1 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
        {
          if ( v5 != 1 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x72,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
              (const char *)0x80070057LL);
            std::wstring::_Tidy_deallocate((char **)&v29);
            std::wstring::_Tidy_deallocate(v31);
            return 2147942487LL;
          }
          v7 = 605;
        }
        else
        {
          v7 = 604;
        }
      }
      else
      {
        v7 = 603;
      }
      v8 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v34, v7);
    }
    else
    {
      v8 = Microsoft::Diagnostics::Global::LoadSharedStringResource(v34, 0x25Au);
    }
    std::wstring::operator=((__int64)&v29, (__int64)v8);
    std::wstring::_Tidy_deallocate((char **)v34);
    v9 = &v29;
    if ( v30.m128i_i64[1] >= 8uLL )
      v9 = (__m128i *)v29.m128i_i64[0];
    v10 = v31;
    if ( si128.m128i_i64[1] >= 8uLL )
      v10 = (char **)v31[0];
    *(_QWORD *)&v33[0] = v10;
    *((_QWORD *)&v33[0] + 1) = si128.m128i_i64[0];
    v34[0] = (__m128i)v33[0];
    v11 = Microsoft::Diagnostics::Utils::String::VPrintf(v33, v34, v9);
    std::wstring::operator=((__int64)v31, v11);
    std::wstring::_Tidy_deallocate((char **)v33);
  }
  else
  {
    if ( a1 <= 1 )
    {
      std::wstring::_Tidy_deallocate(v31);
      return 0LL;
    }
    v12 = Microsoft::Diagnostics::Global::LoadSharedStringResource(&v29, 0x25Eu);
    std::wstring::operator=((__int64)v31, (__int64)v12);
  }
  std::wstring::_Tidy_deallocate((char **)&v29);
  ppv = 0LL;
  v13 = CoCreateInstance(
          &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
          0LL,
          4u,
          &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
          &ppv);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v13);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    std::wstring::_Tidy_deallocate(v31);
    return v14;
  }
  v27 = 0LL;
  v15 = *(_QWORD *)ppv;
  v27 = 0LL;
  v16 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v15 + 24))(ppv, &v27);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v16);
    if ( v27 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
    std::wstring::_Tidy_deallocate(v31);
    return v17;
  }
  v34[0].m128i_i64[0] = (__int64)L"NonImmersivePackage";
  v34[0].m128i_i64[1] = 19LL;
  v36 = 0LL;
  v37 = 7LL;
  LOWORD(v35[0]) = 0;
  v33[0] = *(_OWORD *)&Microsoft::Diagnostics::ToastNotification::k_systemSettingsAumIdName;
  v29 = *(__m128i *)&Microsoft::Diagnostics::ToastNotification::k_systemSettingsAumIdPath;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             &v29,
             (unsigned __int64)v33,
             (__int64)v35);
  if ( String < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      149LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)String);
LABEL_32:
    std::wstring::assign<std::wstring_view,void>(
      v35,
      (__m128i *)&Microsoft::Diagnostics::ToastNotification::k_settingsPcAppId);
    goto LABEL_33;
  }
  if ( !v36 )
    goto LABEL_32;
LABEL_33:
  v19 = v31;
  if ( si128.m128i_i64[1] >= 8uLL )
    v19 = (char **)v31[0];
  *(_QWORD *)&v33[0] = v19;
  *((_QWORD *)&v33[0] + 1) = si128.m128i_i64[0];
  v29 = (__m128i)v33[0];
  Microsoft::Diagnostics::ToastNotification::BuildToastXml((__int64)v38, &v29);
  *(_QWORD *)&v33[0] = 0LL;
  v26 = 0;
  v20 = v27;
  v21 = *(__int64 (__fastcall **)(__int64, _QWORD *, void **, _QWORD, int, char **, wchar_t *, wchar_t *, _OWORD *, _DWORD, _DWORD, _QWORD, _QWORD, _QWORD, _DWORD, int *))(*(_QWORD *)v27 + 64LL);
  *(_QWORD *)&v33[0] = 0LL;
  DWORD2(v33[0]) = 0;
  v22 = v38;
  if ( v38[3] >= (char *)8 )
    v22 = (char **)v38[0];
  v23 = v35;
  if ( v37 >= 8 )
    v23 = (void **)v35[0];
  v24 = std::wstring::wstring(&v29, v34);
  if ( v24[3] >= 8uLL )
    v24 = (_QWORD *)*v24;
  v25 = v21(
          v20,
          v24,
          v23,
          0LL,
          1,
          v22,
          Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
          Microsoft::Diagnostics::ToastNotification::k_settingsGroup,
          v33,
          0,
          0,
          0LL,
          0LL,
          0LL,
          0,
          &v26);
  std::wstring::_Tidy_deallocate((char **)&v29);
  if ( v25 >= 0 )
  {
    std::wstring::_Tidy_deallocate(v38);
    std::wstring::_Tidy_deallocate((char **)v35);
    if ( v27 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    std::wstring::_Tidy_deallocate(v31);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v25);
    std::wstring::_Tidy_deallocate(v38);
    std::wstring::_Tidy_deallocate((char **)v35);
    if ( v27 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
    std::wstring::_Tidy_deallocate(v31);
    return (unsigned int)v25;
  }
}
