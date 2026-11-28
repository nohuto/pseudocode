/*
 * XREFs of _lambda_daad8e7e6a3a0a5eed56aabe24c6562f_::operator() @ 0x100A08B4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_daad8e7e6a3a0a5eed56aabe24c6562f___::Run @ 0x100A08A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_daad8e7e6a3a0a5eed56aabe24c6562f___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AAEJXZ @ 0x100AD661 (-ResetGameControllerFocus@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 */

int __thiscall lambda_daad8e7e6a3a0a5eed56aabe24c6562f_::operator()(_DWORD *this)
{
  int v2; // eax
  volatile signed __int32 *v3; // ebx
  int v4; // esi
  BroadcastDVRComponent *DesktopWindow; // ecx
  bool v7; // al
  int v8; // [esp+18h] [ebp-18h] BYREF
  BroadcastDVRComponent *v9; // [esp+1Ch] [ebp-14h]
  _BYTE v10[9]; // [esp+23h] [ebp-Dh] BYREF
  int v11; // [esp+2Ch] [ebp-4h]

  v8 = *(_DWORD *)(this[1] + 176);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v8);
  v11 = 0;
  v2 = this[1];
  v3 = *(volatile signed __int32 **)(v2 + 184);
  v4 = *(_DWORD *)(v2 + 180);
  if ( v3 )
    _InterlockedIncrement(v3 + 1);
  LOBYTE(v11) = 1;
  if ( *(_BYTE *)(this[1] + 291) )
  {
    DesktopWindow = (BroadcastDVRComponent *)GetDesktopWindow();
    v9 = DesktopWindow;
    v10[0] = 1;
  }
  else
  {
    if ( !v4 )
      goto LABEL_5;
    DesktopWindow = *(BroadcastDVRComponent **)v4;
    v7 = (*(_DWORD *)(v4 + 48) & 2) != 0;
    v9 = *(BroadcastDVRComponent **)v4;
    v10[0] = v7;
  }
  if ( DesktopWindow )
  {
    if ( *this )
    {
      BroadcastDVRComponent::SendShellNotificationToDVR(this[1], 12, DesktopWindow, 0, 0, v10, 0);
    }
    else
    {
      if ( !*(_DWORD *)(this[1] + 264) )
      {
        BroadcastDVRComponent::ResetGameControllerFocus(DesktopWindow);
        DesktopWindow = v9;
      }
      BroadcastDVRComponent::SendShellNotificationToDVR(this[1], 13, DesktopWindow, 0, 0, v10, 0);
    }
    if ( v10[0] && !*(_BYTE *)(this[1] + 291) )
      *(_DWORD *)(v4 + 48) |= 2u;
  }
LABEL_5:
  LOBYTE(v11) = 0;
  if ( v3 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v3);
  v11 = -1;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
}
