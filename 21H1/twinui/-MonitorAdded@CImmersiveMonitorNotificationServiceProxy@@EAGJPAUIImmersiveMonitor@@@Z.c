/*
 * XREFs of ?MonitorAdded@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitor@@@Z @ 0x102D9240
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
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9a2439748059f8cc699005858e996172___ @ 0x102D8DF1 (Windows--Internal--ComTaskPool--QueueTask__lambda_9a2439748059f8cc699005858e996172___.c)
 */

int __stdcall CImmersiveMonitorNotificationServiceProxy::MonitorAdded(
        CImmersiveMonitorNotificationServiceProxy *this,
        struct IImmersiveMonitor *a2)
{
  struct IImmersiveMonitor *v3; // [esp+10h] [ebp-1Ch] BYREF
  struct IObjectArray *v4; // [esp+14h] [ebp-18h] BYREF
  struct IImmersiveMonitor *v5; // [esp+18h] [ebp-14h] BYREF
  struct IObjectArray *v6[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v7; // [esp+28h] [ebp-4h]

  v5 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v5);
  v7 = 1;
  v6[0] = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v6);
  if ( CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 4, v6) >= 0 )
  {
    v3 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v3);
    v4 = v6[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v4);
    LOBYTE(v7) = 2;
    Windows::Internal::ComTaskPool::QueueTask__lambda_9a2439748059f8cc699005858e996172___(*((_DWORD *)this + 3), &v3);
    LOBYTE(v7) = 3;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v4);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v3);
    LOBYTE(v7) = 1;
  }
  LOBYTE(v7) = 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v6);
  v7 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v5);
  return 0;
}
