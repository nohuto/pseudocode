/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180182F14
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x1801818E0 (-RemoveAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801818E0.c)
 *     ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180181910 (-RemoveAtEnd@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@In_ea_180181910.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180038C20 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180183A2C (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_180183A2C.c)
 *     _invalid_parameter_noinfo @ 0x1802280E2 (_invalid_parameter_noinfo.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v3; // r14
  HSTRING v4; // rbx
  int v6; // edi
  RTL_SRWLOCK *v7; // r15
  unsigned int v10; // eax
  int v11; // ecx
  __int64 v12; // rdx
  size_t v13; // r8
  void *v14; // rcx
  unsigned int v15; // r8d
  unsigned int v16; // edx
  unsigned int v18; // [rsp+20h] [rbp-30h]
  _DWORD *v19; // [rsp+30h] [rbp-20h]
  int v20; // [rsp+40h] [rbp-10h] BYREF
  _DWORD *v21; // [rsp+48h] [rbp-8h]

  v3 = 0LL;
  v4 = 0LL;
  v21 = 0LL;
  v6 = -2147483627;
  v19 = (_DWORD *)(a1 + 120);
  v20 = -2147483627;
  v7 = (RTL_SRWLOCK *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( !LODWORD(v7->Ptr) )
      LODWORD(v7->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  v10 = *(_DWORD *)(a1 + 88);
  if ( a3 )
    a2 = v10 - 1;
  if ( a2 < v10 )
  {
    if ( !*(_DWORD *)(a1 + 172) )
    {
      v6 = 0;
      if ( *(int *)(a1 + 168) > 0 )
      {
        v3 = (_DWORD *)(a1 + 172);
        *(_DWORD *)(a1 + 172) = 1;
      }
    }
    v21 = v3;
    v20 = v6;
    if ( v6 >= 0 )
    {
      v4 = *(HSTRING *)(*(_QWORD *)(a1 + 104) + 8LL * a2);
      WindowsDeleteString(0LL);
      v11 = *(_DWORD *)(a1 + 88);
      if ( a2 < v11 - 1 )
      {
        v12 = *(_QWORD *)(a1 + 104);
        v13 = 8LL * (v11 - a2 - 1);
        v14 = (void *)(v12 + 8LL * a2);
        if ( v13 )
        {
          if ( v14 && v12 + 8LL * (a2 + 1) )
          {
            memmove_0(v14, (const void *)(v12 + 8LL * (a2 + 1)), v13);
          }
          else
          {
            *(_DWORD *)_o__errno(v14, v12) = 22;
            invalid_parameter_noinfo();
            v6 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
        }
      }
      if ( v6 >= 0 )
      {
        v15 = *(_DWORD *)(a1 + 92);
        ++*(_DWORD *)(a1 + 136);
        --*(_DWORD *)(a1 + 88);
        v16 = v15 / 3;
        if ( *(_DWORD *)(a1 + 88) < v15 / 3 )
        {
          if ( v15 - 1 < v15 - v16 )
            v16 = 1;
          v6 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                 a1,
                 v15 - v16);
        }
      }
    }
    else
    {
      RoOriginateError((unsigned int)v6, 0LL);
      v4 = 0LL;
    }
  }
  else
  {
    v6 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  if ( v19 )
  {
    if ( *v19 == 1 )
      LODWORD(v7->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v7);
  }
  WindowsDeleteString(v4);
  if ( v6 >= 0 )
  {
    v18 = a2;
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v20,
           (RTL_SRWLOCK *)(a1 + 144),
           a1 + 16,
           2,
           v18);
  }
  if ( v3 )
    *v3 = 0;
  return (unsigned int)v6;
}
