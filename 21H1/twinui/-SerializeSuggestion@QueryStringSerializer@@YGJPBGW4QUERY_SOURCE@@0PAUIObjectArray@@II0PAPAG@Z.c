/*
 * XREFs of ?SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z @ 0x1020D82B
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAPAG@Z @ 0x101FB540 (-LogSuggestionClick@CConnectedSearchShellService@@UAGJW4QUERY_SOURCE@@PBGPAUIObjectArray@@II1PAP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020DBFD (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020E0E1 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 *     _UrlEncode@8 @ 0x103CE69D (_UrlEncode@8.c)
 */

size_t *__fastcall QueryStringSerializer::SerializeSuggestion(
        int a1,
        int a2,
        int a3,
        int a4,
        LoggerHelpers *a5,
        int a6,
        int a7,
        wchar_t *a8)
{
  size_t *QSFromSuggestionAtIndex; // esi
  int v9; // eax
  struct IObjectArray *v11; // [esp+0h] [ebp-48h]
  struct IObjectArray *v12; // [esp+0h] [ebp-48h]
  unsigned int v13; // [esp+4h] [ebp-44h]
  unsigned int v14; // [esp+4h] [ebp-44h]
  unsigned __int16 **v15; // [esp+8h] [ebp-40h]
  unsigned __int16 **v16; // [esp+8h] [ebp-40h]
  unsigned __int16 v17[2]; // [esp+Ch] [ebp-3Ch] BYREF
  int v18; // [esp+10h] [ebp-38h]
  int v19; // [esp+14h] [ebp-34h]
  unsigned __int16 v20[2]; // [esp+18h] [ebp-30h] BYREF
  int v21; // [esp+1Ch] [ebp-2Ch]
  int v22; // [esp+20h] [ebp-28h]
  LPWSTR ppwsz; // [esp+24h] [ebp-24h] BYREF
  int v24; // [esp+28h] [ebp-20h]
  int v25; // [esp+2Ch] [ebp-1Ch]
  int v26; // [esp+30h] [ebp-18h] BYREF
  int v27; // [esp+34h] [ebp-14h]
  int v28; // [esp+38h] [ebp-10h]
  int v29; // [esp+3Ch] [ebp-Ch]
  _DWORD v30[2]; // [esp+40h] [ebp-8h] BYREF

  v29 = a2;
  v30[1] = a1;
  *(_DWORD *)a8 = 0;
  *(_DWORD *)v17 = 0;
  v18 = 0;
  v19 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v17);
  v18 = -1;
  v19 = -1;
  QSFromSuggestionAtIndex = (size_t *)LoggerHelpers::GetQSFromSuggestionAtIndex(a5, v17, v11, v13, v15);
  if ( (int)QSFromSuggestionAtIndex >= 0 )
  {
    QSFromSuggestionAtIndex = (size_t *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a4 + 12))(
                                          *(_DWORD *)(*(_DWORD *)a4 + 12),
                                          a4,
                                          v30);
    if ( (int)QSFromSuggestionAtIndex >= 0 )
    {
      *(_DWORD *)v20 = 0;
      v21 = 0;
      v22 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
      v21 = -1;
      v22 = -1;
      QSFromSuggestionAtIndex = (size_t *)LoggerHelpers::EncodeSuggestionsInSKFormat(a5, v20, v12, v14, v16);
      if ( (int)QSFromSuggestionAtIndex >= 0 )
      {
        ppwsz = 0;
        v24 = 0;
        v25 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
        v24 = -1;
        v25 = -1;
        QSFromSuggestionAtIndex = (size_t *)UrlEncode(a3, &ppwsz);
        if ( (int)QSFromSuggestionAtIndex >= 0 )
        {
          v26 = 0;
          v27 = 0;
          v28 = 0;
          QSFromSuggestionAtIndex = (size_t *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (int)&v26,
                                                (int)L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
                                                *(_DWORD *)v17,
                                                ppwsz,
                                                v30[0],
                                                a6,
                                                a5,
                                                *(_DWORD *)v20,
                                                a7);
          if ( (int)QSFromSuggestionAtIndex >= 0 )
          {
            QSFromSuggestionAtIndex = (size_t *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                                  a8,
                                                  QSFromSuggestionAtIndex,
                                                  &v26,
                                                  (unsigned int)L"&form=WB%s%s",
                                                  off_10024B80[v29],
                                                  L"AS");
            if ( (int)QSFromSuggestionAtIndex >= 0 )
            {
              v9 = v26;
              v26 = 0;
              v28 = 0;
              v27 = 0;
              *(_DWORD *)a8 = v9;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppwsz);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v17);
  return QSFromSuggestionAtIndex;
}
