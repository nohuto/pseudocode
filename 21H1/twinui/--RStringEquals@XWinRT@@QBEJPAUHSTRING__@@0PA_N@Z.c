/*
 * XREFs of ??RStringEquals@XWinRT@@QBEJPAUHSTRING__@@0PA_N@Z @ 0x100B0ADA
 * Callers:
 *     ?GetNode@?$XHashMap@PAUHSTRING__@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@@4@@XWinRT@@ABEJABQAUHSTRING__@@AAI1AAPAVCNode@12@PAPAV412@@Z @ 0x100B0A02 (-GetNode@-$XHashMap@PAUHSTRING__@@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@-$.c)
 *     ?IndexOfInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJPAPAUHSTRING__@@IPAU6@PAIPAE@Z @ 0x10270BB1 (-IndexOfInternal@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Coll.c)
 *     ?HasKey@ChunkView@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAE@Z @ 0x102ACAB0 (-HasKey@ChunkView@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PA.c)
 *     ?Lookup@ChunkView@?$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAPAUIInspectable@@@Z @ 0x102AD1C0 (-Lookup@ChunkView@-$NaiveSplitView@PAUHSTRING__@@PAUIInspectable@@U-$DefaultEqualityPredicate@PA.c)
 * Callees:
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

int __stdcall XWinRT::StringEquals::operator()(HSTRING string, HSTRING a2, bool *a3)
{
  PCWSTR StringRawBuffer; // esi
  PCWSTR v4; // ecx
  bool v5; // cl
  size_t v7; // [esp-4h] [ebp-10h]
  UINT32 length; // [esp+4h] [ebp-8h] BYREF
  UINT32 v9; // [esp+8h] [ebp-4h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
  v4 = WindowsGetStringRawBuffer(a2, &v9);
  if ( length == v9 )
  {
    LODWORD(v7) = 2 * v9;
    v5 = memcmp(StringRawBuffer, v4, v7) == 0;
  }
  else
  {
    v5 = 0;
  }
  *a3 = v5;
  return 0;
}
