/*
 * XREFs of ?get_Size@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAI@Z @ 0x69B9DD80
 * Callers:
 *     ?OnDPIChanged@CRegTreeOptions@@IAEXXZ @ 0x69B9BCBE (-OnDPIChanged@CRegTreeOptions@@IAEXXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::get_Size(
        RTL_SRWLOCK *a1,
        PVOID *a2)
{
  RTL_SRWLOCK *v2; // ecx

  v2 = a1 + 15;
  *a2 = 0;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v2->Ptr >= 0 )
      ++v2->Ptr;
  }
  else
  {
    AcquireSRWLockShared(v2);
  }
  *a2 = a1[9].Ptr;
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
      --a1[15].Ptr;
    else
      ReleaseSRWLockShared(a1 + 15);
  }
  return 0;
}
