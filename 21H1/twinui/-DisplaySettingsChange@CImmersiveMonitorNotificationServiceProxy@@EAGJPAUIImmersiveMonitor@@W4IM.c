/*
 * XREFs of ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x102D9190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z @ 0x100C5620 (-GetCallbackArray@CGITRegistrationList@@QAEJPAPAUIObjectArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7a1144551925296849ae0a72c386e957___ @ 0x102D8D89 (Windows--Internal--ComTaskPool--QueueTask__lambda_7a1144551925296849ae0a72c386e957___.c)
 */

int __stdcall CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange(
        int a1,
        int a2,
        CEnumerableObjectCollection *a3)
{
  int v4; // [esp+10h] [ebp-20h] BYREF
  CEnumerableObjectCollection *v5[2]; // [esp+14h] [ebp-1Ch] BYREF
  int v6; // [esp+1Ch] [ebp-14h] BYREF
  struct IObjectArray *v7[3]; // [esp+20h] [ebp-10h] BYREF
  int v8; // [esp+2Ch] [ebp-4h]

  v6 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v6);
  v8 = 1;
  v7[0] = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v7);
  if ( CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 16), v7) >= 0 )
  {
    v4 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v4);
    v5[0] = (CEnumerableObjectCollection *)v7[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)v5);
    v5[1] = a3;
    LOBYTE(v8) = 2;
    Windows::Internal::ComTaskPool::QueueTask__lambda_7a1144551925296849ae0a72c386e957___(*(_DWORD *)(a1 + 12), &v4);
    LOBYTE(v8) = 3;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v5);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v4);
    LOBYTE(v8) = 1;
  }
  LOBYTE(v8) = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v7);
  v8 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v6);
  return 0;
}
