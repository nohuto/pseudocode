/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x69A9993F
 * Callers:
 *     ?GetDescription@CByValueOperationInterrupt@@UAGJPAPAG@Z @ 0x69BD1FC0 (-GetDescription@CByValueOperationInterrupt@@UAGJPAPAG@Z.c)
 *     ?GetTitle@CByValueOperationInterrupt@@UAGJPAPAG@Z @ 0x69BD2760 (-GetTitle@CByValueOperationInterrupt@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        char **this,
        int a2)
{
  unsigned int v2; // edx
  const unsigned __int16 *v3; // esi
  const unsigned __int16 *v4; // edx

  v2 = *(_DWORD *)(a2 + 4);
  v3 = *(const unsigned __int16 **)a2;
  if ( v2 == -1 )
  {
    if ( v3 )
    {
      v4 = *(const unsigned __int16 **)a2;
      while ( *v4++ )
        ;
      v2 = v4 - (v3 + 1);
    }
    else
    {
      v2 = 0;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(this, v3, v2);
}
