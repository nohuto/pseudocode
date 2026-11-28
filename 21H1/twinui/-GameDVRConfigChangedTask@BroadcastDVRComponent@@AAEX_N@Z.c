/*
 * XREFs of ?GameDVRConfigChangedTask@BroadcastDVRComponent@@AAEX_N@Z @ 0x100F34F9
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6876567cb7359b3a07b19f69184853c1___::Run @ 0x100F34E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6876567cb7359b3a07b19f69184853c1___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z @ 0x100F358D (-RegisterHotkeys@BroadcastDVRComponent@@AAEX_N0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB5AF (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AAEKPAUBroadcastDVRActiveAppInfo@@@Z.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUBroadcastDVRActiveAppInfo@@K_NPA_N@Z @ 0x101DD07D (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture.c)
 */

void __thiscall BroadcastDVRComponent::GameDVRConfigChangedTask(volatile signed __int32 **this, bool a2)
{
  volatile signed __int32 *v3; // edi
  volatile signed __int32 *v4; // esi
  char v5; // bl
  BroadcastDVRComponent *v6; // ecx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  bool v8; // zf
  volatile signed __int32 *v9; // [esp+18h] [ebp-1Ch] BYREF
  BroadcastDVRComponent *v10; // [esp+1Ch] [ebp-18h]
  bool v11[4]; // [esp+23h] [ebp-11h]
  bool v12[9]; // [esp+27h] [ebp-Dh] BYREF
  int v13; // [esp+30h] [ebp-4h]

  v10 = (BroadcastDVRComponent *)this;
  v9 = this[47];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
  v13 = 0;
  v3 = this[49];
  v4 = this[48];
  if ( v3 )
    _InterlockedIncrement(v3 + 1);
  LOBYTE(v13) = 1;
  v5 = 0;
  v11[0] = 0;
  if ( v4 )
  {
    v5 = *((_BYTE *)v4 + 8);
    v11[0] = v5;
  }
  BroadcastDVRComponent::RegisterHotkeys(v10, v11[0], 1);
  if ( v5 && a2 )
  {
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(
                                        v6,
                                        (struct BroadcastDVRActiveAppInfo *)v4);
    v8 = *((_BYTE *)v4 + 8) == 0;
    v12[0] = (v4[12] & 2) != 0;
    if ( v8 || (v8 = (v4[12] & 2) == 0, v11[0] = 1, !v8) )
      v11[0] = 0;
    BroadcastDVRComponent::SendShellNotificationToDVR2(v10, 2, v4, AppNotificationFlagsFromAppInfo, *(_DWORD *)v11, v12);
    if ( v12[0] )
      *((_DWORD *)v4 + 12) |= 2u;
  }
  LOBYTE(v13) = 0;
  if ( v3 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v3);
  v13 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
}
