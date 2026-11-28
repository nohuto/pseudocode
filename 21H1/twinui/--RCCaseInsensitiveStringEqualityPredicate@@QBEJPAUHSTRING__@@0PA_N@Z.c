/*
 * XREFs of ??RCCaseInsensitiveStringEqualityPredicate@@QBEJPAUHSTRING__@@0PA_N@Z @ 0x103B0179
 * Callers:
 *     ?IndexOfInternal@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJPAPAUHSTRING__@@IPAU6@PAIPAE@Z @ 0x103B18E8 (-IndexOfInternal@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLife.c)
 * Callees:
 *     <none>
 */

int __stdcall CCaseInsensitiveStringEqualityPredicate::operator()(HSTRING string, HSTRING a2, _BYTE *a3)
{
  const WCHAR *StringRawBuffer; // ebx
  const WCHAR *v4; // eax
  UINT32 v6; // [esp+8h] [ebp-8h] BYREF
  UINT32 length; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  if ( string == a2
    || string
    && a2
    && (StringRawBuffer = WindowsGetStringRawBuffer(string, &length),
        v4 = WindowsGetStringRawBuffer(a2, &v6),
        StringRawBuffer)
    && v4
    && length == v6
    && CompareStringOrdinal(StringRawBuffer, length, v4, v6, 1) == 2 )
  {
    *a3 = 1;
  }
  return 0;
}
