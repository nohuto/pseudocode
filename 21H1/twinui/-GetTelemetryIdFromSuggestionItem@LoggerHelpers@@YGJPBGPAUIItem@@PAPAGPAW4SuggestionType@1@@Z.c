/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z @ 0x1020E3A3
 * Callers:
 *     _lambda_0fa5c6533db4df2229a12c4cd5d5dda3_::operator() @ 0x101F5511 (_lambda_0fa5c6533db4df2229a12c4cd5d5dda3_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z @ 0x101FB9B0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UAGJPBGPAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020D0AF (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YGJPAUIItem@@ABU_tagpropertykey@@PAPAG@Z @ 0x1020E001 (-GetPropStringFromItem@LoggerHelpers@@YGJPAUIItem@@ABU_tagpropertykey@@PAPAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 */

int __userpurge LoggerHelpers::GetTelemetryIdFromSuggestionItem@<eax>(
        int a1@<edx>,
        LoggerHelpers *this,
        unsigned __int16 *a3,
        struct IItem *a4,
        unsigned __int16 **a5,
        enum LoggerHelpers::SuggestionType *a6)
{
  int TypeFromSuggestionItem; // esi
  int v8; // edi
  HRESULT PropStringFromItem; // eax
  PWSTR v10; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-20h]
  struct IItem *v13; // [esp+0h] [ebp-20h]
  struct IItem *v14; // [esp+4h] [ebp-1Ch]
  const struct _tagpropertykey *v15; // [esp+4h] [ebp-1Ch]
  enum LoggerHelpers::SuggestionType *v16; // [esp+8h] [ebp-18h]
  unsigned __int16 **v17; // [esp+8h] [ebp-18h]
  PWSTR ppszOut; // [esp+10h] [ebp-10h] BYREF
  int v19; // [esp+14h] [ebp-Ch]
  int v20; // [esp+18h] [ebp-8h]
  int v21; // [esp+1Ch] [ebp-4h] BYREF

  *(_DWORD *)this = 0;
  TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem((LoggerHelpers *)&v21, v12, v14, v16);
  if ( TypeFromSuggestionItem >= 0 )
  {
    ppszOut = 0;
    v19 = 0;
    v20 = 0;
    v8 = v21;
    switch ( v21 )
    {
      case 0:
      case 1:
      case 8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
        v19 = -1;
        v20 = -1;
        PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                               (int)PKEY_ConnectedSearch_TelemetryId,
                               a1,
                               &ppszOut,
                               v13,
                               v15,
                               v17);
        goto LABEL_4;
      case 2:
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &ppszOut,
                               L"Charm.Local,16.1",
                               0xFFFFFFFF);
        goto LABEL_4;
      case 3:
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &ppszOut,
                               L"Charm.Local,17.1",
                               0xFFFFFFFF);
        goto LABEL_4;
      case 4:
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &ppszOut,
                               L"Charm.Local,18.1",
                               0xFFFFFFFF);
        goto LABEL_4;
      case 5:
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &ppszOut,
                               L"Charm.Local,19.1",
                               0xFFFFFFFF);
        goto LABEL_4;
      case 6:
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &ppszOut,
                               L"Charm.Local,20.1",
                               0xFFFFFFFF);
        goto LABEL_4;
      case 7:
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &ppszOut,
                               L"Charm.Local,21.1",
                               0xFFFFFFFF);
        goto LABEL_4;
      case 9:
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &ppszOut,
                               L"Charm.Local,23.1",
                               0xFFFFFFFF);
        goto LABEL_4;
      case 10:
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &ppszOut,
                               L"Charm.Local,24.1",
                               0xFFFFFFFF);
        goto LABEL_4;
      case 11:
        PropStringFromItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &ppszOut,
                               L"Charm.Local,25.1",
                               0xFFFFFFFF);
LABEL_4:
        TypeFromSuggestionItem = PropStringFromItem;
        break;
      default:
        TypeFromSuggestionItem = -2147024809;
        break;
    }
    if ( TypeFromSuggestionItem >= 0 )
    {
      v10 = ppszOut;
      ppszOut = 0;
      v20 = 0;
      v19 = 0;
      *(_DWORD *)this = v10;
      if ( a3 )
        *(_DWORD *)a3 = v8;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&ppszOut);
  }
  return TypeFromSuggestionItem;
}
