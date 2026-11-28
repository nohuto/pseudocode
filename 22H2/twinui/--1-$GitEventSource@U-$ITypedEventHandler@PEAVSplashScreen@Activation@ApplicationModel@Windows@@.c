/*
 * XREFs of ??1?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x180240778
 * Callers:
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$9 @ 0x1800F9067 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$9.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$14 @ 0x1800F90E4 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$14.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$18 @ 0x1800F9148 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$18.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$31 @ 0x1800F928D (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$31.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$33 @ 0x1800F92BF (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$33.c)
 *     _CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI___Windows::Storage::Pickers::Provider::FileRemovedEventArgs____CFileRemovedEventArgs_::CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI___Windows::Storage::Pickers::Provider::FileRemovedEventArgs____CFileRemovedEventArgs__::_1_::dtor$3 @ 0x1802F8881 (_CPickerBasketBase_Windows--Storage--Pickers--Provider--IFileOpenPickerUI_Windows--_ea_1802F8881.c)
 *     _CFileOpenPickerUIBase::CFileOpenPickerUIBase_::_1_::dtor$3 @ 0x1802F8F88 (_CFileOpenPickerUIBase--CFileOpenPickerUIBase_--_1_--dtor$3.c)
 *     _CFileOpenPickerUIInternal::CFileOpenPickerUIInternal_::_1_::dtor$4 @ 0x1802F9141 (_CFileOpenPickerUIInternal--CFileOpenPickerUIInternal_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIInternal::CFileOpenPickerUIInternal_::_1_::dtor$5 @ 0x1802F9154 (_CFileOpenPickerUIInternal--CFileOpenPickerUIInternal_--_1_--dtor$5.c)
 *     _CSplashScreenEvents::CSplashScreenEvents_::_1_::dtor$2 @ 0x1803C573E (_CSplashScreenEvents--CSplashScreenEvents_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075680 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::~GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
             result,
             a2);
  }
  return result;
}
