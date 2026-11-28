/*
 * XREFs of ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x18018C7C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x18018FC24 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801901DC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180195844 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801969D8 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x180196C28 (-SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180198610 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18019893C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ??$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b527437b8baeebfabb5b188025e8b95e_@@@Z @ 0x180199D98 (--$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::DoGenericAsyncWork(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *this)
{
  __int64 v1; // rdi
  const struct _tlgProvider_t *v3; // rax
  __int64 v4; // r9
  _WORD *v5; // rdi
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  int v10; // [rsp+28h] [rbp-21h]
  int v11; // [rsp+30h] [rbp-19h] BYREF
  _WORD *v12; // [rsp+38h] [rbp-11h]
  __int128 v13; // [rsp+40h] [rbp-9h]
  __int128 v14; // [rsp+50h] [rbp+7h]
  char v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+64h] [rbp+1Bh]
  __int64 v17; // [rsp+68h] [rbp+1Fh] BYREF
  int *v18; // [rsp+70h] [rbp+27h]
  __m128i si128; // [rsp+78h] [rbp+2Fh]

  v1 = *((_QWORD *)this + 27);
  v3 = InputDial::InputDialTelemetry::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x400000000000LL) == *((_QWORD *)v3 + 3) )
  {
    v17 = v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v3,
      (unsigned __int8 *)dword_1802FBBB9,
      0LL,
      v4,
      (const WCHAR **)&v17);
  }
  v5 = (_WORD *)*((_QWORD *)this + 27);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  v16 = -1;
  v7 = Instance;
  v11 = 5;
  v12 = v5;
  v18 = &v11;
  v17 = (__int64)L"RadialControllerCustomizedAppsCollection";
  v15 = 0;
  v13 = 0LL;
  v14 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_b527437b8baeebfabb5b188025e8b95e_>(
    Instance,
    &v17);
  v10 = v16;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x1F9u,
    "RemoveCustomizedApp: appId=%ws, notificationIndex=%d",
    v5,
    v10);
  if ( v16 >= 0 )
  {
    v11 = 4;
    v18 = &v11;
    v17 = (__int64)L"RadialControllerCustomizedAppsCollection";
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::RadialControllerSettings::RadialControllerNotificationItem &>::_Notify<_lambda_b527437b8baeebfabb5b188025e8b95e_>(
      v7,
      &v17);
    LOWORD(v17) = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    std::wstring::assign((char **)&v17, v5, v8);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
      (char *)v7 + 288,
      &v17);
    std::wstring::~wstring((char **)&v17);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v7);
    LOWORD(v17) = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    std::wstring::assign((char **)&v17, v5, v9);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::erase(
      (char *)v7 + 336,
      &v17);
    std::wstring::~wstring((char **)&v17);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync(v7);
  }
}
