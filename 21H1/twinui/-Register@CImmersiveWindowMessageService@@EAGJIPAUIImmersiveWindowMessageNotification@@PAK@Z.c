/*
 * XREFs of ?Register@CImmersiveWindowMessageService@@EAGJIPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x100CA020
 * Callers:
 *     ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJPAUIImmersiveWindowMessageService@@PBGPAUImmersiveMessageInfo@12345@@Z @ 0x100FFEDF (-_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AAEJPAUIImm.c)
 *     ?SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z @ 0x10104ED0 (-SubscribeToServices@CImmersiveMonitorManager@@EAGJPAUIServiceProvider@@@Z.c)
 *     ?_RegisterMessages@HostedApplicationExperienceManager@@AAEJPAUIServiceProvider@@@Z @ 0x10105666 (-_RegisterMessages@HostedApplicationExperienceManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ?RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10105AB0 (-RequestWTSSessionNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNot.c)
 *     ?SubscribeToServices@CIconicRepresentationLoader@@UAGJPAUIServiceProvider@@@Z @ 0x10105EB0 (-SubscribeToServices@CIconicRepresentationLoader@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CQuietHoursManager@@UAGJPAUIServiceProvider@@@Z @ 0x10105F80 (-SubscribeToServices@CQuietHoursManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CImmersiveShellHookService@@EAGJPAUIServiceProvider@@@Z @ 0x10106060 (-SubscribeToServices@CImmersiveShellHookService@@EAGJPAUIServiceProvider@@@Z.c)
 *     ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x10106160 (-RequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJPBU_GUID@@PAUIImmersiveWind.c)
 *     ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PAK@Z @ 0x10106230 (-RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EAGJPAUIImmersiveWindowMessage.c)
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x101062D0 (-RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ @ 0x1010985D (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AAEJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ @ 0x10109960 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?SHCoGetApartmentId@@YGJPAK@Z @ 0x100A9DF6 (-SHCoGetApartmentId@@YGJPAK@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveWindowMessageNotificationInternal@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100CA680 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveWindow.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveWindowMessageNotificationInternal@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100CAAD0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100CAAD0.c)
 *     ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAEJPAUIImmersiveWindowMessageNotificationInternal@@PAK@Z @ 0x100CAB36 (-Advise@-$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QAEJPAUIImmersiveWindowMe.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$Make@VCMessageNotificationHolder@@AAIAAPAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCMessageNotificationHolder@@@12@AAIAAPAUIImmersiveWindowMessageNotification@@@Z @ 0x1015148C (--$Make@VCMessageNotificationHolder@@AAIAAPAUIImmersiveWindowMessageNotification@@@Details@WRL@M.c)
 */

int __stdcall CImmersiveWindowMessageService::Register(
        CImmersiveWindowMessageService *this,
        unsigned int a2,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  unsigned int *v4; // ebx
  int v5; // edi
  int v6; // eax
  HRESULT ApartmentId; // edi
  int (__thiscall *v8)(_DWORD, _DWORD, GUID *, int *); // esi
  int v9; // eax
  int v10; // esi
  int (__thiscall ***v11)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int (__stdcall *v12)(_DWORD); // ebx
  int v13; // edx
  int (__stdcall *v14)(_DWORD); // ebx
  int v16; // ecx
  unsigned int v17; // [esp+0h] [ebp-250h]
  const char *v18; // [esp+4h] [ebp-24Ch]
  int v19; // [esp+8h] [ebp-248h]
  struct IImmersiveWindowMessageNotification *v20; // [esp+20h] [ebp-230h] BYREF
  struct IImmersiveWindowMessageNotification *v21; // [esp+24h] [ebp-22Ch]
  DWORD v22; // [esp+28h] [ebp-228h] BYREF
  unsigned int *v23; // [esp+2Ch] [ebp-224h]
  int (__thiscall ***v24)(_DWORD, _DWORD, GUID *, int *); // [esp+30h] [ebp-220h]
  int v25; // [esp+34h] [ebp-21Ch] BYREF
  WCHAR Filename[266]; // [esp+38h] [ebp-218h] BYREF
  int v27; // [esp+24Ch] [ebp-4h]

  v4 = a4;
  v21 = a3;
  v23 = a4;
  v5 = *(_DWORD *)(this != (CImmersiveWindowMessageService *)52 ? (unsigned int)this + 32 + 0x1C : 28);
  if ( v5 == 2 )
    goto LABEL_29;
  v6 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
    goto LABEL_3;
  if ( GetModuleFileNameW(0, Filename, 0x104u) )
  {
    v16 = (FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1) + 1;
    `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = v16;
  }
  else
  {
    v16 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
  }
  if ( v16 != 1 )
    goto LABEL_4;
  if ( v5 == 1 )
  {
    if ( IsAppCompatModeEnabled(16) )
    {
      v6 = 2;
      `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
    }
    else
    {
      v6 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
    }
LABEL_3:
    if ( v6 != 1 )
    {
LABEL_4:
      ApartmentId = TryEnterCriticalSection(this != (CImmersiveWindowMessageService *)52 ? (LPCRITICAL_SECTION)this + 1 : 0)
                  ? 0
                  : -2147417842;
      goto LABEL_5;
    }
  }
LABEL_29:
  if ( *(_DWORD *)(this != (CImmersiveWindowMessageService *)52 ? (unsigned int)this + 32 + 0x18 : 24) == -3 )
    goto LABEL_4;
  ApartmentId = SHCoGetApartmentId(&v22);
  if ( ApartmentId >= 0
    && v22 != *(_DWORD *)(this != (CImmersiveWindowMessageService *)52 ? (unsigned int)this + 32 + 0x18 : 24) )
  {
    ApartmentId = -2147417842;
  }
  if ( ApartmentId >= 0 )
    goto LABEL_4;
  wil::details::in1diag3::_Log_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
    (void *)ApartmentId,
    v17,
    v18,
    v19);
LABEL_5:
  v27 = 0;
  *a4 = 0;
  LOBYTE(v27) = 1;
  v25 = 0;
  v20 = v21;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(&v20);
  LOBYTE(v27) = 2;
  if ( v24 )
  {
    v8 = **v24;
    if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::QueryInterface )
      v9 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::QueryInterface(
             v24,
             &_GUID_1840a088_ab6a_4546_8c29_e086660df2c5,
             &v25);
    else
      v9 = v8(v8, v24, &_GUID_1840a088_ab6a_4546_8c29_e086660df2c5, &v25);
    v10 = v9;
  }
  else
  {
    v10 = -2147024882;
  }
  LOBYTE(v27) = 1;
  v11 = (int (__thiscall ***)(_DWORD, _DWORD, _DWORD, _DWORD))v24;
  if ( v24 )
  {
    v24 = 0;
    v12 = (int (__stdcall *)(_DWORD))(*v11)[2];
    if ( v12 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release(v11);
    else
      ((void (__thiscall *)(_DWORD, _DWORD))v12)((*v11)[2], v11);
    v4 = v23;
  }
  if ( v10 >= 0 )
    v10 = CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(v25, v4);
  LOBYTE(v27) = 0;
  v13 = v25;
  if ( v25 )
  {
    v25 = 0;
    v14 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v13 + 8);
    if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveWindowMessageNotificationInternal>::Release(v13);
    else
      ((void (__thiscall *)(_DWORD, int))v14)(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  v27 = -1;
  if ( ApartmentId >= 0 )
    LeaveCriticalSection(this != (CImmersiveWindowMessageService *)52 ? (LPCRITICAL_SECTION)this + 1 : 0);
  return v10;
}
