/*
 * XREFs of ?SubscribeToServices@CImmersiveSessionIdleDetector@@UAGJPAUIServiceProvider@@@Z @ 0x10105980
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsSessionConnected@@YG_NXZ @ 0x10105903 (-IsSessionConnected@@YG_NXZ.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10105AB0 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNot.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10106160 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWind.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAW4_WTS_CONNECTSTATE_CLASS@@P6GXPAX@Z$1?WTSFreeMemory@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAW41@PAW41@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAW4_WTS_CONNECTSTATE_CLASS@@XZ @ 0x101515E7 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAW4_WTS_CONNECTSTATE_CLASS@@P6GXPAX@Z$.c)
 */

int __stdcall CImmersiveSessionIdleDetector::SubscribeToServices(
        CImmersiveSessionIdleDetector *this,
        struct IServiceProvider *a2)
{
  int v2; // edi
  int (__stdcall *v3)(CImmersiveWindowMessageService *__hidden, LPCGUID, struct IImmersiveWindowMessageNotification *, unsigned int *); // edi
  int v4; // eax
  int (__stdcall *v5)(CImmersiveWindowMessageService *__hidden, struct IImmersiveWindowMessageNotification *, unsigned int *); // edi
  int v6; // eax
  int v7; // esi
  LPWSTR *v8; // eax
  bool v9; // zf
  _DWORD *v10; // eax
  struct IImmersiveWindowMessageNotification *v12; // [esp-8h] [ebp-38h]
  struct IImmersiveWindowMessageNotification *v13; // [esp-8h] [ebp-38h]
  unsigned int *v14; // [esp-4h] [ebp-34h]
  unsigned int *v15; // [esp-4h] [ebp-34h]
  DWORD pBytesReturned; // [esp+10h] [ebp-20h] BYREF
  void (__stdcall *v17)(PVOID); // [esp+14h] [ebp-1Ch] BYREF
  _DWORD *v18; // [esp+18h] [ebp-18h] BYREF
  _DWORD *v19; // [esp+1Ch] [ebp-14h] BYREF
  CImmersiveWindowMessageService *v20[4]; // [esp+20h] [ebp-10h] BYREF

  v20[0] = 0;
  v20[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v20);
  v2 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, CImmersiveWindowMessageService **))a2->QueryService)(
         a2->QueryService,
         a2,
         &IID_IImmersiveWindowMessageService,
         &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         v20);
  if ( v2 >= 0 )
  {
    v14 = (unsigned int *)((char *)this + 80);
    v12 = this != (CImmersiveSessionIdleDetector *)12 ? (CImmersiveSessionIdleDetector *)((char *)this + 36) : 0;
    v3 = *(int (__stdcall **)(CImmersiveWindowMessageService *__hidden, LPCGUID, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)v20[0] + 44);
    v4 = v3 == CImmersiveWindowMessageService::RequestPowerSettingNotification
       ? CImmersiveWindowMessageService::RequestPowerSettingNotification(v20[0], &GUID_SESSION_DISPLAY_STATUS, v12, v14)
       : ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, GUID *, struct IImmersiveWindowMessageNotification *, unsigned int *))v3)(
           *(_DWORD *)(*(_DWORD *)v20[0] + 44),
           v20[0],
           &GUID_SESSION_DISPLAY_STATUS,
           v12,
           v14);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v15 = (unsigned int *)((char *)this + 84);
      v13 = this != (CImmersiveSessionIdleDetector *)12 ? (CImmersiveSessionIdleDetector *)((char *)this + 36) : 0;
      v5 = *(int (__stdcall **)(CImmersiveWindowMessageService *__hidden, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_DWORD *)v20[0] + 36);
      v6 = v5 == CImmersiveWindowMessageService::RequestWTSSessionNotification
         ? CImmersiveWindowMessageService::RequestWTSSessionNotification(v20[0], v13, v15)
         : ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, struct IImmersiveWindowMessageNotification *, unsigned int *))v5)(
             *(_DWORD *)(*(_DWORD *)v20[0] + 36),
             v20[0],
             v13,
             v15);
      v2 = v6;
      if ( v6 >= 0 )
      {
        if ( IsSessionConnected() )
        {
          v19 = 0;
          v7 = 1;
          v8 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<enum _WTS_CONNECTSTATE_CLASS *,void (__stdcall *)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned int,0>,enum _WTS_CONNECTSTATE_CLASS *,enum _WTS_CONNECTSTATE_CLASS *,0,std::nullptr_t>>>::put(&v19);
          v9 = !WTSQuerySessionInformationW(0, 0xFFFFFFFF, WTSIsRemoteSession, v8, &pBytesReturned);
          v10 = v19;
          if ( !v9 && *v19 )
            v7 = 2;
          *((_DWORD *)this + 14) |= v7;
          if ( v10 )
          {
            v18 = v10;
            v17 = WTSFreeMemory;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v18);
          }
        }
        else
        {
          *((_DWORD *)this + 14) |= 4u;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v20);
  return v2;
}
