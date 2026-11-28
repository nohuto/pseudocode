/*
 * XREFs of ?Create@PermissionsUI@@SGJPAVAppInfo@@PAUIPopupBase@@PAPAV1@@Z @ 0x1040064D
 * Callers:
 *     ?_LaunchPermissionsUI@SettingsController@@AAEXXZ @ 0x1035FE24 (-_LaunchPermissionsUI@SettingsController@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     CreateSettingsPopup @ 0x10360C56 (CreateSettingsPopup.c)
 *     ??$HNewAndZero@VPermissionsUI@@@DirectUI@@YGPAVPermissionsUI@@XZ @ 0x103FFFBD (--$HNewAndZero@VPermissionsUI@@@DirectUI@@YGPAVPermissionsUI@@XZ.c)
 *     ?Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z @ 0x1040079D (-Initialize@PermissionsUI@@IAEJPAVAppInfo@@PAUIPopupWindow@@@Z.c)
 */

HRESULT __userpurge PermissionsUI::Create@<eax>(
        int a1@<edx>,
        struct AppInfo *a2@<ecx>,
        struct AppInfo *a3,
        struct IPopupBase *a4,
        struct PermissionsUI **a5)
{
  int v7; // ecx
  HRESULT SettingsPopup; // edi
  PermissionsUI *v9; // eax
  DirectUI::Element *v10; // ebx
  struct IPopupWindow *v11; // esi
  struct IPopupWindow *v13; // [esp+Ch] [ebp-118h] BYREF
  _BYTE v14[16]; // [esp+10h] [ebp-114h] BYREF
  WCHAR Buffer[128]; // [esp+20h] [ebp-104h] BYREF

  *(_DWORD *)a3 = 0;
  if ( !a2 )
    return -2147024809;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_PermissionsLaunch_Start,
      (int)a2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  LoadStringW((HINSTANCE)&_ImageBase, 0x1591u, Buffer, 128);
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  SettingsPopup = CreateSettingsPopup((int)Buffer, a1, (int *)&v13);
  if ( SettingsPopup >= 0 )
  {
    v9 = DirectUI::HNewAndZero<PermissionsUI>();
    v10 = v9;
    if ( v9 )
    {
      v11 = v13;
      SettingsPopup = PermissionsUI::Initialize(v9, a2, v13);
      if ( SettingsPopup >= 0
        && (SettingsPopup = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, DirectUI::Element *))(*(_DWORD *)v11 + 172))(
                              *(_DWORD *)(*(_DWORD *)v11 + 172),
                              v11,
                              v10),
            SettingsPopup >= 0) )
      {
        *(_DWORD *)a3 = v10;
      }
      else
      {
        DirectUI::Element::Destroy(v10, 0);
      }
    }
    else
    {
      SettingsPopup = -2147024882;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)Settings_PermissionsLaunch_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return SettingsPopup;
}
