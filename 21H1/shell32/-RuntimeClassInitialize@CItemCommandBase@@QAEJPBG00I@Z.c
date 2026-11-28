/*
 * XREFs of ?RuntimeClassInitialize@CItemCommandBase@@QAEJPBG00I@Z @ 0x69C5937A
 * Callers:
 *     ?RuntimeClassInitialize@CItemCommand@@QAEJ_NPAUIShellItem@@PAUIContextMenu@@IPBG33I@Z @ 0x69C59324 (-RuntimeClassInitialize@CItemCommand@@QAEJ_NPAUIShellItem@@PAUIContextMenu@@IPBG33I@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall CItemCommandBase::RuntimeClassInitialize(
        char **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char *a5)
{
  int v6; // edx

  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         this + 17,
         a2,
         0xFFFFFFFF);
  if ( v6 >= 0 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this + 20,
           a3,
           0xFFFFFFFF);
    if ( v6 >= 0 )
    {
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             this + 14,
             a4,
             0xFFFFFFFF);
      if ( v6 >= 0 )
        this[32] = a5;
    }
  }
  return v6;
}
