/*
 * XREFs of ??_GCSecondaryTileFile@@AAEPAXI@Z @ 0x69BE48FA
 * Callers:
 *     ?Release@CSecondaryTileFile@@QAEKXZ @ 0x69BE59C3 (-Release@CSecondaryTileFile@@QAEKXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CSecondaryTileFile *__thiscall CSecondaryTileFile::`scalar deleting destructor'(
        CSecondaryTileFile *this,
        unsigned int a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 8);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((_DWORD *)this + 1);
  operator delete(this);
  return this;
}
