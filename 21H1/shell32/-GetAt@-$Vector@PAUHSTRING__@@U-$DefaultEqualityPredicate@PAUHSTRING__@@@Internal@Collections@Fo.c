/*
 * XREFs of ?GetAt@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAPAUHSTRING__@@@Z @ 0x69B9ADB0
 * Callers:
 *     ?OnDPIChanged@CRegTreeOptions@@IAEXXZ @ 0x69B9BCBE (-OnDPIChanged@CRegTreeOptions@@IAEXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetAt(
        RTL_SRWLOCK *a1,
        PVOID a2,
        HSTRING *a3)
{
  HSTRING *v3; // eax
  RTL_SRWLOCK *v4; // ebx
  HRESULT v5; // edi

  v3 = a3;
  v4 = a1 + 15;
  *a3 = 0;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( (int)v4->Ptr < 0 )
      goto LABEL_6;
    ++v4->Ptr;
  }
  else
  {
    AcquireSRWLockShared(v4);
  }
  v3 = a3;
LABEL_6:
  if ( a2 < a1[9].Ptr )
  {
    WindowsDeleteString(*v3);
    *a3 = 0;
    v5 = WindowsDuplicateString(*((HSTRING *)a1[12].Ptr + (_DWORD)a2), a3);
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
