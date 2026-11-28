/*
 * XREFs of ?SetAt@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIInspectable@@@Z @ 0x180035B00
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180038C20 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x18003A4D8 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@PEAUIInspectable@@@Z @ 0x18003A55C (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     _invalid_parameter_noinfo @ 0x180226B42 (_invalid_parameter_noinfo.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r13
  char v5; // r12
  _DWORD *v6; // r14
  int v7; // edi
  _DWORD *v8; // rbx
  _DWORD *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int128 *v12; // rcx
  __int128 v13; // xmm6
  __int128 v15; // [rsp+48h] [rbp-19h] BYREF
  __int128 v16; // [rsp+58h] [rbp-9h]
  __int128 v17; // [rsp+68h] [rbp+7h] BYREF
  int v18; // [rsp+78h] [rbp+17h] BYREF
  _DWORD *v19; // [rsp+80h] [rbp+1Fh]

  v3 = a2;
  v18 = -2147483627;
  v5 = 0;
  v6 = 0LL;
  v19 = 0LL;
  *(_QWORD *)&v17 = 0LL;
  BYTE8(v17) = 0;
  *(_QWORD *)&v15 = 0LL;
  BYTE8(v15) = 0;
  v7 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>(&v15, a3);
  if ( v7 >= 0 )
  {
    v8 = (_DWORD *)(a1 + 120);
    v9 = (_DWORD *)(a1 + 128);
    if ( *(_DWORD *)(a1 + 120) == 1 )
    {
      if ( !*v9 )
        *v9 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
    if ( (unsigned int)v3 < *(_DWORD *)(a1 + 88) )
    {
      v10 = *(unsigned int *)(a1 + 168);
      v6 = 0LL;
      if ( *(_DWORD *)(a1 + 172) )
      {
        v7 = -2147483627;
      }
      else
      {
        v7 = 0;
        if ( (int)v10 > 0 )
        {
          *(_DWORD *)(a1 + 172) = 1;
          v6 = (_DWORD *)(a1 + 172);
        }
      }
      v19 = v6;
      v18 = v7;
      if ( v7 >= 0 )
      {
        *(_QWORD *)&v16 = 0LL;
        BYTE8(v16) = 0;
        v11 = 16 * v3;
        v12 = (__int128 *)(16 * v3 + *(_QWORD *)(a1 + 104));
        if ( v12 )
        {
          v13 = *v12;
          v16 = *v12;
          v5 = BYTE8(v16);
        }
        else
        {
          *(_DWORD *)_o__errno(0LL, v10) = 22;
          invalid_parameter_noinfo();
          v7 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v13 = v16;
        }
        if ( v7 >= 0 )
        {
          *(_OWORD *)(v11 + *(_QWORD *)(a1 + 104)) = v15;
          *(_QWORD *)&v15 = 0LL;
          BYTE8(v15) = 0;
          ++*(_DWORD *)(a1 + 136);
          XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v17);
          v17 = v13;
          if ( *(_BYTE *)(v11 + *(_QWORD *)(a1 + 104) + 8) )
            ++*(_DWORD *)(a1 + 96);
          if ( v5 )
            --*(_DWORD *)(a1 + 96);
        }
      }
      else
      {
        RoOriginateError((unsigned int)v7, 0LL);
      }
      v8 = (_DWORD *)(a1 + 120);
    }
    else
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v8 )
    {
      if ( *v8 == 1 )
        *v9 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
  }
  else
  {
    *(_QWORD *)&v15 = 0LL;
    BYTE8(v15) = 0;
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v15);
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v17);
  if ( v7 >= 0 )
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (unsigned int)&v18,
           (int)a1 + 144,
           a1 != 0 ? a1 + 16 : 0,
           3,
           v3);
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v7;
}
