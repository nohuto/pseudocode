/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x180181E98
 * Callers:
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017D150 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017DA40 (-GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017E440 (-GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x180180AF0 (-InsertAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_180180AF0.c)
 *     ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x180180B10 (-Append@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Interna_ea_180180B10.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180038C20 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180182C4C (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_180182C4C.c)
 *     _invalid_parameter_noinfo @ 0x180226B42 (_invalid_parameter_noinfo.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        char a4)
{
  _DWORD *v6; // r15
  int v8; // edi
  _DWORD *v9; // rbx
  _DWORD *v10; // r14
  unsigned int v11; // eax
  unsigned int v12; // r8d
  int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rdx
  size_t v16; // r8
  void *v17; // rcx
  unsigned int v19; // [rsp+20h] [rbp-40h]
  HSTRING newString; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v21; // [rsp+40h] [rbp-20h]
  int v22; // [rsp+48h] [rbp-18h] BYREF
  _DWORD *v23; // [rsp+50h] [rbp-10h]

  v22 = -2147483627;
  v6 = 0LL;
  v23 = 0LL;
  v8 = WindowsDuplicateString(a3, &newString);
  if ( v8 < 0 )
  {
    newString = 0LL;
    goto LABEL_42;
  }
  v9 = (_DWORD *)(a1 + 120);
  v10 = (_DWORD *)(a1 + 128);
  v21 = (_DWORD *)(a1 + 120);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( !*v10 )
      *v10 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  v11 = *(_DWORD *)(a1 + 88);
  if ( a4 )
    a2 = *(_DWORD *)(a1 + 88);
  if ( a2 <= v11 )
  {
    if ( v11 >= 0x7FFFFFFF )
    {
      v8 = -2147024882;
      goto LABEL_35;
    }
    v8 = -2147483627;
    if ( !*(_DWORD *)(a1 + 172) )
    {
      v8 = 0;
      if ( *(int *)(a1 + 168) > 0 )
      {
        v6 = (_DWORD *)(a1 + 172);
        *(_DWORD *)(a1 + 172) = 1;
      }
    }
    v23 = v6;
    v22 = v8;
    if ( v8 < 0 )
    {
      RoOriginateError((unsigned int)v8, 0LL);
LABEL_34:
      v9 = v21;
      goto LABEL_35;
    }
    v12 = *(_DWORD *)(a1 + 92);
    if ( *(_DWORD *)(a1 + 88) + 1 > v12 )
    {
      v13 = v12 >> 1;
      if ( v12 + 1 > (v12 >> 1) + v12 )
        v13 = 1;
      v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
             a1,
             v12 + v13);
    }
    if ( v8 < 0 )
      goto LABEL_34;
    v14 = *(_DWORD *)(a1 + 88);
    if ( a2 < v14 )
    {
      v15 = *(_QWORD *)(a1 + 104);
      v16 = 8LL * (v14 - a2);
      v17 = (void *)(v15 + 8LL * (a2 + 1));
      if ( v16 )
      {
        if ( !v17 || !(v15 + 8LL * a2) )
        {
          *(_DWORD *)_o__errno(v17, v15) = 22;
LABEL_30:
          invalid_parameter_noinfo();
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          goto LABEL_32;
        }
        if ( 8 * (unsigned __int64)(*(_DWORD *)(a1 + 92) - a2 - 1) < v16 )
        {
          *(_DWORD *)_o__errno(v17, v15) = 34;
          goto LABEL_30;
        }
        memmove_0(v17, (const void *)(v15 + 8LL * a2), v16);
      }
    }
LABEL_32:
    if ( v8 >= 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * a2) = newString;
      newString = 0LL;
      ++*(_DWORD *)(a1 + 88);
      ++*(_DWORD *)(a1 + 136);
    }
    goto LABEL_34;
  }
  v8 = -2147483637;
  RoOriginateError(2147483659LL, 0LL);
LABEL_35:
  if ( v9 )
  {
    if ( *v9 == 1 )
      *v10 += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
    v21 = 0LL;
  }
  if ( v8 >= 0 )
  {
    v19 = a2;
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v22,
           (RTL_SRWLOCK *)(a1 + 144),
           a1 + 16,
           1,
           v19);
  }
LABEL_42:
  WindowsDeleteString(newString);
  newString = 0LL;
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v8;
}
