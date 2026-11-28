/*
 * XREFs of ?GetAt@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$DefaultVectorOptions@PAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@@Z @ 0x10330C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>::GetAt(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        HSTRING *newString)
{
  HSTRING *v3; // eax
  RTL_SRWLOCK *v4; // ebx
  HRESULT v5; // edi

  v3 = newString;
  *newString = 0;
  v4 = a1 + 11;
  if ( a1[10].Ptr == (PVOID)1 )
  {
    if ( (int)v4->Ptr < 0 )
      goto LABEL_6;
    ++v4->Ptr;
  }
  else
  {
    AcquireSRWLockShared(a1 + 11);
  }
  v3 = newString;
LABEL_6:
  if ( (PVOID)a2 < a1[5].Ptr )
  {
    WindowsDeleteString(*v3);
    *newString = 0;
    v5 = WindowsDuplicateString(*((HSTRING *)a1[8].Ptr + a2), newString);
  }
  else
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
  if ( a1 != (RTL_SRWLOCK *)-40 )
  {
    if ( a1[10].Ptr == (PVOID)1 )
      --v4->Ptr;
    else
      ReleaseSRWLockShared(v4);
  }
  if ( v5 >= 0 )
    return 0;
  return v5;
}
