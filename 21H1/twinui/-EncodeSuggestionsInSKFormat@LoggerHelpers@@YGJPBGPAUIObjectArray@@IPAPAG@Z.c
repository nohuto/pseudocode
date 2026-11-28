/*
 * XREFs of ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020DBFD
 * Callers:
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::operator() @ 0x101F570D (_lambda_2d4406fb6b065839b3af750f14e33e38_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z @ 0x1020D82B (-SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHABV123@@Z @ 0x1020DB75 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int_ea_1020DB75.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x1020DBC3 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020E0E1 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 */

size_t *__userpurge LoggerHelpers::EncodeSuggestionsInSKFormat@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        LoggerHelpers *this,
        unsigned __int16 *a4,
        struct IObjectArray *a5,
        unsigned int a6,
        unsigned __int16 **a7)
{
  unsigned __int16 *v7; // edi
  int v8; // eax
  size_t *QSFromSuggestionAtIndex; // esi
  int v10; // edi
  unsigned int v11; // ebx
  struct IObjectArray *v13; // [esp+0h] [ebp-40h]
  struct IObjectArray *v14; // [esp+0h] [ebp-40h]
  unsigned int v15; // [esp+4h] [ebp-3Ch]
  unsigned int v16; // [esp+4h] [ebp-3Ch]
  unsigned __int16 **v17; // [esp+8h] [ebp-38h]
  unsigned __int16 **v18; // [esp+8h] [ebp-38h]
  int v19[3]; // [esp+10h] [ebp-30h] BYREF
  unsigned __int16 v20[2]; // [esp+1Ch] [ebp-24h] BYREF
  int v21; // [esp+20h] [ebp-20h]
  int v22; // [esp+24h] [ebp-1Ch]
  unsigned __int16 v23[2]; // [esp+28h] [ebp-18h] BYREF
  int v24; // [esp+2Ch] [ebp-14h]
  int v25; // [esp+30h] [ebp-10h]
  _BYTE v26[4]; // [esp+34h] [ebp-Ch] BYREF
  _DWORD *v27; // [esp+38h] [ebp-8h]
  int v28; // [esp+3Ch] [ebp-4h]

  v7 = a4;
  v28 = a2;
  *(_DWORD *)a4 = 0;
  v8 = *a1;
  v27 = a1;
  QSFromSuggestionAtIndex = (size_t *)(*(int (__thiscall **)(_DWORD, _DWORD *, _BYTE *))(v8 + 12))(
                                        *(_DWORD *)(v8 + 12),
                                        a1,
                                        v26);
  if ( (int)QSFromSuggestionAtIndex >= 0 )
  {
    memset(v19, 0, sizeof(v19));
    if ( this )
    {
      *(_DWORD *)v23 = 0;
      v24 = 0;
      v25 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v23);
      v24 = -1;
      v25 = -1;
      QSFromSuggestionAtIndex = (size_t *)LoggerHelpers::GetQSFromSuggestionAtIndex(0, v23, v13, v15, v17);
      if ( (int)QSFromSuggestionAtIndex >= 0 )
      {
        v10 = 1;
        v11 = 1;
        do
        {
          if ( v11 >= (unsigned int)this )
            break;
          *(_DWORD *)v20 = 0;
          v21 = 0;
          v22 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
          v21 = -1;
          v22 = -1;
          QSFromSuggestionAtIndex = (size_t *)LoggerHelpers::GetQSFromSuggestionAtIndex(
                                                (LoggerHelpers *)v11,
                                                v20,
                                                v14,
                                                v16,
                                                v18);
          if ( (int)QSFromSuggestionAtIndex >= 0 )
          {
            if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                   (const unsigned __int16 **)v23,
                   (int)v20) != 2 )
            {
              QSFromSuggestionAtIndex = (size_t *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                                    (const wchar_t *)v11,
                                                    QSFromSuggestionAtIndex,
                                                    v19,
                                                    (unsigned int)L"%s%d",
                                                    *(_DWORD *)v23,
                                                    v10);
              if ( (int)QSFromSuggestionAtIndex >= 0 )
              {
                v10 = 0;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v23);
                v24 = -1;
                v25 = -1;
                QSFromSuggestionAtIndex = (size_t *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                                      v20,
                                                      v23);
              }
            }
            ++v10;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
          ++v11;
        }
        while ( (int)QSFromSuggestionAtIndex >= 0 );
        if ( (int)QSFromSuggestionAtIndex >= 0 )
          QSFromSuggestionAtIndex = (size_t *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                                (const wchar_t *)v11,
                                                QSFromSuggestionAtIndex,
                                                v19,
                                                (unsigned int)L"%s%d",
                                                *(_DWORD *)v23,
                                                v10);
        v7 = a4;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v23);
    }
    if ( (int)QSFromSuggestionAtIndex >= 0 )
      QSFromSuggestionAtIndex = (size_t *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                                            v19,
                                            v7);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v19);
  }
  return QSFromSuggestionAtIndex;
}
