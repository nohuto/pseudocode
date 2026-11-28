/*
 * XREFs of ?RemoveAtInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJI_N@Z @ 0x69B9BFF5
 * Callers:
 *     ?RemoveAt@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJI@Z @ 0x69B9BFC0 (-RemoveAt@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections.c)
 *     ?RemoveAtEnd@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJXZ @ 0x69B9BFE0 (-RemoveAtEnd@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collecti.c)
 * Callees:
 *     ?_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ @ 0x6996EBA0 (-_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x69B99DA8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x69B9C2BC (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collec.c)
 *     memmove_s_0 @ 0x69B9DE9F (memmove_s_0.c)
 */

HRESULT __thiscall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::RemoveAtInternal(
        RTL_SRWLOCK *this,
        unsigned int a2,
        char a3)
{
  unsigned int v3; // edx
  RTL_SRWLOCK *v4; // esi
  int v5; // ebx
  RTL_SRWLOCK *v6; // eax
  HSTRING v7; // edi
  PVOID Ptr; // eax
  int v9; // ecx
  int v10; // edx
  RTL_SRWLOCK *v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // edx
  size_t v15; // [esp-4h] [ebp-20h]
  char v16; // [esp+Fh] [ebp-Dh] BYREF
  unsigned int v17; // [esp+10h] [ebp-Ch]
  RTL_SRWLOCK *v18; // [esp+14h] [ebp-8h]
  unsigned int v19; // [esp+18h] [ebp-4h]

  v3 = a2;
  v4 = this + 14;
  v18 = this;
  v5 = 0;
  v19 = a2;
  v6 = this + 15;
  v7 = 0;
  if ( this[14].Ptr == (PVOID)1 )
  {
    if ( !v6->Ptr )
      v6->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 15);
    this = v18;
    v3 = v19;
  }
  Ptr = this[9].Ptr;
  if ( a3 )
  {
    v3 = (unsigned int)Ptr - 1;
    v19 = (unsigned int)Ptr - 1;
  }
  if ( v3 >= (unsigned int)Ptr )
  {
    v5 = -2147483637;
    RoOriginateError(-2147483637, 0);
    goto LABEL_18;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v16);
  v7 = *(HSTRING *)(*(_DWORD *)(v9 + 48) + 4 * v10);
  WindowsDeleteString(0);
  v11 = v18;
  if ( (PVOID)v19 < (char *)v18[9].Ptr - 1 )
  {
    LODWORD(v15) = 4 * ((int)v18[9].Ptr - v19) - 4;
    if ( memmove_s_0((char *)v18[12].Ptr + 4 * v19, (char *)v18[12].Ptr + 4 * v19 + 4, v15) )
    {
      v5 = -2147418113;
      RoOriginateError(-2147418113, 0);
      goto LABEL_18;
    }
    v11 = v18;
  }
  v12 = (unsigned int)v11[10].Ptr;
  v17 = 3;
  ++v11[16].Ptr;
  --v11[9].Ptr;
  v17 = v12 / 3;
  if ( v11[9].Ptr < (PVOID)(v12 / 3) )
  {
    v13 = (unsigned int)v11[10].Ptr - 1;
    if ( (PVOID)v13 >= (char *)v11[10].Ptr - v17 )
      v13 = (unsigned int)v11[10].Ptr - v17;
    v5 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ResizeStorage(v13);
  }
LABEL_18:
  if ( v4 )
  {
    if ( v4->Ptr == (PVOID)1 )
      v4[1].Ptr = (char *)v4[1].Ptr + 0x10000000;
    else
      ReleaseSRWLockExclusive(v4 + 1);
  }
  WindowsDeleteString(v7);
  if ( v5 >= 0 )
    return CQueryCscPropertyInfoTask::_CoInitFlags();
  return v5;
}
