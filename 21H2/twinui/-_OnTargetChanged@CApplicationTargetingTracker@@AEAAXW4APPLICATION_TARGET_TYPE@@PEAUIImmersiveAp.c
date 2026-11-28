/*
 * XREFs of ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180166B60
 * Callers:
 *     ?ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ @ 0x180166A20 (-ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ.c)
 *     ?OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180166AE0 (-OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x18001D0C0 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180052198 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1800742FC (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800851E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CApplicationTargetingTracker::_OnTargetChanged(__int64 a1, int a2, struct IUnknown *a3)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 *v7; // rbx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 216);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 216));
  v8 = v3;
  if ( a2 != *(_DWORD *)(a1 + 224) )
  {
    v7 = (__int64 *)(a1 + 232);
LABEL_6:
    *(_DWORD *)(a1 + 224) = a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(v7, (__int64)a3);
    CApplicationTargetingTracker::_QueueNotification((_DWORD *)a1, a2, (__int64)a3);
    goto LABEL_7;
  }
  if ( a2 == 1 )
  {
    v7 = (__int64 *)(a1 + 232);
    if ( !(unsigned int)SHIsSameObject(a3, *(struct IUnknown **)(a1 + 232)) )
      goto LABEL_6;
  }
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
}
