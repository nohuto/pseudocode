/*
 * XREFs of ?IndexOf@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@UAGJNPAIPAE@Z @ 0x10270910
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?IndexOfInternal@?$Vector@NU?$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@N@2345@U?$VectorOptions@N$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJPANINPAIPAE@Z @ 0x10270B78 (-IndexOfInternal@-$Vector@NU-$DefaultEqualityPredicate@N@Internal@Collections@Foundation@Windows.c)
 */

int __stdcall Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::IndexOf(
        int a1,
        double a2,
        _DWORD *a3,
        _BYTE *a4)
{
  _DWORD *v4; // edx
  int v5; // ebx
  RTL_SRWLOCK *v6; // esi
  int *v7; // ecx
  int v8; // edi
  int v9; // eax
  unsigned int v10; // edx
  double *v12; // [esp+18h] [ebp-4h]

  v4 = a3;
  v5 = 0;
  v6 = (RTL_SRWLOCK *)(a1 + 56);
  *a3 = 0;
  *a4 = 0;
  v12 = 0;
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
  v9 = *(_DWORD *)(a1 + 36);
  if ( *(_DWORD *)(a1 + 44) )
  {
    v12 = (double *)operator new[](8 * v9);
    if ( v12 )
    {
      v10 = 0;
      if ( *(_DWORD *)(a1 + 36) )
      {
        do
        {
          ++v5;
          v12[v10] = *(double *)(*(_DWORD *)(a1 + 48) + 8 * v10);
          ++v10;
        }
        while ( v10 < *(_DWORD *)(a1 + 36) );
        v6 = (RTL_SRWLOCK *)(a1 + 56);
      }
    }
    else
    {
      v8 = -2147024882;
    }
  }
  else
  {
    v8 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::IndexOfInternal(
           *(_DWORD *)(a1 + 48),
           v9,
           (int)v4,
           (int)a4,
           a2);
  }
  if ( v6 )
  {
    if ( v6->Ptr == (PVOID)1 )
      --v6[1].Ptr;
    else
      ReleaseSRWLockShared(v6 + 1);
  }
  if ( v8 >= 0 && v5 )
    v8 = Windows::Foundation::Collections::Internal::Vector<double,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<double>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<double>,Windows::Foundation::Collections::Internal::VectorOptions<double,0,1,0>>::IndexOfInternal(
           (int)v12,
           v5,
           (int)a3,
           (int)a4,
           a2);
  operator delete[](v12);
  return v8;
}
