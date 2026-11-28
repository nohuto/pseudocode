/*
 * XREFs of ?OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DC32F
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6ce5ae09b50526f7191c2d78c94e4b7___::Run @ 0x101DCD90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f6ce5ae09b50526f7191c2d78c94e4b7___--Run.c)
 *     ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AAEXXZ @ 0x101DD7E9 (-TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AAEXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SGXIPBG@Z @ 0x101D9454 (-BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SGXIPBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB5AF (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z.c)
 *     ?MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AAEK_N0@Z @ 0x101DB5EF (-MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AAEK_N0@Z.c)
 *     ?MapHotKeyToString@BroadcastDVRComponent@@AAEPBGW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DB724 (-MapHotKeyToString@BroadcastDVRComponent@@AAEPBGW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 */

int __thiscall BroadcastDVRComponent::OnMessageTask(int this, int a2)
{
  struct IApplicationView *v3; // esi
  volatile signed __int32 *v4; // eax
  int v5; // edi
  const wchar_t *v6; // eax
  unsigned int v7; // ecx
  BroadcastDVRComponent *v8; // ecx
  HWND DesktopWindow; // eax
  HWND v10; // esi
  bool v11; // cl
  int v12; // edx
  bool v13; // al
  LONG WindowLongW; // eax
  int v15; // ecx
  char v16; // al
  int v18; // [esp-4h] [ebp-40h]
  int v19; // [esp-4h] [ebp-40h]
  std::_Ref_count_base *v20; // [esp+18h] [ebp-24h]
  struct IApplicationView *v21; // [esp+1Ch] [ebp-20h] BYREF
  HWND AppNotificationFlagsFromAppInfo; // [esp+20h] [ebp-1Ch] BYREF
  HWND v23; // [esp+24h] [ebp-18h] BYREF
  HWND v24; // [esp+28h] [ebp-14h]
  bool v25; // [esp+2Eh] [ebp-Eh] BYREF
  char v26; // [esp+2Fh] [ebp-Dh]
  int v27; // [esp+38h] [ebp-4h]

  v3 = *(struct IApplicationView **)(this + 188);
  v21 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v21);
  v27 = 0;
  v4 = *(volatile signed __int32 **)(this + 196);
  v5 = *(_DWORD *)(this + 192);
  v20 = (std::_Ref_count_base *)v4;
  if ( v4 )
    _InterlockedIncrement(v4 + 1);
  LOBYTE(v27) = 1;
  v23 = 0;
  AppNotificationFlagsFromAppInfo = 0;
  v6 = BroadcastDVRComponent::MapHotKeyToString(a2);
  GameDVRTraceProvider::BroadcastDVRComponent_OnMessageTask(v7, (unsigned int)v6);
  if ( v3 )
  {
    if ( *(_BYTE *)(v5 + 9) )
      goto LABEL_30;
    v24 = *(HWND *)v5;
    if ( !v24 )
    {
      v25 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        (BroadcastDVRComponent *)this,
        v3,
        (struct GameConfigInfo *)(v5 + 8),
        &v25,
        &v23,
        &AppNotificationFlagsFromAppInfo);
      *(_DWORD *)v5 = v23;
      *(_DWORD *)(v5 + 4) = AppNotificationFlagsFromAppInfo;
      v24 = *(HWND *)v5;
    }
    v10 = *(HWND *)(v5 + 4);
    v26 = *(_BYTE *)(v5 + 8);
    AppNotificationFlagsFromAppInfo = (HWND)BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                              v8,
                                              (struct BroadcastDVRActiveAppInfo *)v5);
    v13 = (*(_DWORD *)(v5 + 48) & 2) != 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v26 = 0;
    v24 = DesktopWindow;
    v10 = DesktopWindow;
    AppNotificationFlagsFromAppInfo = (HWND)BroadcastDVRComponent::MakeDefaultAppNotificationFlags(
                                              (BroadcastDVRComponent *)this,
                                              v11,
                                              v11);
    v13 = 1;
  }
  v25 = v13;
  if ( v12 )
  {
    WindowLongW = GetWindowLongW(v10, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        v15 = 0;
        switch ( a2 )
        {
          case '1':
          case '<':
            goto LABEL_15;
          case '2':
          case '=':
            v18 = 6;
            goto LABEL_16;
          case '3':
          case '>':
            v18 = 7;
            goto LABEL_16;
          case '4':
          case '?':
            v18 = 8;
            goto LABEL_16;
          case '5':
          case '@':
            v19 = 9;
            goto LABEL_22;
          case '6':
          case 'A':
            v19 = 10;
            goto LABEL_22;
          case '7':
          case 'B':
            v18 = 4;
            goto LABEL_16;
          case '8':
          case 'C':
            v19 = 11;
LABEL_22:
            v16 = v26;
            v15 = v19;
            goto LABEL_26;
          case '9':
            if ( !*(_BYTE *)(this + 268) || *(_BYTE *)(this + 269) )
              break;
LABEL_15:
            v18 = 5;
LABEL_16:
            v15 = v18;
            goto LABEL_27;
          default:
            v16 = 0;
LABEL_26:
            if ( v16 )
            {
LABEL_27:
              BroadcastDVRComponent::SendShellNotificationToDVR(
                this,
                v15,
                v24,
                AppNotificationFlagsFromAppInfo,
                0,
                &v25,
                0);
              if ( v25 && v5 )
                *(_DWORD *)(v5 + 48) |= 2u;
            }
            break;
        }
      }
    }
  }
LABEL_30:
  LOBYTE(v27) = 0;
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  v27 = -1;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
}
