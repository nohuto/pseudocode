/*
 * XREFs of ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180041AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180038C20 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x18003A4D8 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ??$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@1@PEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180043E90 (--$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$G.c)
 *     _invalid_parameter_noinfo @ 0x1802280E2 (_invalid_parameter_noinfo.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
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
  int v15; // [rsp+28h] [rbp-39h]
  __int128 v16; // [rsp+48h] [rbp-19h] BYREF
  __int128 v17; // [rsp+58h] [rbp-9h]
  __int128 v18; // [rsp+68h] [rbp+7h] BYREF
  int v19; // [rsp+78h] [rbp+17h] BYREF
  _DWORD *v20; // [rsp+80h] [rbp+1Fh]

  v3 = a2;
  v19 = -2147483627;
  v5 = 0;
  v6 = 0LL;
  v20 = 0LL;
  *(_QWORD *)&v18 = 0LL;
  BYTE8(v18) = 0;
  *(_QWORD *)&v16 = 0LL;
  BYTE8(v16) = 0;
  v7 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::ISettingItem>(&v16, a3);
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
      v20 = v6;
      v19 = v7;
      if ( v7 >= 0 )
      {
        *(_QWORD *)&v17 = 0LL;
        BYTE8(v17) = 0;
        v11 = 16 * v3;
        v12 = (__int128 *)(16 * v3 + *(_QWORD *)(a1 + 104));
        if ( v12 )
        {
          v13 = *v12;
          v17 = *v12;
          v5 = BYTE8(v17);
        }
        else
        {
          *(_DWORD *)_o__errno(0LL, v10) = 22;
          invalid_parameter_noinfo();
          v7 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v13 = v17;
        }
        if ( v7 >= 0 )
        {
          *(_OWORD *)(v11 + *(_QWORD *)(a1 + 104)) = v16;
          *(_QWORD *)&v16 = 0LL;
          BYTE8(v16) = 0;
          ++*(_DWORD *)(a1 + 136);
          XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v18);
          v18 = v13;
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
    *(_QWORD *)&v16 = 0LL;
    BYTE8(v16) = 0;
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v16);
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v18);
  if ( v7 >= 0 )
  {
    v15 = v3;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v19,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v15);
  }
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v7;
}
