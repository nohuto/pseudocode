/*
 * XREFs of ??1CSharePickerExperienceManager@@UAE@XZ @ 0x1024BF41
 * Callers:
 *     ??_GCSharePickerExperienceManager@@UAEPAXI@Z @ 0x1024C090 (--_GCSharePickerExperienceManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAEX_NI@Z @ 0x100C86F9 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QAEX_NI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 *     ??1CSingleViewShellExperience@@QAE@XZ @ 0x1025C786 (--1CSingleViewShellExperience@@QAE@XZ.c)
 */

void __usercall CSharePickerExperienceManager::~CSharePickerExperienceManager(
        CSharePickerExperienceManager *this@<ecx>,
        int a2@<ebx>)
{
  int v3; // ebx
  int v4; // ebx

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 106);
  std::string::_Tidy((void **)this + 100, a2, 1, 0);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)this + 99);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((int *)this + 98);
  CSingleViewShellExperience::~CSingleViewShellExperience((CSharePickerExperienceManager *)((char *)this + 232));
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 152));
  v3 = *((_DWORD *)this + 54);
  if ( v3 )
    (*(void (__thiscall **)(int))(*(_DWORD *)v3 + 12))(v3);
  SmartCookie::Unregister((CSharePickerExperienceManager *)((char *)this + 72));
  v4 = *((_DWORD *)this + 34);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v4 + 12))(*((_DWORD *)this + 34));
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 10);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 9);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 8);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 7);
  if ( *((int *)this + 5) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(2 * *((_DWORD *)this + 5));
}
