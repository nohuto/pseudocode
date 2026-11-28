/*
 * XREFs of ?SubscribeToServices@CEdgeUiDeviceManager@@UAGJPAUIServiceProvider@@@Z @ 0x10105E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PAK@Z @ 0x10106230 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessage.c)
 */

int __stdcall CEdgeUiDeviceManager::SubscribeToServices(CEdgeUiDeviceManager *this, struct IServiceProvider *a2)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, char *, int, char *); // esi
  int v4; // eax
  char *v6; // [esp-Ch] [ebp-18h]
  char *v7; // [esp-4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-4h] BYREF

  v8 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
         a2->QueryService,
         a2,
         &IID_IImmersiveWindowMessageService,
         &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v8);
  if ( v2 >= 0 )
  {
    v7 = (char *)this + 68;
    v6 = this != (CEdgeUiDeviceManager *)12 ? (char *)((unsigned int)this + 32) : 0;
    v3 = *(int (__thiscall **)(_DWORD, int, char *, int, char *))(*(_DWORD *)v8 + 52);
    if ( (char *)v3 == (char *)CImmersiveWindowMessageService::RequestPointerDeviceNotification )
      v4 = CImmersiveWindowMessageService::RequestPointerDeviceNotification(v8, v6, 1, v7);
    else
      v4 = v3(*(_DWORD *)(*(_DWORD *)v8 + 52), v8, v6, 1, v7);
    v2 = v4;
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v8);
  return v2;
}
