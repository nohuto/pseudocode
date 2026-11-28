/*
 * XREFs of ?InsertAtInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJIPAUHSTRING__@@_N@Z @ 0x69B9B869
 * Callers:
 *     ?Append@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@@Z @ 0x69B9A5E0 (-Append@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@F.c)
 *     ?InsertAt@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAUHSTRING__@@@Z @ 0x69B9B850 (-InsertAt@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections.c)
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IAEHPAX@Z @ 0x69B9BB0E (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IAEHPAX@Z.c)
 * Callees:
 *     ?_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ @ 0x6996EBA0 (-_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x69B99DA8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     ?ResizeStorage@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJI@Z @ 0x69B9C2BC (-ResizeStorage@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collec.c)
 *     memmove_s_0 @ 0x69B9DE9F (memmove_s_0.c)
 */

HRESULT __userpurge Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal@<eax>(
        RTL_SRWLOCK *a1@<ecx>,
        int a2@<esi>,
        int a3,
        HSTRING string,
        char a5)
{
  HRESULT inited; // edi
  RTL_SRWLOCK *v7; // eax
  unsigned int Ptr; // eax
  PVOID v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  size_t v15; // [esp-8h] [ebp-20h]
  char v16; // [esp+Bh] [ebp-Dh] BYREF
  int v17; // [esp+Ch] [ebp-Ch]
  HSTRING newString; // [esp+10h] [ebp-8h] BYREF

  v17 = a3;
  inited = WindowsDuplicateString(string, &newString);
  if ( inited < 0 )
  {
    newString = 0;
    goto LABEL_31;
  }
  HIDWORD(v15) = a2;
  v7 = a1 + 15;
  if ( a1[14].Ptr == (PVOID)1 )
  {
    if ( !v7->Ptr )
      v7->Ptr = (PVOID)-268435456;
  }
  else
  {
    AcquireSRWLockExclusive(a1 + 15);
  }
  Ptr = (unsigned int)a1[9].Ptr;
  if ( a5 )
  {
    v9 = a1[9].Ptr;
    v17 = (int)v9;
  }
  else
  {
    v9 = (PVOID)v17;
  }
  if ( (unsigned int)v9 <= Ptr )
  {
    if ( Ptr < 0x7FFFFFFF )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v16);
      v11 = (unsigned int)a1[10].Ptr;
      inited = 0;
      if ( (char *)a1[9].Ptr + 1 > (PVOID)v11 )
      {
        v12 = v11 + (v11 >> 1);
        v13 = v11 + 1;
        if ( v13 <= v12 )
          v13 = v12;
        inited = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ResizeStorage(v13);
        if ( inited < 0 )
          goto LABEL_25;
        v10 = v17;
      }
      if ( (PVOID)v10 < a1[9].Ptr )
      {
        LODWORD(v15) = 4 * ((int)a1[9].Ptr - v10);
        if ( memmove_s_0((char *)a1[12].Ptr + 4 * v10 + 4, (char *)a1[12].Ptr + 4 * v10, v15) )
        {
          inited = -2147418113;
          RoOriginateError(-2147418113, 0);
        }
        v10 = v17;
      }
      if ( inited >= 0 )
      {
        *((_DWORD *)a1[12].Ptr + v10) = newString;
        newString = 0;
        ++a1[9].Ptr;
        ++a1[16].Ptr;
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147483637;
    RoOriginateError(-2147483637, 0);
  }
LABEL_25:
  if ( a1 != (RTL_SRWLOCK *)-56 )
  {
    if ( a1[14].Ptr == (PVOID)1 )
      a1[15].Ptr = (char *)a1[15].Ptr + 0x10000000;
    else
      ReleaseSRWLockExclusive(a1 + 15);
  }
  if ( inited >= 0 )
    inited = CQueryCscPropertyInfoTask::_CoInitFlags();
LABEL_31:
  WindowsDeleteString(newString);
  return inited;
}
