/*
 * XREFs of ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAEXPAV23456@W4ChainLinkEventTypeInternal@23456@@Z @ 0x102CBA82
 * Callers:
 *     ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXAAVChainLinkNotifier@12345@@Z @ 0x102CEE14 (-RemoveFromChainInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IAEXA.c)
 * Callees:
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 */

int *__thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        int *this,
        int a2,
        int a3)
{
  int *result; // eax

  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=(this + 1, a2);
  for ( result = this + 8; result != this + 12; result += 2 )
  {
    if ( !*((_BYTE *)result + 4) )
    {
      *result = a3;
      *((_BYTE *)result + 4) = 1;
      return result;
    }
  }
  return result;
}
