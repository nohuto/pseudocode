/*
 * XREFs of ??0CNotificationsSettingProvider@@QEAA@XZ @ 0x180367C38
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationsSettingProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180367B2C (--$MakeAndInitialize@VCNotificationsSettingProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UISettingsProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180366F6C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UISettingsProvider@@@WRL@M.c)
 */

CNotificationsSettingProvider *__fastcall CNotificationsSettingProvider::CNotificationsSettingProvider(
        CNotificationsSettingProvider *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISettingsProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISettingsProvider>(this);
  *(_QWORD *)this = &CNotificationsSettingProvider::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,ISettingsProvider>>'};
  *((_QWORD *)this + 4) = &CNotificationsSettingProvider::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISettingsProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,ISettingsProvider>>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_BYTE *)this + 104) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  return this;
}
