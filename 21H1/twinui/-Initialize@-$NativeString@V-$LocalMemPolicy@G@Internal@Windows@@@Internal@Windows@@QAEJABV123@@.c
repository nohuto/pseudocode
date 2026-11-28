/*
 * XREFs of ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x1037189E
 * Callers:
 *     ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x103712FD (-CopyTo@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Initialize(
        _DWORD *this,
        int a2)
{
  int v2; // edx
  unsigned __int16 *v3; // esi
  unsigned __int16 *v4; // edx

  v2 = *(_DWORD *)(a2 + 4);
  v3 = *(unsigned __int16 **)a2;
  if ( v2 == -1 )
  {
    if ( v3 )
    {
      v4 = *(unsigned __int16 **)a2;
      while ( *v4++ )
        ;
      v2 = v4 - (v3 + 1);
    }
    else
    {
      v2 = 0;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           this,
           v3,
           (unsigned int *)v2);
}
