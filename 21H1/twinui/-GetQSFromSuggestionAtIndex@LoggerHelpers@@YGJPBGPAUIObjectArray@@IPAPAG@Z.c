/*
 * XREFs of ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020E0E1
 * Callers:
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::operator() @ 0x101F570D (_lambda_2d4406fb6b065839b3af750f14e33e38_--operator().c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z @ 0x1020D82B (-SerializeSuggestion@QueryStringSerializer@@YGJPBGW4QUERY_SOURCE@@0PAUIObjectArray@@II0PAPAG@Z.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020DBFD (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YGJPAUIItem@@ABU_tagpropertykey@@PAPAG@Z @ 0x1020E001 (-GetPropStringFromItem@LoggerHelpers@@YGJPAUIItem@@ABU_tagpropertykey@@PAPAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 */

HRESULT __userpurge LoggerHelpers::GetQSFromSuggestionAtIndex@<eax>(
        int a1@<edx>,
        LoggerHelpers *this,
        unsigned __int16 *a3,
        struct IObjectArray *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  HRESULT TypeFromSuggestionItem; // esi
  int v8; // eax
  PWSTR v9; // eax
  const unsigned __int16 *v11; // [esp+0h] [ebp-20h]
  struct IItem *v12; // [esp+0h] [ebp-20h]
  struct IItem *v13; // [esp+4h] [ebp-1Ch]
  const struct _tagpropertykey *v14; // [esp+4h] [ebp-1Ch]
  enum LoggerHelpers::SuggestionType *v15; // [esp+8h] [ebp-18h]
  unsigned __int16 **v16; // [esp+8h] [ebp-18h]
  PWSTR ppszOut; // [esp+Ch] [ebp-14h] BYREF
  int v18; // [esp+10h] [ebp-10h]
  int v19; // [esp+14h] [ebp-Ch]
  int v20; // [esp+18h] [ebp-8h] BYREF
  int v21; // [esp+1Ch] [ebp-4h] BYREF

  v21 = 0;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  TypeFromSuggestionItem = (*(int (__thiscall **)(_DWORD, int, LoggerHelpers *, GUID *, int *))(*(_DWORD *)a1 + 16))(
                             *(_DWORD *)(*(_DWORD *)a1 + 16),
                             a1,
                             this,
                             &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                             &v21);
  if ( TypeFromSuggestionItem >= 0 )
  {
    TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem((LoggerHelpers *)&v20, v11, v13, v15);
    if ( TypeFromSuggestionItem >= 0 )
    {
      ppszOut = 0;
      v18 = 0;
      v19 = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
      v18 = -1;
      v19 = -1;
      TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                                 (int)PKEY_ConnectedSearch_QsCode,
                                 v21,
                                 &ppszOut,
                                 v12,
                                 v14,
                                 v16);
      if ( TypeFromSuggestionItem >= 0 )
        goto LABEL_17;
      switch ( v20 )
      {
        case 0:
        case 1:
        case 8:
          break;
        case 2:
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &ppszOut,
                 L"PP",
                 0xFFFFFFFF);
          goto LABEL_6;
        case 3:
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &ppszOut,
                 L"FL",
                 0xFFFFFFFF);
          goto LABEL_6;
        case 4:
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &ppszOut,
                 L"ST",
                 0xFFFFFFFF);
          goto LABEL_6;
        case 5:
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &ppszOut,
                 L"HT",
                 0xFFFFFFFF);
          goto LABEL_6;
        case 6:
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &ppszOut,
                 L"BH",
                 0xFFFFFFFF);
          goto LABEL_6;
        case 7:
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &ppszOut,
                 L"SI",
                 0xFFFFFFFF);
          goto LABEL_6;
        case 9:
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &ppszOut,
                 L"MU",
                 0xFFFFFFFF);
          goto LABEL_6;
        case 10:
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &ppszOut,
                 L"IS",
                 0xFFFFFFFF);
          goto LABEL_6;
        case 11:
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &ppszOut,
                 L"CT",
                 0xFFFFFFFF);
LABEL_6:
          TypeFromSuggestionItem = v8;
          break;
        default:
          TypeFromSuggestionItem = -2147024809;
          break;
      }
      if ( TypeFromSuggestionItem >= 0 )
      {
LABEL_17:
        v9 = ppszOut;
        ppszOut = 0;
        v19 = 0;
        v18 = 0;
        *(_DWORD *)a3 = v9;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  return TypeFromSuggestionItem;
}
