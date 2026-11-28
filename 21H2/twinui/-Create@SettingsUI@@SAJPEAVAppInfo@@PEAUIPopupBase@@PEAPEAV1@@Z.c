/*
 * XREFs of ?Create@SettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x180369A7C
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803691C0 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18000EDE8 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18013EE60 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x18036950C (--0SettingsUI@@QEAA@XZ.c)
 *     CreateInAppSettingsPopup @ 0x180369C08 (CreateInAppSettingsPopup.c)
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x180369D50 (-Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall SettingsUI::Create(struct AppInfo *a1, struct IPopupBase *a2, struct SettingsUI **a3)
{
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r8
  SettingsUI *v9; // rax
  SettingsUI *v10; // rsi
  struct IPopupWindow *v11; // rbx
  WCHAR *v12[3]; // [rsp+30h] [rbp-30h] BYREF
  struct IPopupWindow *v13[2]; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLaunch_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  memset(v12, 0, sizeof(v12));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         v12,
         (HINSTANCE)&_ImageBase,
         5621LL);
  if ( v6 >= 0 )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
    v6 = CreateInAppSettingsPopup(*((_QWORD *)a1 + 4), v12[0], v8, v13);
    if ( v6 >= 0 )
    {
      v9 = (SettingsUI *)DirectUI::HAllocAndZero((DirectUI *)0x100);
      v10 = v9;
      if ( v9 )
      {
        SettingsUI::SettingsUI(v9);
        v11 = v13[0];
        v6 = SettingsUI::Initialize(v10, a1, v13[0]);
        if ( v6 >= 0
          && (v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *, SettingsUI *))(*(_QWORD *)v11 + 344LL))(v11, v10),
              v6 >= 0) )
        {
          *a3 = v10;
        }
        else
        {
          DirectUI::Element::Destroy(v10, 0);
        }
      }
      else
      {
        v6 = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v13);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsLaunch_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return (unsigned int)v6;
}
