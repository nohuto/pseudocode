/*
 * XREFs of ?AllowDarkMode@CAutoComplete@@UAGJPBG@Z @ 0x698E7960
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshThemeColors@CAutoComplete@@IAEJXZ @ 0x698E7A32 (-RefreshThemeColors@CAutoComplete@@IAEJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x69924375 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall CAutoComplete::AllowDarkMode(CAutoComplete *this, const unsigned __int16 *a2)
{
  _WORD **v2; // esi
  void *v3; // edi
  int v4; // ecx
  void *refreshed; // esi
  __int16 v7; // ax
  int v8; // edx
  char *v9; // ecx
  _WORD *v10; // ecx
  _WORD *v11; // edx
  int v13; // edi
  unsigned int v14; // [esp+0h] [ebp-Ch]
  const char *v15; // [esp+4h] [ebp-8h]
  int v16; // [esp+8h] [ebp-4h]

  v2 = (_WORD **)((char *)this + 1284);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 1284);
  if ( a2 )
  {
    v3 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   a2,
                   -1);
    if ( (int)v3 < 0 )
      goto LABEL_5;
    v4 = *((_DWORD *)this + 322);
    if ( v4 == -1 )
    {
      v10 = *v2;
      if ( *v2 )
      {
        v11 = v10 + 1;
        while ( *v10++ )
          ;
        v4 = v10 - v11;
      }
      else
      {
        v4 = 0;
      }
      *((_DWORD *)this + 322) = v4;
    }
    v3 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(v4 + 10);
    if ( (int)v3 < 0 )
    {
LABEL_5:
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\autocomp.cpp", v3, v14, v15, v16);
      return v3;
    }
    v8 = 11;
    v9 = (char *)(*((_DWORD *)this + 321) + 2 * *((_DWORD *)this + 322));
    v13 = (char *)L"::ComboBox" - v9;
    do
    {
      if ( v8 == 1 )
        break;
      v7 = *(_WORD *)&v9[v13];
      if ( !v7 )
        break;
      *(_WORD *)v9 = v7;
      v9 += 2;
      --v8;
    }
    while ( v8 );
    if ( !v8 )
      v9 -= 2;
    *(_WORD *)v9 = 0;
    *((_DWORD *)this + 322) += 10;
  }
  else
  {
    refreshed = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          L"AddressComposited::ComboBox",
                          -1);
    if ( (int)refreshed < 0 )
      goto LABEL_25;
  }
  refreshed = (void *)CAutoComplete::RefreshThemeColors((CAutoComplete *)((char *)this - 4));
  if ( (int)refreshed >= 0 )
  {
    *((_BYTE *)this + 1249) = 1;
    return 0;
  }
LABEL_25:
  wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\autocomp.cpp", refreshed, v14, v15, v16);
  return refreshed;
}
