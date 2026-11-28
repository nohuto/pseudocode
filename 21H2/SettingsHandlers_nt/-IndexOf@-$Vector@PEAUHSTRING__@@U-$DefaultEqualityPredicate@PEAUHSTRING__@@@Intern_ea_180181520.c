/*
 * XREFs of ?IndexOf@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@PEAIPEAE@Z @ 0x180181520
 * Callers:
 *     <none>
 * Callees:
 *     ?IndexOfInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJPEAPEAUHSTRING__@@IPEAU6@PEAIPEAE@Z @ 0x18013A1B0 (-IndexOfInternal@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Co.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::IndexOf(
        __int64 a1,
        HSTRING a2,
        unsigned int *a3,
        _BYTE *a4)
{
  _DWORD *v4; // rbx
  HSTRING *v5; // r15
  __int64 v6; // rsi
  RTL_SRWLOCK *v7; // r14
  unsigned int *v9; // r12
  int v11; // edi
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 i; // r12
  HSTRING *v15; // rbx
  HSTRING v17; // [rsp+78h] [rbp+10h]

  v17 = a2;
  *a3 = 0;
  v4 = (_DWORD *)(a1 + 120);
  v5 = 0LL;
  *a4 = 0;
  v6 = 0LL;
  v7 = (RTL_SRWLOCK *)(a1 + 128);
  v9 = a3;
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( SLODWORD(v7->Ptr) >= 0 )
      ++LODWORD(v7->Ptr);
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 128));
    a2 = v17;
  }
  v11 = 0;
  if ( *(_DWORD *)(a1 + 96) )
  {
    v13 = 8LL * *(unsigned int *)(a1 + 88);
    if ( !is_mul_ok(*(unsigned int *)(a1 + 88), 8uLL) )
      v13 = -1LL;
    v5 = (HSTRING *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 88); i = (unsigned int)(i + 1) )
      {
        v11 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 104) + 8 * i), &v5[i]);
        if ( v11 < 0 )
          break;
        v6 = (unsigned int)(v6 + 1);
      }
      v9 = a3;
    }
    else
    {
      v11 = -2147024882;
    }
  }
  else
  {
    v11 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::IndexOfInternal(
            a1,
            *(HSTRING **)(a1 + 104),
            *(_DWORD *)(a1 + 88),
            a2,
            v9,
            a4);
  }
  if ( v4 )
  {
    if ( *v4 == 1 )
      --LODWORD(v7->Ptr);
    else
      ReleaseSRWLockShared(v7);
  }
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v6 )
      goto LABEL_25;
    v11 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::IndexOfInternal(
            v12,
            v5,
            v6,
            v17,
            v9,
            a4);
  }
  if ( (_DWORD)v6 )
  {
    v15 = v5;
    do
    {
      WindowsDeleteString(*v15);
      *v15++ = 0LL;
      --v6;
    }
    while ( v6 );
  }
LABEL_25:
  operator delete(v5);
  return (unsigned int)v11;
}
