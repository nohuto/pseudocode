/*
 * XREFs of ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DCFCA
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a342f38898e69238a5930d88739a85f3___::Run @ 0x101DCBA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a342f38898e69238a5930d88739a85f3___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB5AF (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUBroadcastDVRActiveAppInfo@@K_NPA_N@Z @ 0x101DD07D (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture.c)
 */

int __thiscall BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask(_DWORD *this, int a2)
{
  BroadcastDVRComponent *v3; // ecx
  volatile signed __int32 *v4; // edi
  int v5; // esi
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  char v7; // dl
  int v9; // [esp+18h] [ebp-14h] BYREF
  bool v10[9]; // [esp+1Fh] [ebp-Dh] BYREF
  int v11; // [esp+28h] [ebp-4h]

  v9 = this[47];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v9);
  v11 = 0;
  v4 = (volatile signed __int32 *)this[49];
  v5 = this[48];
  if ( v4 )
    _InterlockedIncrement(v4 + 1);
  LOBYTE(v11) = 1;
  if ( v5 )
  {
    if ( *(_BYTE *)(v5 + 8) )
    {
      if ( *(_DWORD *)v5 )
      {
        v10[0] = (*(_DWORD *)(v5 + 48) & 2) != 0;
        AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                            v3,
                                            (struct BroadcastDVRActiveAppInfo *)v5);
        BroadcastDVRComponent::SendShellNotificationToDVR2(
          this,
          2,
          v5,
          AppNotificationFlagsFromAppInfo,
          (v7 & 2) == 0,
          v10);
        if ( v10[0] )
          *(_DWORD *)(v5 + 48) |= 2u;
      }
    }
  }
  LOBYTE(v11) = 0;
  if ( v4 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
  v11 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return 0;
}
