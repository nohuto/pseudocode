/*
 * XREFs of ?ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z @ 0x101DC876
 * Callers:
 *     ?ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AAEXK@Z @ 0x101DCA0E (-ProcessShowBroadcastUIForDeveloperTask@BroadcastDVRComponent@@AAEXK@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_eb49c90b5a9cba0a645227ed44dfd8e6___::Run @ 0x101DCD50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_eb49c90b5a9cba0a645227ed44dfd8e6___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SGXIPBG@Z @ 0x101D9614 (-BroadcastDVRComponent_ProcessCommandTask@GameDVRTraceProvider@@SGXIPBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB5AF (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z.c)
 *     ?MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AAEK_N0@Z @ 0x101DB5EF (-MakeDefaultAppNotificationFlags@BroadcastDVRComponent@@AAEK_N0@Z.c)
 *     ?MapCommandToString@BroadcastDVRComponent@@AAEPBGW4_BCASTDVR_COMMAND@@@Z @ 0x101DB6A4 (-MapCommandToString@BroadcastDVRComponent@@AAEPBGW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 */

int __thiscall BroadcastDVRComponent::ProcessCommandTask(BroadcastDVRComponent *this, int a2)
{
  int v3; // esi
  volatile signed __int32 *v4; // eax
  int v5; // edi
  const wchar_t *v6; // eax
  unsigned int v7; // ecx
  BroadcastDVRComponent *v8; // ecx
  HWND DesktopWindow; // eax
  BroadcastDVRComponent *v10; // esi
  HWND v11; // ebx
  bool v12; // cl
  HWND v13; // edx
  bool v14; // al
  LONG WindowLongW; // eax
  struct IApplicationView *v17; // [esp-14h] [ebp-50h]
  int v18; // [esp-4h] [ebp-40h]
  std::_Ref_count_base *v19; // [esp+18h] [ebp-24h]
  int v20; // [esp+1Ch] [ebp-20h] BYREF
  HWND AppNotificationFlagsFromAppInfo; // [esp+20h] [ebp-1Ch] BYREF
  HWND v22; // [esp+24h] [ebp-18h] BYREF
  BroadcastDVRComponent *v23; // [esp+28h] [ebp-14h]
  bool v24[9]; // [esp+2Fh] [ebp-Dh] BYREF
  int v25; // [esp+38h] [ebp-4h]

  v23 = this;
  v3 = *((_DWORD *)this + 47);
  v20 = v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v20);
  v25 = 0;
  v4 = (volatile signed __int32 *)*((_DWORD *)this + 49);
  v5 = *((_DWORD *)this + 48);
  v19 = (std::_Ref_count_base *)v4;
  if ( v4 )
    _InterlockedIncrement(v4 + 1);
  LOBYTE(v25) = 1;
  v22 = 0;
  AppNotificationFlagsFromAppInfo = 0;
  v6 = BroadcastDVRComponent::MapCommandToString(a2);
  GameDVRTraceProvider::BroadcastDVRComponent_ProcessCommandTask(v7, (unsigned int)v6);
  if ( v3 )
  {
    if ( *(_BYTE *)(v5 + 9) )
      goto LABEL_27;
    v11 = *(HWND *)v5;
    if ( *(_DWORD *)v5 )
    {
      v10 = v23;
    }
    else
    {
      v24[0] = 0;
      v17 = (struct IApplicationView *)v3;
      v10 = v23;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        v23,
        v17,
        (struct GameConfigInfo *)(v5 + 8),
        v24,
        &v22,
        &AppNotificationFlagsFromAppInfo);
      *(_DWORD *)v5 = v22;
      *(_DWORD *)(v5 + 4) = AppNotificationFlagsFromAppInfo;
      v11 = *(HWND *)v5;
    }
    AppNotificationFlagsFromAppInfo = (HWND)BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                              v8,
                                              (struct BroadcastDVRActiveAppInfo *)v5);
    v14 = (*(_DWORD *)(v5 + 48) & 2) != 0;
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v10 = v23;
    v11 = DesktopWindow;
    AppNotificationFlagsFromAppInfo = (HWND)BroadcastDVRComponent::MakeDefaultAppNotificationFlags(v23, v12, v12);
    v14 = 1;
  }
  v24[0] = v14;
  if ( v11 )
  {
    WindowLongW = GetWindowLongW(v13, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        switch ( a2 )
        {
          case 0:
            v18 = 14;
            goto LABEL_24;
          case 1:
            v18 = 15;
            goto LABEL_24;
          case 2:
            v18 = 16;
            goto LABEL_24;
          case 3:
            v18 = 17;
            goto LABEL_24;
          case 4:
            v18 = 18;
            goto LABEL_24;
          case 5:
            v18 = 19;
            goto LABEL_24;
          case 6:
            v18 = 20;
            goto LABEL_24;
          case 7:
            v18 = 21;
            goto LABEL_24;
          case 8:
            v18 = 22;
            goto LABEL_24;
          case 9:
            v18 = 23;
LABEL_24:
            BroadcastDVRComponent::SendShellNotificationToDVR(v10, v18, v11, AppNotificationFlagsFromAppInfo, 0, v24, 0);
            if ( v24[0] && v5 )
              *(_DWORD *)(v5 + 48) |= 2u;
            break;
          default:
            break;
        }
      }
    }
  }
LABEL_27:
  LOBYTE(v25) = 0;
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  v25 = -1;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v20);
}
