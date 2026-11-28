/*
 * XREFs of ??_Gmarshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PAPAX@Z@QAEPAXI@Z @ 0x6998400C
 * Callers:
 *     ?Release@marshaler@?1??make_marshaler@impl@winrt@@YGHPAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PAPAX@Z@UAGIXZ @ 0x699849B0 (-Release@marshaler@-1--make_marshaler@impl@winrt@@YGHPAUtype@-$abi@UIUnknown@Foundation@Windows@.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 */

_DWORD *__thiscall `winrt::impl::make_marshaler'::`2'::marshaler::`scalar deleting destructor'(_DWORD *lpMem, int a2)
{
  winrt::Windows::Foundation::IUnknown *v3; // ecx

  v3 = (winrt::Windows::Foundation::IUnknown *)(lpMem + 2);
  if ( *(_DWORD *)v3 )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v3);
  if ( lpMem[1] )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)(lpMem + 1));
  operator delete(lpMem);
  return lpMem;
}
