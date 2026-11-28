/*
 * XREFs of ?SubscribeToServices@CIconicRepresentationLoader@@UAGJPAUIServiceProvider@@@Z @ 0x10105EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ?RegisterDwmIconicThumbnailWindow@CImmersiveWindowMessageService@@EAGJXZ @ 0x10106210 (-RegisterDwmIconicThumbnailWindow@CImmersiveWindowMessageService@@EAGJXZ.c)
 */

int __stdcall CIconicRepresentationLoader::SubscribeToServices(
        CIconicRepresentationLoader *this,
        struct IServiceProvider *a2)
{
  int v2; // edi
  int (__stdcall *v3)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // edi
  int v4; // eax
  int (__stdcall *v5)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // edi
  int v6; // eax
  int (__stdcall *v7)(CImmersiveWindowMessageService *__hidden); // esi
  int v8; // eax
  struct IImmersiveWindowMessageNotification *v10; // [esp-8h] [ebp-18h]
  struct IImmersiveWindowMessageNotification *v11; // [esp-8h] [ebp-18h]
  unsigned int *v12; // [esp-4h] [ebp-14h]
  unsigned int *v13; // [esp-4h] [ebp-14h]
  CImmersiveWindowMessageService *v14; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v14);
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, CImmersiveWindowMessageService **))a2->QueryService)(
         a2->QueryService,
         a2,
         &IID_IImmersiveWindowMessageService,
         &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v14) >= 0 )
  {
    v12 = (unsigned int *)((char *)this + 52);
    v10 = this != (CIconicRepresentationLoader *)12 ? (CIconicRepresentationLoader *)((char *)this + 32) : 0;
    v3 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)v14 + 12);
    v4 = v3 == CImmersiveWindowMessageService::Register
       ? CImmersiveWindowMessageService::Register(v14, 0x323u, v10, v12)
       : ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))v3)(
           *(_DWORD *)(*(_DWORD *)v14 + 12),
           v14,
           803,
           v10,
           v12);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v13 = (unsigned int *)((char *)this + 56);
      v11 = this != (CIconicRepresentationLoader *)12 ? (CIconicRepresentationLoader *)((char *)this + 32) : 0;
      v5 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)v14 + 12);
      v6 = v5 == CImmersiveWindowMessageService::Register
         ? CImmersiveWindowMessageService::Register(v14, 0x31Eu, v11, v13)
         : ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))v5)(
             *(_DWORD *)(*(_DWORD *)v14 + 12),
             v14,
             798,
             v11,
             v13);
      v2 = v6;
      if ( v6 >= 0 )
      {
        v7 = *(int (__stdcall **)(CImmersiveWindowMessageService *__hidden))(*(_DWORD *)v14 + 60);
        if ( v7 == CImmersiveWindowMessageService::RegisterDwmIconicThumbnailWindow )
          v8 = CImmersiveWindowMessageService::RegisterDwmIconicThumbnailWindow(v14);
        else
          v8 = ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *))v7)(*(_DWORD *)(*(_DWORD *)v14 + 60), v14);
        v2 = v8;
      }
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v14);
  return v2;
}
