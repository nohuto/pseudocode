/*
 * XREFs of ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x1801804E0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___::Run @ 0x1801801C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18002C7D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180066FC0 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017E00C (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801805CC (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask(__int64 a1, int a2)
{
  BroadcastDVRComponent *v3; // rcx
  struct BroadcastDVRActiveAppInfo *v4; // rbx
  struct BroadcastDVRActiveAppInfo *v6; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  int v9; // [rsp+68h] [rbp+10h]

  v9 = a2;
  v8 = *(_QWORD *)(a1 + 344);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v8);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v6, (__int64 *)(a1 + 352));
  v4 = v6;
  if ( v6 )
  {
    if ( *((_BYTE *)v6 + 16) )
    {
      if ( *(_QWORD *)v6 )
      {
        LOBYTE(v9) = (*((_DWORD *)v6 + 14) & 2) != 0;
        BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v3, v6);
        BroadcastDVRComponent::SendShellNotificationToDVR2(a1, 2LL, v4);
        if ( (_BYTE)v9 )
          *((_DWORD *)v4 + 14) |= 2u;
      }
    }
  }
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return 0LL;
}
