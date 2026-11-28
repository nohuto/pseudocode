/*
 * XREFs of ?GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18016C070
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800312A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180032A2C (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800391C8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAA_NXZ @ 0x18016FA48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@.c)
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x1801BD6CC (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18020CDBC (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     memmove_0 @ 0x18022BD57 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::GetHistory(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        struct IInspectable **a2)
{
  int SortedAccountHistory; // edi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  volatile signed __int64 *v10; // rbx
  unsigned __int64 v11; // r14
  __int64 v12; // rcx
  struct IInspectable *v13; // rcx
  unsigned __int64 i; // rbx
  __int64 v15; // rcx
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+28h] [rbp-38h]
  __int64 v19; // [rsp+30h] [rbp-30h]
  LPVOID v20; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+48h] [rbp-18h]
  __int64 v23; // [rsp+50h] [rbp-10h]
  struct IInspectable *v24; // [rsp+98h] [rbp+38h] BYREF
  volatile signed __int64 *v25; // [rsp+A0h] [rbp+40h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  SortedAccountHistory = GetSortedAccountHistory(&v20);
  if ( SortedAccountHistory < 0 )
  {
LABEL_34:
    v8 = v21;
    goto LABEL_35;
  }
  v5 = v21;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl)
    && v5 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( v5 >= (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CAccountPictureSetting *))(*(_QWORD *)this
                                                                                                 + 272LL))(this) )
    v6 = (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CAccountPictureSetting *))(*(_QWORD *)this + 272LL))(this);
  else
    v6 = v5;
  v7 = v6;
  v8 = v21;
  do
  {
    if ( v7 >= v5 )
      break;
    if ( v6 < v8 )
    {
      v9 = *((_QWORD *)v20 + v6);
      if ( v9 )
      {
        *((_QWORD *)v20 + v6) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        v8 = v21;
      }
      if ( v6 != v8 - 1 )
      {
        memmove_0((char *)v20 + 8 * v6, (char *)v20 + 8 * v6 + 8, 8 * (v8 - v6) - 8);
        v8 = v21;
      }
      v21 = --v8;
      SortedAccountHistory = 0;
    }
    else
    {
      SortedAccountHistory = -2147316575;
    }
    ++v7;
  }
  while ( SortedAccountHistory >= 0 );
  if ( SortedAccountHistory >= 0 )
  {
    v25 = 0LL;
    SortedAccountHistory = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v25);
    v10 = v25;
    if ( SortedAccountHistory >= 0 )
    {
      v11 = 0LL;
      do
      {
        if ( v11 >= v6 )
          break;
        pv = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v12 = *((_QWORD *)v20 + v11);
        v18 = -1LL;
        v19 = -1LL;
        SortedAccountHistory = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(
                                 v12,
                                 2147647488LL,
                                 &pv);
        if ( SortedAccountHistory >= 0 )
        {
          v24 = 0LL;
          SortedAccountHistory = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, &v24);
          if ( SortedAccountHistory >= 0 )
            SortedAccountHistory = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                     (__int64)v10,
                                     0,
                                     (__int64)v24,
                                     1);
          v13 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->Release)(v13);
          }
        }
        if ( pv )
          CoTaskMemFree(pv);
        ++v11;
      }
      while ( SortedAccountHistory >= 0 );
      if ( SortedAccountHistory >= 0 )
        SortedAccountHistory = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                                 (__int64)v10,
                                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                 a2);
    }
    if ( v10 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v10);
    goto LABEL_34;
  }
LABEL_35:
  if ( v20 )
  {
    for ( i = 0LL; i < v8; ++i )
    {
      v15 = *((_QWORD *)v20 + i);
      if ( v15 )
      {
        *((_QWORD *)v20 + i) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        v8 = v21;
      }
    }
    CoTaskMemFree(v20);
  }
  return (unsigned int)SortedAccountHistory;
}
