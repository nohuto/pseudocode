/*
 * XREFs of ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x1801808D0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180038C20 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     _invalid_parameter_noinfo @ 0x180226B42 (_invalid_parameter_noinfo.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        HSTRING a3)
{
  __int64 v3; // r13
  _DWORD *v5; // r12
  HSTRING v6; // rdi
  int v7; // esi
  _DWORD *v8; // rbx
  bool v9; // zf
  _DWORD *v10; // r15
  __int64 v11; // rdx
  _DWORD *v12; // rcx
  HSTRING *v13; // rdi
  int v15; // [rsp+20h] [rbp-30h]
  HSTRING v16; // [rsp+38h] [rbp-18h]
  int v17; // [rsp+40h] [rbp-10h] BYREF
  _DWORD *v18; // [rsp+48h] [rbp-8h]
  HSTRING newString; // [rsp+A0h] [rbp+50h] BYREF
  _DWORD *v20; // [rsp+A8h] [rbp+58h]

  v3 = a2;
  v5 = 0LL;
  v17 = -2147483627;
  v6 = 0LL;
  v18 = 0LL;
  v7 = WindowsDuplicateString(a3, &newString);
  if ( v7 < 0 )
  {
    newString = 0LL;
    goto LABEL_26;
  }
  v8 = (_DWORD *)(a1 + 120);
  v9 = *(_DWORD *)(a1 + 120) == 1;
  v10 = (_DWORD *)(a1 + 128);
  v20 = (_DWORD *)(a1 + 120);
  if ( v9 )
  {
    if ( !*v10 )
      *v10 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 88) )
  {
    v7 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
    goto LABEL_21;
  }
  v11 = *(unsigned int *)(a1 + 168);
  v12 = (_DWORD *)(a1 + 172);
  v7 = -2147483627;
  if ( !*(_DWORD *)(a1 + 172) )
  {
    v7 = 0;
    if ( (int)v11 > 0 )
    {
      v5 = (_DWORD *)(a1 + 172);
      *v12 = 1;
    }
  }
  v18 = v5;
  v17 = v7;
  if ( v7 < 0 )
  {
    RoOriginateError((unsigned int)v7, 0LL);
LABEL_19:
    v6 = 0LL;
    goto LABEL_20;
  }
  v13 = (HSTRING *)(*(_QWORD *)(a1 + 104) + 8 * v3);
  if ( v13 )
  {
    v6 = *v13;
  }
  else
  {
    *(_DWORD *)_o__errno(v12, v11) = 22;
    invalid_parameter_noinfo();
    v7 = -2147418113;
    RoOriginateError(2147549183LL, 0LL);
    v6 = v16;
  }
  if ( v7 < 0 )
    goto LABEL_19;
  *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * v3) = newString;
  newString = 0LL;
  ++*(_DWORD *)(a1 + 136);
  WindowsDeleteString(0LL);
LABEL_20:
  v8 = v20;
LABEL_21:
  if ( v8 )
  {
    if ( *v8 == 1 )
      *v10 += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
    v20 = 0LL;
  }
LABEL_26:
  WindowsDeleteString(newString);
  newString = 0LL;
  WindowsDeleteString(v6);
  if ( v7 >= 0 )
  {
    v15 = v3;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v17,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v15);
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v7;
}
