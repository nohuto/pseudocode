/*
 * XREFs of ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x18018DF48
 * Callers:
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018B660 (-GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 *     ?GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018CF70 (-GetProperty@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspectable@@@Z @ 0x1801AEB88 (-Get@DynamicDatabaseProperty@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAUIInspecta.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180070638 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180071FE8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801901DC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
        char *a1,
        int a2,
        struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **a3)
{
  _QWORD *v6; // rax
  const char *v7; // r9
  _QWORD *v8; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  void *v10; // rbp
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    0x36Du,
    "Database::CreateInstance: appId=%ws, toolIndex=%d",
    a1,
    a2);
  *a3 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    v6[3] = 1LL;
    *v6 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
    v6[1] = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( v9 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
    *v8 = &SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
    v8[4] = 0LL;
    v8[1] = &SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    *((_DWORD *)v8 + 10) = -1;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      a1,
      0xFFFFFFFFFFFFFFFFuLL,
      v7);
    v10 = *wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
             (void **)v8 + 4,
             &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v10 )
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x372,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_11;
    }
    *((_DWORD *)v8 + 10) = a2;
    *a3 = (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase *)v8;
    v11 = 0;
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x371,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)0x8007000ELL);
  }
  v8 = 0LL;
LABEL_11:
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  return v11;
}
