/*
 * XREFs of ?get_CommandId@CItemCommandBase@@UAGJPAPAUHSTRING__@@@Z @ 0x69C59AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

HRESULT __stdcall CItemCommandBase::get_CommandId(CItemCommandBase *this, HSTRING *string)
{
  int v2; // ecx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_DWORD *)this + 15);
  return WindowsCreateString(*(PCNZWCH *)v2, *(_DWORD *)(v2 + 4), string);
}
