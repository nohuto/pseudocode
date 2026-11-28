/*
 * XREFs of ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEIXZ @ 0x69982735
 * Callers:
 *     ?ComputeHashFromString@@YGJABV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAPAG@Z @ 0x699244AD (-ComputeHashFromString@@YGJABV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 * Callees:
 *     <none>
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(
        _DWORD *this)
{
  int v1; // edx
  _WORD *v2; // edx
  _WORD *v3; // ecx

  v1 = this[1];
  if ( v1 == -1 )
  {
    v2 = (_WORD *)*this;
    if ( *this )
    {
      v3 = v2 + 1;
      while ( *v2++ )
        ;
      return v2 - v3;
    }
    else
    {
      return 0;
    }
  }
  return v1;
}
