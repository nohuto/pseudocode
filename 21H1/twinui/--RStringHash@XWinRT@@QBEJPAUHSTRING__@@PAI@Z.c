/*
 * XREFs of ??RStringHash@XWinRT@@QBEJPAUHSTRING__@@PAI@Z @ 0x100B0A83
 * Callers:
 *     ?GetNode@?$XHashMap@PAUHSTRING__@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@@4@@XWinRT@@ABEJABQAUHSTRING__@@AAI1AAPAVCNode@12@PAPAV412@@Z @ 0x100B0A02 (-GetNode@-$XHashMap@PAUHSTRING__@@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@-$.c)
 * Callees:
 *     <none>
 */

int __stdcall XWinRT::StringHash::operator()(HSTRING string, int *a2)
{
  PCWSTR StringRawBuffer; // edi
  int v3; // edx
  UINT32 i; // ecx
  UINT32 length; // [esp+8h] [ebp-4h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
  v3 = -2128831035;
  for ( i = 0; i < 2 * length; ++i )
    v3 = 16777619 * (v3 ^ *((unsigned __int8 *)StringRawBuffer + i));
  *a2 = v3;
  return 0;
}
