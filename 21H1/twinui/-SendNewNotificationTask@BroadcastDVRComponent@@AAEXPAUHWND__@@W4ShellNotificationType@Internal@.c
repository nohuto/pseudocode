/*
 * XREFs of ?SendNewNotificationTask@BroadcastDVRComponent@@AAEXPAUHWND__@@W4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x101DCF1B
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6b25c80b36cd4a6ab2a903294a236013___::Run @ 0x101DCC60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6b25c80b36cd4a6ab2a903294a236013___--Run.c)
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

int __thiscall BroadcastDVRComponent::SendNewNotificationTask(_DWORD *this, int a2, int a3)
{
  BroadcastDVRComponent *v4; // ecx
  volatile signed __int32 *v5; // edi
  int v6; // esi
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  int v9; // [esp+18h] [ebp-14h] BYREF
  bool v10[9]; // [esp+1Fh] [ebp-Dh] BYREF
  int v11; // [esp+28h] [ebp-4h]

  v9 = this[47];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v9);
  v11 = 0;
  v5 = (volatile signed __int32 *)this[49];
  v6 = this[48];
  if ( v5 )
    _InterlockedIncrement(v5 + 1);
  LOBYTE(v11) = 1;
  if ( v6 && *(_BYTE *)(v6 + 8) && (*(_DWORD *)v6 == a2 || *(_DWORD *)(v6 + 4) == a2) )
  {
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                        v4,
                                        (struct BroadcastDVRActiveAppInfo *)v6);
    v10[0] = (*(_DWORD *)(v6 + 48) & 2) != 0;
    BroadcastDVRComponent::SendShellNotificationToDVR2(this, a3, v6, AppNotificationFlagsFromAppInfo, 0, v10);
    if ( v10[0] )
      *(_DWORD *)(v6 + 48) |= 2u;
  }
  LOBYTE(v11) = 0;
  if ( v5 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
  v11 = -1;
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
}
