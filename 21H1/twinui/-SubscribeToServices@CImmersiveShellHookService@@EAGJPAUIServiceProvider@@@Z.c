/*
 * XREFs of ?SubscribeToServices@CImmersiveShellHookService@@EAGJPAUIServiceProvider@@@Z @ 0x10106060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 */

int __stdcall CImmersiveShellHookService::SubscribeToServices(
        CImmersiveShellHookService *this,
        struct IServiceProvider *a2)
{
  int result; // eax
  CImmersiveWindowMessageService **v3; // edi
  int (__stdcall *v4)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // eax
  int (__stdcall *v5)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // eax
  int v6; // eax
  int (__stdcall *v7)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // edi
  CImmersiveWindowMessageService *v8; // [esp-10h] [ebp-20h]
  CImmersiveWindowMessageService *v9; // [esp-10h] [ebp-20h]
  CImmersiveWindowMessageService *v10; // [esp-10h] [ebp-20h]
  unsigned int v11; // [esp-Ch] [ebp-1Ch]
  unsigned int v12; // [esp-Ch] [ebp-1Ch]
  unsigned int v13; // [esp-Ch] [ebp-1Ch]
  struct IImmersiveWindowMessageNotification *v14; // [esp-8h] [ebp-18h]
  struct IImmersiveWindowMessageNotification *v15; // [esp-8h] [ebp-18h]
  struct IImmersiveWindowMessageNotification *v16; // [esp-8h] [ebp-18h]
  unsigned int *v17; // [esp-4h] [ebp-14h]
  unsigned int *v18; // [esp-4h] [ebp-14h]
  unsigned int *v19; // [esp-4h] [ebp-14h]

  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 30);
  result = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
             a2->QueryService,
             a2,
             &IID_IClassicWindowManager,
             &_GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
             (char *)this + 120);
  if ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 32);
    result = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2->QueryService,
               a2,
               &IID_IImmersiveWindowMessageService,
               &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
               (char *)this + 128);
    if ( result >= 0 )
    {
      v3 = (CImmersiveWindowMessageService **)((char *)this + 128);
      v17 = (unsigned int *)((char *)this + 92);
      v14 = this != (CImmersiveShellHookService *)24 ? (CImmersiveShellHookService *)((char *)this + 32) : 0;
      v11 = *((_DWORD *)this + 22);
      v4 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(**((_DWORD **)this + 32) + 12);
      v8 = (CImmersiveWindowMessageService *)*((_DWORD *)this + 32);
      result = v4 == CImmersiveWindowMessageService::Register
             ? CImmersiveWindowMessageService::Register(v8, v11, v14, v17)
             : ((int (__thiscall *)(int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *), CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))v4)(
                 v4,
                 v8,
                 v11,
                 v14,
                 v17);
      if ( result >= 0 )
      {
        v18 = (unsigned int *)((char *)this + 108);
        v15 = this != (CImmersiveShellHookService *)24 ? (CImmersiveShellHookService *)((char *)this + 32) : 0;
        v12 = *((_DWORD *)this + 26);
        v9 = *v3;
        v5 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)*v3 + 12);
        if ( v5 == CImmersiveWindowMessageService::Register )
          result = CImmersiveWindowMessageService::Register(v9, v12, v15, v18);
        else
          result = ((int (__thiscall *)(int (__stdcall *)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *), CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))v5)(
                     v5,
                     v9,
                     v12,
                     v15,
                     v18);
        if ( result >= 0 )
        {
          v19 = (unsigned int *)((char *)this + 116);
          v16 = this != (CImmersiveShellHookService *)24 ? (CImmersiveShellHookService *)((char *)this + 32) : 0;
          v13 = *((_DWORD *)this + 28);
          v6 = *(_DWORD *)*v3;
          v10 = *v3;
          v7 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(v6 + 12);
          if ( v7 == CImmersiveWindowMessageService::Register )
            return CImmersiveWindowMessageService::Register(v10, v13, v16, v19);
          else
            return ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))v7)(
                     *(_DWORD *)(v6 + 12),
                     v10,
                     v13,
                     v16,
                     v19);
        }
      }
    }
  }
  return result;
}
