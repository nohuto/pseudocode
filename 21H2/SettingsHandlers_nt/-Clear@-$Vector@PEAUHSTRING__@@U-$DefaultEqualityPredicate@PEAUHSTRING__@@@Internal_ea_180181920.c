/*
 * XREFs of ?Clear@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180181920
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180038C20 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?_Free@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUHSTRING__@@I@Z @ 0x18013A234 (-_Free@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::Clear(
        __int64 a1)
{
  bool v1; // r12
  unsigned int v2; // r15d
  RTL_SRWLOCK *v3; // rsi
  _DWORD *v5; // r14
  int v6; // ebx
  HSTRING *v7; // rbp
  int v9; // [rsp+20h] [rbp-48h]
  int v10; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v11; // [rsp+38h] [rbp-30h]
  _DWORD *v12; // [rsp+78h] [rbp+10h]

  v1 = 0;
  v12 = (_DWORD *)(a1 + 120);
  v2 = 0;
  v3 = (RTL_SRWLOCK *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( !LODWORD(v3->Ptr) )
      LODWORD(v3->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  v5 = 0LL;
  v6 = -2147483627;
  if ( !*(_DWORD *)(a1 + 172) )
  {
    v6 = 0;
    if ( *(int *)(a1 + 168) > 0 )
    {
      v5 = (_DWORD *)(a1 + 172);
      *(_DWORD *)(a1 + 172) = 1;
    }
  }
  v11 = v5;
  v10 = v6;
  if ( v6 >= 0 )
  {
    v2 = *(_DWORD *)(a1 + 88);
    v7 = *(HSTRING **)(a1 + 104);
    *(_DWORD *)(a1 + 88) = 0;
    *(_QWORD *)(a1 + 104) = 0LL;
    *(_DWORD *)(a1 + 92) = 0;
    *(_DWORD *)(a1 + 96) = 0;
    ++*(_DWORD *)(a1 + 136);
    v1 = v2 != 0;
  }
  else
  {
    RoOriginateError((unsigned int)v6, 0LL);
    v7 = 0LL;
  }
  if ( v12 )
  {
    if ( *v12 == 1 )
      LODWORD(v3->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v3);
  }
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::_Free(
    v7,
    v2);
  if ( v6 >= 0 && v1 )
  {
    v9 = 0;
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v10,
           (RTL_SRWLOCK *)(a1 + 144),
           a1 + 16,
           0,
           v9);
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v6;
}
