/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006B360
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DB0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x18006A9E8 (SystemSettings--DataModel--_anonymous_namespace_--FilterValidOnecoreVoiceInfo.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18006B4FC (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006C258 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??4?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180070400 (--4-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$alloc.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800706D4 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNarratorVoicesSetting *this)
{
  int v2; // eax
  char v3; // al
  int valid; // eax
  wil::details::runtime_init_wrapper *v5; // rcx
  int v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
    *(char **)(*((_QWORD *)this + 11) + 24LL),
    (__int64)this + 216);
  v2 = RoInitialize(1LL);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1108,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v2);
    JUMPOUT(0x18006B4F5LL);
  }
  v3 = *((_BYTE *)this + 304);
  *((_BYTE *)this + 304) = 1;
  if ( !v3 )
  {
    *(_OWORD *)v6 = 0LL;
    v7 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
    if ( v6 != (int *)((char *)this + 352) )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::operator=(
        v6,
        (char *)this + 352);
    if ( this != (SystemSettings::DataModel::CNarratorVoicesSetting *)-312LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
    valid = SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo((char **)v6);
    if ( valid < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)valid);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
    if ( (int *)((char *)this + 352) != v6 )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::operator=(
        (char *)this + 352,
        v6);
    if ( this != (SystemSettings::DataModel::CNarratorVoicesSetting *)-312LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(v6);
  }
  SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList(this);
  SystemSettings::DataModel::CNarratorVoicesSetting::_GetCurrentActiveVoice(this, 0LL);
  *((_DWORD *)this + 62) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
  RoUninitialize(v5);
}
