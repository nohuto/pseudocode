/*
 * XREFs of ??$?0PAUIUnknown@@@?$AutoValue@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QAE@ABQAUIUnknown@@PAJ@Z @ 0x10263104
 * Callers:
 *     ?InsertAtInternal@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJIPAUIUnknown@@_N@Z @ 0x10264CA9 (-InsertAtInternal@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Colle.c)
 *     ?SetAt@?$Vector@PAUIUnknown@@U?$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUIUnknown@@@3456@U?$VectorOptions@PAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAUIUnknown@@@Z @ 0x102653C0 (-SetAt@-$Vector@PAUIUnknown@@U-$DefaultEqualityPredicate@PAUIUnknown@@@Internal@Collections@Foun.c)
 * Callees:
 *     ?Initialize@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAUIUnknown@@@Z @ 0x10264B7D (-Initialize@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAUIUnknown@@@Z.c)
 */

_BYTE *__thiscall XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>(
        _BYTE *this,
        _DWORD *a2,
        int *a3)
{
  int v4; // eax

  *(_DWORD *)this = 0;
  this[4] = 0;
  v4 = XWinRT::detail::GitStorageType<IUnknown>::Initialize(*a2);
  *a3 = v4;
  if ( v4 < 0 )
  {
    *(_DWORD *)this = 0;
    this[4] = 0;
  }
  return this;
}
