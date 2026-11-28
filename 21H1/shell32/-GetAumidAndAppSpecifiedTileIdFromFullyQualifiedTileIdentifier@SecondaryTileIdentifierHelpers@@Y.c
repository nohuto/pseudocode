/*
 * XREFs of ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YGJPBGPAPAG1@Z @ 0x69C38900
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z @ 0x69C38F84 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YGJPBGPAPAG11@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x69924460 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NII@Z @ 0x69C3BB74 (-_RemoveAt@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NII@Z.c)
 */

int __userpurge SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@<eax>(
        char **a1@<edx>,
        const wchar_t *a2@<ecx>,
        SecondaryTileIdentifierHelpers *this,
        const unsigned __int16 *a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6)
{
  wchar_t *v7; // esi
  wchar_t *v8; // eax
  int v9; // edi
  void *v10; // eax
  int v11; // esi
  void *v12; // eax
  char *v13; // eax
  char *v14; // eax
  unsigned int v16; // [esp+0h] [ebp-44h]
  const char *v17; // [esp+4h] [ebp-40h]
  int v18; // [esp+8h] [ebp-3Ch]
  char *v20; // [esp+1Ch] [ebp-28h] BYREF
  int v21; // [esp+20h] [ebp-24h]
  int v22; // [esp+24h] [ebp-20h]
  char *v23; // [esp+28h] [ebp-1Ch] BYREF
  int v24; // [esp+2Ch] [ebp-18h]
  int v25; // [esp+30h] [ebp-14h]

  *a1 = 0;
  *(_DWORD *)this = 0;
  v7 = _wcschr(a2, 0x21u);
  v8 = _wcschr(a2, 0x3Au);
  if ( !v7 || !v8 || v7 > v8 )
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\SecondaryTileIdentifierHelpers.h",
      (void *)0x80070057,
      v16,
      v17,
      v18);
    return v11;
  }
  v20 = 0;
  v9 = v8 - a2;
  v21 = 0;
  v22 = 0;
  v10 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v20,
                  a2,
                  0xFFFFFFFF);
  v11 = (int)v10;
  if ( (int)v10 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v20);
    if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt(
                             v9,
                             v21 - v9) )
    {
      v11 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"Shell\\inc\\SecondaryTileIdentifierHelpers.h",
        (void *)0x80004005,
        v16,
        v17,
        v18);
      goto LABEL_15;
    }
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v12 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    &v23,
                    a2,
                    0xFFFFFFFF);
    v11 = (int)v12;
    if ( (int)v12 >= 0 )
    {
      if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt(
                              0,
                              v9 + 1) )
      {
        v13 = v20;
        v20 = 0;
        v22 = 0;
        *a1 = v13;
        v14 = v23;
        v21 = 0;
        v23 = 0;
        *(_DWORD *)this = v14;
        v25 = 0;
        v24 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v23);
        v11 = 0;
        goto LABEL_15;
      }
      v11 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"Shell\\inc\\SecondaryTileIdentifierHelpers.h",
        (void *)0x80004005,
        v16,
        v17,
        v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"Shell\\inc\\SecondaryTileIdentifierHelpers.h",
        v12,
        v16,
        v17,
        v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v23);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\inc\\SecondaryTileIdentifierHelpers.h",
      v10,
      v16,
      v17,
      v18);
  }
LABEL_15:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((LPVOID *)&v20);
  return v11;
}
