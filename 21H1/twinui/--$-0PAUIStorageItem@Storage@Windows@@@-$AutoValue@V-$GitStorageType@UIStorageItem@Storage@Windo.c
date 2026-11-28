/*
 * XREFs of ??$?0PAUIStorageItem@Storage@Windows@@@?$AutoValue@V?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIStorageItem@Storage@Windows@@PAJ@Z @ 0x103F835B
 * Callers:
 *     ?InsertAtInternal@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@AAEJIPAUIStorageItem@Storage@5@_N@Z @ 0x103FA949 (-InsertAtInternal@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStor.c)
 *     ?SetAt@?$Vector@PAUIStorageItem@Storage@Windows@@U?$DefaultEqualityPredicate@PAUIStorageItem@Storage@Windows@@@Internal@Collections@Foundation@3@U?$DefaultLifetimeTraits@PAUIStorageItem@Storage@Windows@@@5673@U?$VectorOptions@PAUIStorageItem@Storage@Windows@@$0A@$00$0A@@5673@@Internal@Collections@Foundation@Windows@@UAGJIPAUIStorageItem@Storage@5@@Z @ 0x103FB820 (-SetAt@-$Vector@PAUIStorageItem@Storage@Windows@@U-$DefaultEqualityPredicate@PAUIStorageItem@Sto.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAUIStorageItem@Storage@Windows@@@Z @ 0x103FA830 (-Initialize@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAUIStorageItem@.c)
 */

_BYTE *__thiscall XWinRT::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>::AutoValue<XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::IStorageItem *>>(
        _BYTE *this,
        _DWORD *a2,
        int *a3)
{
  int v4; // eax

  *(_DWORD *)this = 0;
  this[4] = 0;
  v4 = XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::Initialize(*a2);
  *a3 = v4;
  if ( v4 < 0 )
  {
    *(_DWORD *)this = 0;
    this[4] = 0;
  }
  return this;
}
