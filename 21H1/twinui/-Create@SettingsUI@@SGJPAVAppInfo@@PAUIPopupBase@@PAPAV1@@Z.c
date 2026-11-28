/*
 * XREFs of ?Create@SettingsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1035DF8C
 * Callers:
 *     ?Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PAG@Z @ 0x1035D8A0 (-Show@CSettingsFlowController@@UAGJPAUIUnknown@@PAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$HNewAndZero@VSettingsUI@@@DirectUI@@YGPAVSettingsUI@@XZ @ 0x1035DB9B (--$HNewAndZero@VSettingsUI@@@DirectUI@@YGPAVSettingsUI@@XZ.c)
 *     CreateInAppSettingsPopup @ 0x1035E0B8 (CreateInAppSettingsPopup.c)
 *     ?Initialize@SettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1035E1AD (-Initialize@SettingsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 */

int __userpurge SettingsUI::Create@<eax>(
        struct AppInfo *a1@<ecx>,
        struct AppInfo *a2,
        struct IPopupBase *a3,
        struct SettingsUI **a4)
{
  int v5; // ecx
  int v6; // edi
  int v7; // ecx
  SettingsUI *v8; // eax
  DirectUI::Element *v9; // ebx
  struct IPopupWindow *v10; // esi
  struct IPopupWindow *v12; // [esp+10h] [ebp-28h] BYREF
  _BYTE v13[16]; // [esp+14h] [ebp-24h] BYREF
  _BYTE v14[4]; // [esp+24h] [ebp-14h] BYREF
  int v15[3]; // [esp+28h] [ebp-10h] BYREF

  *(_DWORD *)a2 = 0;
  if ( !a1 )
    return -2147024809;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_SettingsLaunch_Start,
      (int)a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  memset(v15, 0, sizeof(v15));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (int)v15,
         (HMODULE)&_ImageBase,
         0x15F5u);
  if ( v6 >= 0 )
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
    v6 = CreateInAppSettingsPopup(v7, &v12);
    if ( v6 >= 0 )
    {
      v8 = DirectUI::HNewAndZero<SettingsUI>();
      v9 = v8;
      if ( v8 )
      {
        v10 = v12;
        v6 = SettingsUI::Initialize(v8, a1, v12);
        if ( v6 >= 0
          && (v6 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, DirectUI::Element *))(*(_DWORD *)v10 + 172))(
                     *(_DWORD *)(*(_DWORD *)v10 + 172),
                     v10,
                     v9),
              v6 >= 0) )
        {
          *(_DWORD *)a2 = v9;
        }
        else
        {
          DirectUI::Element::Destroy(v9, 0);
        }
      }
      else
      {
        v6 = -2147024882;
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_SettingsLaunch_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
  return v6;
}
