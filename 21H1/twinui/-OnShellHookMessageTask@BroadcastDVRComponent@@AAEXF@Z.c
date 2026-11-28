/*
 * XREFs of ?OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z @ 0x101DC5FD
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b519eb210910c0225b8e63258a7b6431___::Run @ 0x101DCCF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b519eb210910c0225b8e63258a7b6431___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SGXIPBG@Z @ 0x101D9534 (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SGXIPBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB5AF (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z.c)
 *     ?MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AAEK_N0@Z @ 0x101DB5EF (-MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AAEK_N0@Z.c)
 *     ?MapAppCommandToString@BroadcastDVRComponent@@AAEPBGF@Z @ 0x101DB628 (-MapAppCommandToString@BroadcastDVRComponent@@AAEPBGF@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 */

void __thiscall BroadcastDVRComponent::OnShellHookMessageTask(BroadcastDVRComponent *this, __int16 a2)
{
  int v3; // esi
  volatile signed __int32 *v4; // eax
  int v5; // edi
  const unsigned __int16 *v6; // eax
  unsigned int v7; // ecx
  BroadcastDVRComponent *v8; // ecx
  HWND DesktopWindow; // eax
  BroadcastDVRComponent *v10; // esi
  HWND v11; // ebx
  bool v12; // cl
  HWND v13; // edx
  bool v14; // al
  LONG WindowLongW; // eax
  int v16; // eax
  char v17; // cl
  struct IApplicationView *v18; // [esp-14h] [ebp-54h]
  int v19; // [esp-4h] [ebp-44h]
  int v20; // [esp-4h] [ebp-44h]
  std::_Ref_count_base *v21; // [esp+18h] [ebp-28h]
  int v22; // [esp+20h] [ebp-20h] BYREF
  HWND AppNotificationFlagsFromAppInfo; // [esp+24h] [ebp-1Ch] BYREF
  HWND v24; // [esp+28h] [ebp-18h] BYREF
  BroadcastDVRComponent *v25; // [esp+2Ch] [ebp-14h]
  bool v26; // [esp+32h] [ebp-Eh] BYREF
  char v27; // [esp+33h] [ebp-Dh]
  int v28; // [esp+3Ch] [ebp-4h]

  v25 = this;
  v3 = *((_DWORD *)this + 47);
  v22 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v22);
  v28 = 0;
  v4 = (volatile signed __int32 *)*((_DWORD *)this + 49);
  v5 = *((_DWORD *)this + 48);
  v21 = (std::_Ref_count_base *)v4;
  if ( v4 )
    _InterlockedIncrement(v4 + 1);
  LOBYTE(v28) = 1;
  v24 = 0;
  AppNotificationFlagsFromAppInfo = 0;
  v6 = BroadcastDVRComponent::MapAppCommandToString((BroadcastDVRComponent *)a2, a2);
  GameDVRTraceProvider::BroadcastDVRComponent_OnShellHookMessageTask(v7, (unsigned int)v6);
  if ( v3 )
  {
    if ( *(_BYTE *)(v5 + 9) )
      goto LABEL_29;
    v11 = *(HWND *)v5;
    if ( *(_DWORD *)v5 )
    {
      v10 = v25;
    }
    else
    {
      v26 = 0;
      v18 = (struct IApplicationView *)v3;
      v10 = v25;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        v25,
        v18,
        (struct GameConfigInfo *)(v5 + 8),
        &v26,
        &v24,
        &AppNotificationFlagsFromAppInfo);
      *(_DWORD *)v5 = v24;
      *(_DWORD *)(v5 + 4) = AppNotificationFlagsFromAppInfo;
      v11 = *(HWND *)v5;
    }
    v27 = *(_BYTE *)(v5 + 8);
    AppNotificationFlagsFromAppInfo = (HWND)BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                              v8,
                                              (struct BroadcastDVRActiveAppInfo *)v5);
    v14 = (*(_DWORD *)(v5 + 48) & 2) != 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v10 = v25;
    v11 = DesktopWindow;
    v27 = 0;
    AppNotificationFlagsFromAppInfo = (HWND)BroadcastDVRComponent::MakeDefaultAppNotificationFlags(v25, v12, v12);
    v14 = 1;
  }
  v26 = v14;
  if ( v11 )
  {
    WindowLongW = GetWindowLongW(v13, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        v16 = 0;
        switch ( a2 )
        {
          case '7':
            v19 = 24;
            goto LABEL_15;
          case '8':
            v19 = 25;
            goto LABEL_15;
          case '9':
            v19 = 26;
            goto LABEL_15;
          case ':':
            v19 = 27;
            goto LABEL_15;
          case ';':
            v20 = 28;
            goto LABEL_21;
          case '<':
            v20 = 29;
            goto LABEL_21;
          case '=':
            v20 = 30;
LABEL_21:
            v17 = v27;
            v16 = v20;
            goto LABEL_25;
          case '>':
            v19 = 31;
LABEL_15:
            v16 = v19;
            goto LABEL_26;
          default:
            v17 = 0;
LABEL_25:
            if ( v17 )
            {
LABEL_26:
              BroadcastDVRComponent::SendShellNotificationToDVR(
                v10,
                v16,
                v11,
                AppNotificationFlagsFromAppInfo,
                0,
                &v26,
                0);
              if ( v26 && v5 )
                *(_DWORD *)(v5 + 48) |= 2u;
            }
            break;
        }
      }
    }
  }
LABEL_29:
  LOBYTE(v28) = 0;
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
  v28 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
}
