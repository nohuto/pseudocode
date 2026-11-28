/*
 * XREFs of ?Clear@CEnumerableObjectCollection@@UAGJXZ @ 0x101D4F10
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V?$CTContainer_PolicyRelease@UIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PAUIImmersiveWindowMessageNotificationInternal@@@@@@QAEXXZ @ 0x101D55B3 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIImmersiveWindowMessageNotificationInternal@@V-$CTCo.c)
 */

int __stdcall CEnumerableObjectCollection::Clear(CEnumerableObjectCollection *this)
{
  CSimplePointerArray<IImmersiveWindowMessageNotificationInternal,CTContainer_PolicyRelease<IImmersiveWindowMessageNotificationInternal>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>>::RemoveAndReleaseAll((char *)this + 24);
  *((_DWORD *)this + 5) = 0;
  return 0;
}
