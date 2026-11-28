/*
 * XREFs of ?Clear@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x69B9A810
 * Callers:
 *     <none>
 * Callees:
 *     ?_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ @ 0x6996EBA0 (-_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x69B99DA8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?_EraseAll@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEXPAPAPAUHSTRING__@@PAI@Z @ 0x69B9CB51 (-_EraseAll@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collection.c)
 *     ?_Free@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CGXPAPAUHSTRING__@@I@Z @ 0x69B9CB8A (-_Free@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Fo.c)
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::Clear(
        RTL_SRWLOCK *a1)
{
  int v1; // edi
  bool v2; // zf
  RTL_SRWLOCK *v3; // ebx
  int v4; // ecx
  int v6; // [esp+10h] [ebp-28h]
  void *Block; // [esp+18h] [ebp-20h] BYREF
  int v8; // [esp+1Ch] [ebp-1Ch] BYREF
  char v9; // [esp+23h] [ebp-15h] BYREF
  RTL_SRWLOCK *v10; // [esp+24h] [ebp-14h]
  int v11; // [esp+34h] [ebp-4h]

  v1 = 0;
  Block = 0;
  v8 = 0;
  v2 = a1[14].Ptr == (PVOID)1;
  v3 = a1 + 15;
  v10 = a1 + 14;
  if ( v2 )
  {
    if ( !v3->Ptr )
      v3->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 15);
  }
  v11 = 0;
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v9);
  v6 = *(_DWORD *)(v4 + 36);
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::_EraseAll(
    &Block,
    &v8);
  v11 = -1;
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
      v3->Ptr = (char *)v3->Ptr + 0x10000000;
    else
      ReleaseSRWLockExclusive(v3);
  }
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::_Free(Block);
  if ( v6 )
    return CQueryCscPropertyInfoTask::_CoInitFlags();
  return v1;
}
