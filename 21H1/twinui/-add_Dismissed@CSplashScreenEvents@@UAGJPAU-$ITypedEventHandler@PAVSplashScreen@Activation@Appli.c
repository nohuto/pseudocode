/*
 * XREFs of ?add_Dismissed@CSplashScreenEvents@@UAGJPAU?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x103A5890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_2736e253e9288a8a0d3557fa1186185f___ @ 0x103A50F9 (Windows--Internal--ComTaskPool--QueueTask__lambda_2736e253e9288a8a0d3557fa1186185f___.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x103A5502 (-Add@-$GitEventSource@U-$ITypedEventHandler@PAVSplashScreen@Activation@ApplicationModel@Windows@.c)
 */

int __stdcall CSplashScreenEvents::add_Dismissed(int a1, int a2, _DWORD *a3)
{
  int v3; // esi
  int v4; // ecx
  int v6; // [esp+8h] [ebp-14h] BYREF
  int v7; // [esp+Ch] [ebp-10h] BYREF
  int v8; // [esp+10h] [ebp-Ch] BYREF
  int v9; // [esp+14h] [ebp-8h] BYREF
  int v10; // [esp+18h] [ebp-4h] BYREF

  *a3 = 0;
  a3[1] = 0;
  if ( !a2 )
    return -2147467261;
  if ( !*(_BYTE *)(a1 + 29) && *(_BYTE *)(a1 + 28) )
    return Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
             (RTL_SRWLOCK *)(a1 + 32),
             a2,
             a3);
  v8 = a2;
  v9 = 0;
  v10 = 2;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v9);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &v9,
         (int)&_GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe,
         &v8,
         &v10);
  if ( v3 >= 0 )
  {
    v10 = 0;
    v8 = 2;
    v7 = a1;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v10);
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &v10,
           (int)&_GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24,
           &v7,
           &v8);
    if ( v3 >= 0 )
    {
      v6 = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v6);
      v7 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v7);
      v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_2736e253e9288a8a0d3557fa1186185f___(v4, &v6);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v7);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v6);
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v9);
  return v3;
}
