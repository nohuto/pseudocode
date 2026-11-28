/*
 * XREFs of ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D5864
 * Callers:
 *     _lambda_003a2f4c60a0bcf3a73549655d46cf9c_::operator() @ 0x18018051C (_lambda_003a2f4c60a0bcf3a73549655d46cf9c_--operator().c)
 *     _lambda_bf085e118ae6ed36193dc503a8e51d31_::operator() @ 0x1801805D8 (_lambda_bf085e118ae6ed36193dc503a8e51d31_--operator().c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059D0C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18005D3C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180063110 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x1800638F0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800763B8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800A1144 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A1144.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800A71E4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800A76EC (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800A8D0C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     TelEvaluateActiveSettingAuthority @ 0x1800FDF80 (TelEvaluateActiveSettingAuthority.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18012A09C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012ACCC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1801D51D0 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 *     ?DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z @ 0x1801D5CB0 (-DoesUserRegionRequireConsents@@YAJPEA_NPEAW4PrivacyConsentSettingsVersion@@@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(_OWORD *a1)
{
  int active; // eax
  unsigned int v3; // ebx
  char **v5; // rax
  char **v6; // rax
  int Dword; // eax
  enum PrivacyConsentSettingsVersion *v8; // rdx
  int v9; // edi
  int v10; // eax
  unsigned int v11; // ebx
  char **v12; // rax
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  int v16; // edi
  int v17; // eax
  unsigned int v18; // ebx
  char **v19; // rax
  int *v20; // rax
  int v21; // eax
  bool v22[4]; // [rsp+40h] [rbp-4F8h] BYREF
  char v23[12]; // [rsp+44h] [rbp-4F4h] BYREF
  int v24[4]; // [rsp+50h] [rbp-4E8h] BYREF
  int v25[4]; // [rsp+60h] [rbp-4D8h] BYREF
  int v26[4]; // [rsp+70h] [rbp-4C8h] BYREF
  int v27; // [rsp+80h] [rbp-4B8h] BYREF
  char *Src[2]; // [rsp+88h] [rbp-4B0h] BYREF
  __int64 v29; // [rsp+98h] [rbp-4A0h]
  unsigned __int64 v30; // [rsp+A0h] [rbp-498h]
  char *v31[4]; // [rsp+A8h] [rbp-490h] BYREF
  char *v32[5]; // [rsp+C8h] [rbp-470h] BYREF
  char *v33[127]; // [rsp+F0h] [rbp-448h] BYREF
  _OWORD v34[3]; // [rsp+4E8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  active = TelEvaluateActiveSettingAuthority(v25, v23);
  v3 = active;
  if ( active < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)active);
    return v3;
  }
  *(_OWORD *)v26 = *(_OWORD *)&off_1802E65E0;
  std::wstring::wstring(v31, L"\\");
  *(_OWORD *)v24 = *a1;
  v5 = Microsoft::Diagnostics::operator+(v32, (__m128i *)v24, v31);
  Microsoft::Diagnostics::operator+(Src, (__int64)v5, (__m128i *)v26);
  std::wstring::_Tidy_deallocate(v32);
  std::wstring::_Tidy_deallocate(v31);
  v27 = 0;
  *(_OWORD *)v26 = *(_OWORD *)&off_1802E65D0;
  v6 = Src;
  if ( v30 >= 8 )
    v6 = (char **)Src[0];
  *(_QWORD *)v24 = v6;
  *(_QWORD *)&v24[2] = v29;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_USERS, v24, v26, &v27);
  *(_DWORD *)v23 = Dword;
  v22[0] = 0;
  if ( Dword < 0 )
  {
    if ( Dword == -2147024894 )
    {
      if ( (int)DoesUserRegionRequireConsents(v22, v8) >= 0 && v22[0] )
      {
        v9 = v25[0];
        v10 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v25[0], 1);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
            (const char *)(unsigned int)v10);
          std::wstring::_Tidy_deallocate(Src);
          return v11;
        }
      }
      else
      {
        v9 = v25[0];
      }
      *(_OWORD *)v26 = *(_OWORD *)&off_1802E65D0;
      v12 = Src;
      if ( v30 >= 8 )
        v12 = (char **)Src[0];
      *(_QWORD *)v24 = v12;
      *(_QWORD *)&v24[2] = v29;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__m128i *)v24, (__m128i *)v26, v9, 0);
      v14 = retaddr;
      if ( v13 >= 0 )
        goto LABEL_29;
      v15 = 47LL;
      goto LABEL_25;
    }
LABEL_26:
    *(_QWORD *)v24 = L"FailedToShowToastNotification_0";
    *(_QWORD *)&v24[2] = 31LL;
    *(_OWORD *)v26 = *(_OWORD *)v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v33,
      (__int64)v26,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v24 = L"HRESULT";
    *(_QWORD *)&v24[2] = 7LL;
    *(_OWORD *)v26 = *(_OWORD *)v24;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v33, v34, (__m128i *)v26, v23);
    *(_OWORD *)v26 = 0LL;
    v20 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v23,
            (__int64)v26);
    v21 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v33,
            *v20);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        70LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v21);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v33);
    goto LABEL_29;
  }
  v16 = v25[0];
  if ( v25[0] == v27 )
    goto LABEL_26;
  if ( (int)DoesUserRegionRequireConsents(v22, v8) >= 0 && v22[0] )
  {
    v17 = Microsoft::Diagnostics::ToastNotification::DisplayToast(v16, 0);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
        (const char *)(unsigned int)v17);
      std::wstring::_Tidy_deallocate(Src);
      return v18;
    }
  }
  *(_OWORD *)v26 = *(_OWORD *)&off_1802E65D0;
  v19 = Src;
  if ( v30 >= 8 )
    v19 = (char **)Src[0];
  *(_QWORD *)v24 = v19;
  *(_QWORD *)&v24[2] = v29;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_USERS, (__m128i *)v24, (__m128i *)v26, v16, 0);
  v14 = retaddr;
  if ( v13 < 0 )
  {
    v15 = 59LL;
LABEL_25:
    wil::details::in1diag3::_Log_Hr(
      v14,
      v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
      (const char *)(unsigned int)v13);
  }
LABEL_29:
  std::wstring::_Tidy_deallocate(Src);
  return 0LL;
}
