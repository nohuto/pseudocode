/*
 * XREFs of ?IndexOfInternal@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJPANINPAIPAE@Z @ 0x10270B78
 * Callers:
 *     ?IndexOf@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJNPAIPAE@Z @ 0x10270910 (-IndexOf@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U-$Def.c)
 * Callees:
 *     <none>
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::IndexOfInternal(
        int a1,
        unsigned int a2,
        _DWORD *a3,
        _BYTE *a4,
        double a5)
{
  int v5; // ecx

  v5 = 0;
  if ( a2 )
  {
    while ( *(double *)(a1 + 8 * v5) != a5 )
    {
      if ( ++v5 >= a2 )
        return 0;
    }
    *a4 = 1;
    *a3 = v5;
  }
  return 0;
}
