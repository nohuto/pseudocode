/*
 * XREFs of ?IndexOfInternal@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJPAPAUHSTRING__@@IPAU6@PAIPAE@Z @ 0x103B18E8
 * Callers:
 *     ?IndexOf@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAIPAE@Z @ 0x103B17B0 (-IndexOf@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLifetimeTrai.c)
 * Callees:
 *     ??RCCaseInsensitiveStringEqualityPredicate@@QBEJPAUHSTRING__@@0PA_N@Z @ 0x103B0179 (--RCCaseInsensitiveStringEqualityPredicate@@QBEJPAUHSTRING__@@0PA_N@Z.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
        int a1,
        unsigned int a2,
        HSTRING string,
        _DWORD *a4,
        _BYTE *a5)
{
  int v5; // ecx
  int v6; // esi
  int var1; // [esp+7h] [ebp-1h] BYREF

  v5 = 0;
  v6 = 0;
  LOBYTE(var1) = 0;
  if ( a2 )
  {
    while ( v5 >= 0 )
    {
      v5 = CCaseInsensitiveStringEqualityPredicate::operator()(string, *(HSTRING *)(a1 + 4 * v6), &var1);
      if ( v5 >= 0 && (_BYTE)var1 )
      {
        *a5 = 1;
        *a4 = v6;
        return v5;
      }
      if ( ++v6 >= a2 )
        return v5;
    }
  }
  return v5;
}
