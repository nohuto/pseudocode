/*
 * XREFs of ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEXPAV23456@PAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x102CBA3B
 * Callers:
 *     ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJPAUIChainLink@2345@AAVChainLinkNotifier@12345@@Z @ 0x102CBB54 (-AppendChainLinkInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEJP.c)
 *     ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXAAVChainLinkNotifier@12345@@Z @ 0x102CEE14 (-RemoveFromChainInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXA.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

int *__thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        int *this,
        int a2,
        int a3,
        int a4,
        int a5)
{
  int *v6; // esi
  int *result; // eax

  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=(this + 1, a2);
  v6 = this + 2;
  result = v6 + 6;
  while ( v6 != result )
  {
    if ( !*v6 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(v6, a3);
      Microsoft::WRL::ComPtr<IExtensionListItem>::operator=(v6 + 1, a4);
      result = (int *)a5;
      v6[2] = a5;
      return result;
    }
    v6 += 3;
  }
  return result;
}
