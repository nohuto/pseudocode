/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100BEF90
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafeForSyncCallouts@@PAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x100BED30 (-HandleActivation@CSyncIAMEventHandler@@UAGJPAUIObjectArray@@PAUIImmersiveApplicationManagerSafe.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z @ 0x1009CFA8 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@PAUIImmersiveApplication@@@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveApplication@@@Z @ 0x100AC021 (-_QueueNotification@CApplicationTargetingTracker@@AAEXW4APPLICATION_TARGET_TYPE@@PAUIImmersiveAp.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

int __userpurge CApplicationTargetingTracker::HandleActivation@<eax>(
        struct IUnknown *a1@<edi>,
        struct IUnknown *a2@<esi>,
        RTL_SRWLOCK *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  int v9; // esi
  int *v11; // ecx

  if ( a8 == 7 || a7 != 1 && a7 != 17 && a7 != 8 && a7 != 6 && a7 != 4 && a7 != 18 )
    return 0;
  v9 = 0;
  if ( a7 == 1 )
  {
    v9 = 2;
  }
  else if ( a7 == 8 )
  {
    v9 = a6 != 0;
  }
  AcquireSRWLockExclusive(a3 + 10);
  if ( (PVOID)v9 != a3[11].Ptr )
  {
    v11 = (int *)&a3[12];
LABEL_17:
    a3[11].Ptr = (PVOID)v9;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(v11, a6);
    CApplicationTargetingTracker::_QueueNotification(&a3[-18].Ptr, v9, a6);
    goto LABEL_7;
  }
  if ( v9 == 1 && !SHIsSameObject(a1, a2) )
  {
    v11 = (int *)&a3[12];
    goto LABEL_17;
  }
LABEL_7:
  if ( a3 != (RTL_SRWLOCK *)-40 )
    ReleaseSRWLockExclusive(a3 + 10);
  return 0;
}
