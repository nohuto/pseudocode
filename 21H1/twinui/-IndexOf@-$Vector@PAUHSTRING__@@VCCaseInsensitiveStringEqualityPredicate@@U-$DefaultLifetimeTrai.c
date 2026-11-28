/*
 * XREFs of ?IndexOf@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UAGJPAUHSTRING__@@PAIPAE@Z @ 0x103B17B0
 * Callers:
 *     ?IndexOf@?$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UAGJPAUHSTRING__@@PAIPAE@Z @ 0x103B1790 (-IndexOf@-$CValidatingVector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultL.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?IndexOfInternal@?$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AAEJPAPAUHSTRING__@@IPAU6@PAIPAE@Z @ 0x103B18E8 (-IndexOfInternal@-$Vector@PAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultLife.c)
 */

HRESULT __stdcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOf(
        int a1,
        HSTRING string,
        _DWORD *a3,
        _BYTE *a4)
{
  _DWORD *v4; // edx
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // esi
  int *v7; // ecx
  HRESULT v8; // edi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // edx
  unsigned int i; // esi
  unsigned int v14; // [esp+10h] [ebp-Ch]
  HSTRING *v15; // [esp+14h] [ebp-8h]
  HRESULT v16; // [esp+18h] [ebp-4h]

  v4 = a3;
  v5 = 0;
  v6 = (RTL_SRWLOCK *)(a1 + 56);
  *a3 = 0;
  *a4 = 0;
  v15 = 0;
  v7 = (int *)(a1 + 60);
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    if ( *v7 >= 0 )
      ++*v7;
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 60));
    v4 = a3;
  }
  v8 = 0;
  v16 = 0;
  v9 = *(_DWORD *)(a1 + 36);
  if ( *(_DWORD *)(a1 + 44) )
  {
    v15 = (HSTRING *)operator new[](4 * v9);
    if ( v15 )
    {
      v10 = a1;
      v11 = 0;
      v14 = 0;
      if ( !*(_DWORD *)(a1 + 36) )
        goto LABEL_14;
      do
      {
        v8 = WindowsDuplicateString(*(HSTRING *)(*(_DWORD *)(v10 + 48) + 4 * v11), &v15[v11]);
        if ( v8 < 0 )
          break;
        ++v5;
        v10 = a1;
        v11 = v14 + 1;
        v14 = v11;
      }
      while ( v11 < *(_DWORD *)(a1 + 36) );
      v6 = (RTL_SRWLOCK *)(a1 + 56);
    }
    else
    {
      v8 = -2147024882;
    }
  }
  else
  {
    v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
           *(_DWORD *)(a1 + 48),
           v9,
           string,
           (int)v4,
           (int)a4);
  }
  v16 = v8;
LABEL_14:
  if ( v6 )
  {
    if ( v6->Ptr == (PVOID)1 )
      --v6[1].Ptr;
    else
      ReleaseSRWLockShared(v6 + 1);
  }
  if ( v8 >= 0 )
  {
    if ( !v5 )
      goto LABEL_25;
    v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::IndexOfInternal(
           (int)v15,
           v5,
           string,
           (int)a3,
           (int)a4);
    v16 = v8;
  }
  if ( v5 )
  {
    for ( i = 0; i < v5; ++i )
    {
      WindowsDeleteString(v15[i]);
      v15[i] = 0;
    }
    v8 = v16;
  }
LABEL_25:
  operator delete(v15);
  return v8;
}
