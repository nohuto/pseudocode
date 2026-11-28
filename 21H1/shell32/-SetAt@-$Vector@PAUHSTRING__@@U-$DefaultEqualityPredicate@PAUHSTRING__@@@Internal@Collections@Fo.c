/*
 * XREFs of ?SetAt@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJIPAUHSTRING__@@@Z @ 0x69B9C310
 * Callers:
 *     <none>
 * Callees:
 *     ?_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ @ 0x6996EBA0 (-_CoInitFlags@CQueryCscPropertyInfoTask@@EAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ @ 0x69B99DA8 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QAA@ZZ.c)
 *     memmove_s_0 @ 0x69B9DE9F (memmove_s_0.c)
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::SetAt(
        RTL_SRWLOCK *a1,
        unsigned int a2,
        HSTRING string)
{
  HSTRING v3; // edi
  HRESULT v4; // ebx
  RTL_SRWLOCK *v5; // eax
  int v6; // ecx
  int v7; // edx
  int v8; // edx
  size_t v10; // [esp-10h] [ebp-38h]
  int v11; // [esp+Ch] [ebp-1Ch]
  char v12; // [esp+17h] [ebp-11h] BYREF
  int v13; // [esp+18h] [ebp-10h]
  HSTRING v14; // [esp+1Ch] [ebp-Ch] BYREF
  HSTRING newString; // [esp+20h] [ebp-8h] BYREF

  v3 = 0;
  v13 = (int)a1;
  v4 = WindowsDuplicateString(string, &newString);
  if ( v4 >= 0 )
  {
    v5 = a1 + 15;
    if ( a1[14].Ptr == (PVOID)1 )
    {
      if ( !v5->Ptr )
        v5->Ptr = (PVOID)-268435456;
    }
    else
    {
      AcquireSRWLockExclusive(a1 + 15);
    }
    if ( a2 < *(_DWORD *)(v13 + 36) )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((int)&v12);
      v4 = 0;
      LODWORD(v10) = 4;
      v11 = 4 * v7;
      if ( memmove_s_0(&v14, (void *)(4 * v7 + *(_DWORD *)(v6 + 48)), v10) )
      {
        v4 = -2147418113;
        RoOriginateError(-2147418113, 0);
      }
      else
      {
        v8 = v13;
        *(_DWORD *)(v11 + *(_DWORD *)(v13 + 48)) = newString;
        newString = 0;
        ++*(_DWORD *)(v8 + 64);
        WindowsDeleteString(0);
        v3 = v14;
      }
    }
    else
    {
      v4 = -2147483637;
      RoOriginateError(-2147483637, 0);
    }
    if ( a1 != (RTL_SRWLOCK *)-56 )
    {
      if ( a1[14].Ptr == (PVOID)1 )
        a1[15].Ptr = (char *)a1[15].Ptr + 0x10000000;
      else
        ReleaseSRWLockExclusive(a1 + 15);
    }
  }
  else
  {
    newString = 0;
  }
  WindowsDeleteString(newString);
  newString = 0;
  WindowsDeleteString(v3);
  if ( v4 >= 0 )
    return CQueryCscPropertyInfoTask::_CoInitFlags();
  return v4;
}
