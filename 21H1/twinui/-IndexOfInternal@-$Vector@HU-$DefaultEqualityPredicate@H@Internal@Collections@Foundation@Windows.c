/*
 * XREFs of ?IndexOfInternal@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJPAHIHPAIPAE@Z @ 0x10270B48
 * Callers:
 *     ?IndexOf@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJHPAIPAE@Z @ 0x10270820 (-IndexOf@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U-$Def.c)
 * Callees:
 *     <none>
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::IndexOfInternal(
        int a1,
        unsigned int a2,
        int a3,
        _DWORD *a4,
        _BYTE *a5)
{
  int v5; // ecx

  v5 = 0;
  if ( a2 )
  {
    while ( a3 != *(_DWORD *)(a1 + 4 * v5) )
    {
      if ( ++v5 >= a2 )
        return 0;
    }
    *a5 = 1;
    *a4 = v5;
  }
  return 0;
}
