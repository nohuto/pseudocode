/*
 * XREFs of ?SubscribeToServices@CQuietHoursManager@@UAGJPAUIServiceProvider@@@Z @ 0x10105F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020 (-Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10106160 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWind.c)
 */

int __stdcall CQuietHoursManager::SubscribeToServices(CQuietHoursManager *this, struct IServiceProvider *a2)
{
  int v2; // esi
  struct IImmersiveWindowMessageNotification *v3; // edi
  int (__stdcall *v4)(CImmersiveWindowMessageService *__hidden, LPCGUID, struct IImmersiveWindowMessageNotification *, unsigned int *); // esi
  int v5; // eax
  int (__stdcall *v6)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // esi
  int v7; // eax
  int (__stdcall *v8)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *); // esi
  int v9; // eax
  struct IImmersiveWindowMessageNotification *v11; // [esp-Ch] [ebp-18h]
  unsigned int *v12; // [esp-8h] [ebp-14h]
  unsigned int *v13; // [esp-8h] [ebp-14h]
  unsigned int *v14; // [esp-8h] [ebp-14h]
  CImmersiveWindowMessageService *v15; // [esp+8h] [ebp-4h] BYREF

  v15 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v15);
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, CImmersiveWindowMessageService **))a2->QueryService)(
         a2->QueryService,
         a2,
         &IID_IImmersiveWindowMessageService,
         &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v15);
  if ( v2 >= 0 )
  {
    v3 = this != (CQuietHoursManager *)20 ? (CQuietHoursManager *)((char *)this + 36) : 0;
    v12 = (unsigned int *)((char *)this + 64);
    v4 = *(int (__stdcall **)(CImmersiveWindowMessageService *__hidden, LPCGUID, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)v15 + 44);
    v5 = v4 == CImmersiveWindowMessageService::RequestPowerSettingNotification
       ? CImmersiveWindowMessageService::RequestPowerSettingNotification(v15, &GUID_SESSION_USER_PRESENCE, v3, v12)
       : ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, GUID *, struct IImmersiveWindowMessageNotification *, unsigned int *))v4)(
           *(_DWORD *)(*(_DWORD *)v15 + 44),
           v15,
           &GUID_SESSION_USER_PRESENCE,
           v3,
           v12);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v13 = (unsigned int *)((char *)this + 68);
      v11 = this != (CQuietHoursManager *)20 ? (CQuietHoursManager *)((char *)this + 36) : 0;
      v6 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)v15 + 12);
      v7 = v6 == CImmersiveWindowMessageService::Register
         ? CImmersiveWindowMessageService::Register(v15, 0x1Eu, v11, v13)
         : ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))v6)(
             *(_DWORD *)(*(_DWORD *)v15 + 12),
             v15,
             30,
             v11,
             v13);
      v2 = v7;
      if ( v7 >= 0 )
      {
        v14 = (unsigned int *)((char *)this + 72);
        v8 = *(int (__stdcall **)(CImmersiveWindowMessageService *, unsigned int, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)v15 + 12);
        if ( v8 == CImmersiveWindowMessageService::Register )
          v9 = CImmersiveWindowMessageService::Register(v15, 0x1Au, v3, v14);
        else
          v9 = ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, int, struct IImmersiveWindowMessageNotification *, unsigned int *))v8)(
                 *(_DWORD *)(*(_DWORD *)v15 + 12),
                 v15,
                 26,
                 v3,
                 v14);
        v2 = v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v15);
  return v2;
}
