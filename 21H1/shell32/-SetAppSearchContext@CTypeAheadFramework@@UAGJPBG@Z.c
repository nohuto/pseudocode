/*
 * XREFs of ?SetAppSearchContext@CTypeAheadFramework@@UAGJPBG@Z @ 0x69CA9600
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_InstantiateProviders@CTypeAheadFramework@@AAEJXZ @ 0x69CA9A89 (-_InstantiateProviders@CTypeAheadFramework@@AAEJXZ.c)
 */

int __stdcall CTypeAheadFramework::SetAppSearchContext(CTypeAheadFramework *this, const unsigned __int16 *a2)
{
  int v2; // esi
  const unsigned __int16 **v3; // ebx
  int v4; // eax

  if ( !*((_BYTE *)this + 24) )
    return -2147467259;
  v2 = 0;
  v3 = (const unsigned __int16 **)((char *)this + 92);
  if ( a2 )
  {
    if ( !*v3 )
      goto LABEL_7;
    v4 = wcscmp(a2, *v3);
    if ( v4 )
      v4 = v4 < 0 ? -1 : 1;
    if ( v4 )
    {
LABEL_7:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 92);
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (char **)this + 23,
             a2,
             0xFFFFFFFF);
      if ( v2 >= 0 && *((_DWORD *)this + 15) )
        return CTypeAheadFramework::_InstantiateProviders(this);
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 92);
  }
  return v2;
}
