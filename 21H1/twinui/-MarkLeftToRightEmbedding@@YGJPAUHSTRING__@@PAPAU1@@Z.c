/*
 * XREFs of ?MarkLeftToRightEmbedding@@YGJPAUHSTRING__@@PAPAU1@@Z @ 0x1021CEBA
 * Callers:
 *     ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AAEJW4ControlType@2345@PAUIContact2@345@PAU?$IMapView@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1021DDAB (-_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     _lambda_5d3396f1dfa79ba1feab534df0718c1c_::operator() @ 0x10224F03 (_lambda_5d3396f1dfa79ba1feab534df0718c1c_--operator().c)
 *     _lambda_92586f8f080d5c7c7876aa0e7b3b066c_::operator() @ 0x1022507A (_lambda_92586f8f080d5c7c7876aa0e7b3b066c_--operator().c)
 *     _lambda_be4abf3918f376a4886317f8acabf8b3_::operator() @ 0x10225268 (_lambda_be4abf3918f376a4886317f8acabf8b3_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 */

int __fastcall MarkLeftToRightEmbedding(HSTRING a1, HSTRING *a2)
{
  PCWSTR StringRawBuffer; // eax
  int String; // esi
  unsigned int v5; // ecx
  PCNZWCH sourceString; // [esp+Ch] [ebp-Ch] BYREF
  UINT32 length; // [esp+10h] [ebp-8h]
  int v9; // [esp+14h] [ebp-4h]

  sourceString = 0;
  *a2 = 0;
  length = 0;
  v9 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (int)&sourceString,
             (int)dword_1007FF1C,
             StringRawBuffer);
  if ( String >= 0 )
  {
    v5 = length;
    if ( length == -1 )
    {
      if ( sourceString )
        v5 = wcslen((const unsigned __int16 *)sourceString);
      else
        v5 = 0;
      length = v5;
    }
    String = WindowsCreateString(sourceString, v5, a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&sourceString);
  return String;
}
