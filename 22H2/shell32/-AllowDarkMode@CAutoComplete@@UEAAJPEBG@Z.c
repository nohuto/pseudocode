/*
 * XREFs of ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x1801099E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180091960 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x180109A8C (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F6C4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall CAutoComplete::AllowDarkMode(CAutoComplete *this, char *a2)
{
  char *v2; // rbx
  int v5; // eax
  unsigned int v6; // esi
  int refreshed; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 1440;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1440);
  if ( a2 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v2,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D1,
        (__int64)"shell\\shell32\\autocomp.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  v2,
                  L"::ComboBox");
    if ( refreshed >= 0 )
      goto LABEL_4;
    v9 = 722LL;
  }
  else
  {
    refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v2,
                  (char *)L"AddressComposited::ComboBox",
                  0xFFFFFFFFFFFFFFFFuLL);
    if ( refreshed >= 0 )
    {
LABEL_4:
      refreshed = CAutoComplete::RefreshThemeColors((CAutoComplete *)((char *)this - 8));
      if ( refreshed >= 0 )
      {
        *((_BYTE *)this + 1385) = 1;
        return 0LL;
      }
      v9 = 728LL;
      goto LABEL_11;
    }
    v9 = 726LL;
  }
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\autocomp.cpp",
    (const char *)(unsigned int)refreshed);
  return (unsigned int)refreshed;
}
