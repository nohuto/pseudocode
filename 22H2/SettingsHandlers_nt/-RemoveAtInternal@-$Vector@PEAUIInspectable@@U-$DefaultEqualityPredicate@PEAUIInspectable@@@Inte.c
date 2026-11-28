/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180039498
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x180035D80 (-RemoveAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Col.c)
 *     ?RemoveAtEnd@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180035DB0 (-RemoveAtEnd@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x180171CF0 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180038C20 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x18003A4D8 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ?ResizeStorage@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x18003B840 (-ResizeStorage@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Interna.c)
 *     _invalid_parameter_noinfo @ 0x180226B42 (_invalid_parameter_noinfo.c)
 *     memmove_0 @ 0x18022A7B7 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v6; // r14
  _DWORD *v7; // rbx
  RTL_SRWLOCK *v8; // r15
  unsigned int v9; // eax
  int v10; // edi
  __int64 v11; // rax
  __int128 v12; // xmm6
  int v13; // ecx
  size_t v14; // r8
  __int64 v15; // rdx
  void *v16; // rcx
  unsigned int v17; // r8d
  unsigned int v18; // edx
  unsigned int v20; // [rsp+20h] [rbp-60h]
  _DWORD *v21; // [rsp+30h] [rbp-50h]
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  int v23; // [rsp+60h] [rbp-20h] BYREF
  _DWORD *v24; // [rsp+68h] [rbp-18h]

  v23 = -2147483627;
  v6 = 0LL;
  v24 = 0LL;
  *(_QWORD *)&v22 = 0LL;
  BYTE8(v22) = 0;
  v7 = (_DWORD *)(a1 + 120);
  v21 = (_DWORD *)(a1 + 120);
  v8 = (RTL_SRWLOCK *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( !LODWORD(v8->Ptr) )
      LODWORD(v8->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  v9 = *(_DWORD *)(a1 + 88);
  if ( a3 )
    a2 = v9 - 1;
  if ( a2 < v9 )
  {
    v6 = 0LL;
    if ( *(_DWORD *)(a1 + 172) )
    {
      v10 = -2147483627;
    }
    else
    {
      v10 = 0;
      if ( *(int *)(a1 + 168) > 0 )
      {
        *(_DWORD *)(a1 + 172) = 1;
        v6 = (_DWORD *)(a1 + 172);
      }
    }
    v24 = v6;
    v23 = v10;
    if ( v10 >= 0 )
    {
      v11 = *(_QWORD *)(a1 + 104);
      if ( *(_BYTE *)(v11 + 16LL * a2 + 8) )
        --*(_DWORD *)(a1 + 96);
      v12 = *(_OWORD *)(v11 + 16LL * a2);
      XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v22);
      v22 = v12;
      v13 = *(_DWORD *)(a1 + 88);
      if ( a2 < v13 - 1 )
      {
        v14 = 16LL * (v13 - a2 - 1);
        v15 = *(_QWORD *)(a1 + 104);
        v16 = (void *)(v15 + 16LL * a2);
        if ( v14 )
        {
          if ( v16 && v15 + 16LL * (a2 + 1) )
          {
            memmove_0(v16, (const void *)(v15 + 16LL * (a2 + 1)), v14);
          }
          else
          {
            *(_DWORD *)_o__errno(v16, v15) = 22;
            invalid_parameter_noinfo();
            v10 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
        }
      }
      if ( v10 >= 0 )
      {
        ++*(_DWORD *)(a1 + 136);
        --*(_DWORD *)(a1 + 88);
        v17 = *(_DWORD *)(a1 + 92);
        v18 = v17 / 3;
        if ( *(_DWORD *)(a1 + 88) < v17 / 3 )
        {
          if ( v17 - 1 < v17 - v18 )
            v18 = 1;
          v10 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::ResizeStorage(
                  a1,
                  v17 - v18);
        }
      }
    }
    else
    {
      RoOriginateError((unsigned int)v10, 0LL);
    }
    v7 = v21;
  }
  else
  {
    v10 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  if ( v7 )
  {
    if ( *v7 == 1 )
      LODWORD(v8->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v8);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v22);
  if ( v10 >= 0 )
  {
    v20 = a2;
    v10 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
            (__int64)&v23,
            (RTL_SRWLOCK *)(a1 + 144),
            a1 + 16,
            2,
            v20);
  }
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v10;
}
