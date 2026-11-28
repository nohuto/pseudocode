/*
 * XREFs of ?GetPossibleValuesHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18017BCC0
 * Callers:
 *     ?GetPossibleValues@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017BF30 (-GetPossibleValues@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017C220 (-GetPossibleValues@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800311F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800312A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180032A2C (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x18008CF78 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper(
        SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper *this,
        SystemSettings::DataModel *a2,
        SystemSettings::DataModel *a3,
        struct IInspectable **a4)
{
  int ResourceStringById; // edi
  unsigned __int16 **v8; // r8
  void *v9; // rsi
  unsigned __int16 **v10; // r8
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  volatile signed __int64 *v15; // [rsp+60h] [rbp+20h] BYREF

  v15 = 0LL;
  ResourceStringById = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v15);
  if ( ResourceStringById < 0 )
  {
LABEL_13:
    *a4 = 0LL;
    goto LABEL_14;
  }
  pv = 0LL;
  v13 = -1LL;
  v14 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a2, (unsigned __int16 **)&pv, v8);
  if ( ResourceStringById < 0 )
    goto LABEL_9;
  v9 = pv;
  ResourceStringById = SystemSettings::DataModel::AppendStringToVector((const WCHAR *)pv, (__int64)v15);
  if ( ResourceStringById < 0 )
    goto LABEL_10;
  if ( v9 )
  {
    CoTaskMemFree(v9);
    pv = 0LL;
  }
  v13 = -1LL;
  v14 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a3, (unsigned __int16 **)&pv, v10);
  if ( ResourceStringById < 0 )
  {
LABEL_9:
    v9 = pv;
  }
  else
  {
    v9 = pv;
    ResourceStringById = SystemSettings::DataModel::AppendStringToVector((const WCHAR *)pv, (__int64)v15);
    if ( ResourceStringById >= 0 )
      ResourceStringById = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                             (__int64)v15,
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             a4);
  }
LABEL_10:
  if ( v9 )
    CoTaskMemFree(v9);
  if ( ResourceStringById < 0 )
    goto LABEL_13;
LABEL_14:
  if ( v15 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v15);
  return (unsigned int)ResourceStringById;
}
