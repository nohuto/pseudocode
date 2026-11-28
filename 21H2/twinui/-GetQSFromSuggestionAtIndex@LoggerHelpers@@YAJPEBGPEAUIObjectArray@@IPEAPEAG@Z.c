/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C34F0
 * Callers:
 *     _lambda_3040eb3b8ee709fea61b0137e37f48ff_::operator() @ 0x1801A42BC (_lambda_3040eb3b8ee709fea61b0137e37f48ff_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801C2820 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C2CF0 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B358 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801C3388 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801C3EE4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetQSFromSuggestionAtIndex(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IObjectArray *a3,
        _QWORD *a4)
{
  unsigned int v6; // ebx
  int TypeFromSuggestionItem; // esi
  enum LoggerHelpers::SuggestionType *v9; // r9
  unsigned __int16 **v10; // r9
  __int64 v11; // rdi
  PWSTR v12; // rcx
  const wchar_t *k; // rax
  const wchar_t *j; // rax
  const wchar_t *i; // rax
  const wchar_t *v16; // rax
  __int64 v17; // rdi
  const wchar_t *v18; // rax
  __int64 v19; // rdi
  const wchar_t *v20; // rax
  __int64 v21; // rdi
  const wchar_t *v22; // rax
  __int64 v23; // rdi
  const wchar_t *v24; // rax
  __int64 v25; // rdi
  const wchar_t *v26; // rax
  __int64 v27; // rdi
  PWSTR v29[4]; // [rsp+30h] [rbp-20h] BYREF
  int v30; // [rsp+88h] [rbp+38h] BYREF
  LoggerHelpers *v31; // [rsp+98h] [rbp+48h] BYREF

  *a4 = 0LL;
  v31 = 0LL;
  v6 = (unsigned int)a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  TypeFromSuggestionItem = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, GUID *, LoggerHelpers **))(*(_QWORD *)a2 + 32LL))(
                             a2,
                             v6,
                             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             &v31);
  if ( TypeFromSuggestionItem >= 0 )
  {
    TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                               this,
                               (const unsigned __int16 *)v31,
                               (struct IItem *)&v30,
                               v9);
    if ( TypeFromSuggestionItem >= 0 )
    {
      memset(v29, 0, 24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
      v29[1] = (PWSTR)-1LL;
      v29[2] = (PWSTR)-1LL;
      TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                                 v31,
                                 (struct IItem *)&PKEY_ConnectedSearch_QsCode,
                                 v29,
                                 v10);
      if ( TypeFromSuggestionItem >= 0 )
      {
LABEL_65:
        *a4 = v29[0];
        memset(v29, 0, 24);
        goto LABEL_66;
      }
      if ( v30 > 6 )
      {
        switch ( v30 )
        {
          case 7:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v29,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_64;
            v12 = v29[0];
            v26 = L"SI";
            v27 = 3LL;
            while ( --v27 && *v26 )
              *v12++ = *v26++;
LABEL_63:
            *v12 = 0;
            v29[1] = (PWSTR)2;
LABEL_64:
            if ( TypeFromSuggestionItem >= 0 )
              goto LABEL_65;
LABEL_66:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
            goto LABEL_67;
          case 8:
            goto LABEL_64;
          case 9:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v29,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_64;
            v12 = v29[0];
            v24 = L"MU";
            v25 = 3LL;
            while ( --v25 && *v24 )
              *v12++ = *v24++;
            goto LABEL_63;
          case 10:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v29,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_64;
            v12 = v29[0];
            v22 = L"IS";
            v23 = 3LL;
            while ( --v23 && *v22 )
              *v12++ = *v22++;
            goto LABEL_63;
          case 11:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v29,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_64;
            v12 = v29[0];
            v20 = L"CT";
            v21 = 3LL;
            while ( --v21 && *v20 )
              *v12++ = *v20++;
            goto LABEL_63;
        }
      }
      else
      {
        if ( v30 == 6 )
        {
          TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                     (__int64)v29,
                                     2uLL);
          if ( TypeFromSuggestionItem < 0 )
            goto LABEL_64;
          v12 = v29[0];
          v18 = L"BH";
          v19 = 3LL;
          while ( --v19 && *v18 )
            *v12++ = *v18++;
          goto LABEL_63;
        }
        if ( v30 >= 0 )
        {
          if ( v30 <= 1 )
            goto LABEL_64;
          if ( v30 == 2 )
          {
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v29,
                                       2uLL);
            if ( TypeFromSuggestionItem < 0 )
              goto LABEL_64;
            v12 = v29[0];
            v16 = L"PP";
            v17 = 3LL;
            while ( --v17 && *v16 )
              *v12++ = *v16++;
            goto LABEL_63;
          }
          v11 = 3LL;
          switch ( v30 )
          {
            case 3:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         (__int64)v29,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_64;
              v12 = v29[0];
              for ( i = L"FL"; --v11 && *i; ++i )
                *v12++ = *i;
              goto LABEL_63;
            case 4:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         (__int64)v29,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_64;
              v12 = v29[0];
              for ( j = L"ST"; --v11 && *j; ++j )
                *v12++ = *j;
              goto LABEL_63;
            case 5:
              TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                         (__int64)v29,
                                         2uLL);
              if ( TypeFromSuggestionItem < 0 )
                goto LABEL_64;
              v12 = v29[0];
              for ( k = L"HT"; --v11 && *k; ++k )
                *v12++ = *k;
              goto LABEL_63;
          }
        }
      }
      TypeFromSuggestionItem = -2147024809;
      goto LABEL_66;
    }
  }
LABEL_67:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  return (unsigned int)TypeFromSuggestionItem;
}
