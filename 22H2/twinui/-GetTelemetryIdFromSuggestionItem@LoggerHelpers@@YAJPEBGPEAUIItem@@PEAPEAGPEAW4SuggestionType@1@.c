/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801C1C08
 * Callers:
 *     _lambda_da903df956655f6d21551008be02f71b_::operator() @ 0x1801A3A4C (_lambda_da903df956655f6d21551008be02f71b_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801AA1B0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801BFF04 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006AF88 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801C14B8 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801C2014 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        LoggerHelpers *this,
        unsigned __int16 *a2,
        struct IItem *a3,
        unsigned __int16 **a4)
{
  int TypeFromSuggestionItem; // edi
  int v8; // esi
  PWSTR v9; // rcx
  const wchar_t *v10; // rdx
  __int64 v11; // rax
  const wchar_t *v12; // rdx
  __int64 v13; // rax
  const wchar_t *v14; // rdx
  __int64 v15; // rax
  const wchar_t *v16; // rdx
  __int64 v17; // rax
  const wchar_t *v18; // rdx
  __int64 v19; // rax
  const wchar_t *v20; // rdx
  __int64 v21; // rax
  const wchar_t *v22; // rdx
  __int64 v23; // rax
  const wchar_t *v24; // rdx
  __int64 v25; // rax
  unsigned __int16 **v26; // r9
  const wchar_t *v27; // rdx
  __int64 v28; // rax
  PWSTR v30[4]; // [rsp+20h] [rbp-20h] BYREF
  int v31; // [rsp+80h] [rbp+40h] BYREF

  *(_QWORD *)a3 = 0LL;
  TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(
                             this,
                             a2,
                             (struct IItem *)&v31,
                             (enum LoggerHelpers::SuggestionType *)a4);
  if ( TypeFromSuggestionItem >= 0 )
  {
    v8 = v31;
    memset(v30, 0, 24);
    if ( v31 > 6 )
    {
      if ( v31 == 7 )
      {
        TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v30,
                                   0x10uLL);
        if ( TypeFromSuggestionItem >= 0 )
        {
          v9 = v30[0];
          v27 = L"Charm.Local,21.1";
          v28 = 17LL;
          while ( --v28 && *v27 )
            *v9++ = *v27++;
          goto LABEL_62;
        }
        goto LABEL_63;
      }
      if ( v31 != 8 )
      {
        switch ( v31 )
        {
          case 9:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v30,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v30[0];
              v24 = L"Charm.Local,23.1";
              v25 = 17LL;
              while ( --v25 && *v24 )
                *v9++ = *v24++;
              goto LABEL_62;
            }
            goto LABEL_63;
          case 10:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v30,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v30[0];
              v22 = L"Charm.Local,24.1";
              v23 = 17LL;
              while ( --v23 && *v22 )
                *v9++ = *v22++;
              goto LABEL_62;
            }
            goto LABEL_63;
          case 11:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v30,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v30[0];
              v20 = L"Charm.Local,25.1";
              v21 = 17LL;
              while ( --v21 && *v20 )
                *v9++ = *v20++;
              goto LABEL_62;
            }
            goto LABEL_63;
        }
        goto LABEL_40;
      }
    }
    else
    {
      if ( v31 == 6 )
      {
        TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   (__int64)v30,
                                   0x10uLL);
        if ( TypeFromSuggestionItem >= 0 )
        {
          v9 = v30[0];
          v18 = L"Charm.Local,20.1";
          v19 = 17LL;
          while ( --v19 && *v18 )
            *v9++ = *v18++;
          goto LABEL_62;
        }
        goto LABEL_63;
      }
      if ( v31 < 0 )
        goto LABEL_40;
      if ( v31 > 1 )
      {
        switch ( v31 )
        {
          case 2:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v30,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v30[0];
              v16 = L"Charm.Local,16.1";
              v17 = 17LL;
              while ( --v17 && *v16 )
                *v9++ = *v16++;
              goto LABEL_62;
            }
            goto LABEL_63;
          case 3:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v30,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v30[0];
              v14 = L"Charm.Local,17.1";
              v15 = 17LL;
              while ( --v15 && *v14 )
                *v9++ = *v14++;
              goto LABEL_62;
            }
            goto LABEL_63;
          case 4:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v30,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v30[0];
              v12 = L"Charm.Local,18.1";
              v13 = 17LL;
              while ( --v13 && *v12 )
                *v9++ = *v12++;
              goto LABEL_62;
            }
LABEL_63:
            if ( TypeFromSuggestionItem >= 0 )
            {
              *(PWSTR *)a3 = v30[0];
              memset(v30, 0, 24);
              if ( a4 )
                *(_DWORD *)a4 = v8;
            }
            goto LABEL_66;
          case 5:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (__int64)v30,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              v9 = v30[0];
              v10 = L"Charm.Local,19.1";
              v11 = 17LL;
              while ( --v11 && *v10 )
                *v9++ = *v10++;
LABEL_62:
              *v9 = 0;
              v30[1] = (PWSTR)16;
              goto LABEL_63;
            }
            goto LABEL_63;
        }
LABEL_40:
        TypeFromSuggestionItem = -2147024809;
LABEL_66:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
        return (unsigned int)TypeFromSuggestionItem;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
    v30[1] = (PWSTR)-1LL;
    v30[2] = (PWSTR)-1LL;
    TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                               (LoggerHelpers *)a2,
                               (struct IItem *)&PKEY_ConnectedSearch_TelemetryId,
                               v30,
                               v26);
    goto LABEL_63;
  }
  return (unsigned int)TypeFromSuggestionItem;
}
