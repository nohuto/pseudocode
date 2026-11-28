/*
 * XREFs of ?_OnTargetChanged@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveApplication@@@Z @ 0x101C79C7
 * Callers:
 *     ?ClearTargetedApplication@CApplicationTargetingTracker@@UAGJXZ @ 0x101C78F0 (-ClearTargetedApplication@CApplicationTargetingTracker@@UAGJXZ.c)
 *     ?OverrideTargetedApplication@CApplicationTargetingTracker@@UAGJPAUIImmersiveApplication@@@Z @ 0x101C7960 (-OverrideTargetedApplication@CApplicationTargetingTracker@@UAGJPAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z @ 0x1009CFA8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveApplication@@@Z @ 0x100AC021 (-_QueueNotification@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveAp.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

void __thiscall CApplicationTargetingTracker::_OnTargetChanged(int this, int a2, int **a3)
{
  RTL_SRWLOCK *v4; // edi

  v4 = (RTL_SRWLOCK *)(this + 112);
  AcquireSRWLockExclusive((PSRWLOCK)(this + 112));
  if ( a2 != *(_DWORD *)(this + 116) || a2 == 1 && !SHIsSameObject(a3, *(int ***)(this + 120)) )
  {
    *(_DWORD *)(this + 116) = a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((int *)(this + 120), (int)a3);
    CApplicationTargetingTracker::_QueueNotification((_DWORD *)this, a2, (int)a3);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
