/*
 * XREFs of ?GetAt@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@@Z @ 0x1026DCC0
 * Callers:
 *     ?GetAt@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJIPAPAUHSTRING__@@@Z @ 0x103B1080 (-GetAt@-$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLif.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetAt(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        HSTRING *newString)
{
  HSTRING *v3; // eax
  RTL_SRWLOCK *v4; // ebx
  HRESULT v5; // edi

  v3 = newString;
  *newString = 0;
  v4 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v4->Ptr < 0 )
      goto LABEL_6;
    ++v4->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 15);
  }
  v3 = newString;
LABEL_6:
  if ( (PVOID)a2 < a1[9].Ptr )
  {
    WindowsDeleteString(*v3);
    *newString = 0;
    v5 = WindowsDuplicateString(*((HSTRING *)a1[12].Ptr + a2), newString);
  }
  else
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
      --v4->Ptr;
    else
      ReleaseSRWLockShared(v4);
  }
  if ( v5 >= 0 )
    return 0;
  return v5;
}
