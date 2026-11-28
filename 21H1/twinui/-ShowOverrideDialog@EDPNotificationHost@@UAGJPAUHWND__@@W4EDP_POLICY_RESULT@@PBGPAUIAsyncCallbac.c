/*
 * XREFs of ?ShowOverrideDialog@EDPNotificationHost@@UAGJPAUHWND__@@W4EDP_POLICY_RESULT@@PBGPAUIAsyncCallback@@@Z @ 0x10355E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10119A30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_10119A30.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101E9A47 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101E9A47.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6e2c11cf232db53bace4e974ef4bae41___ @ 0x10355615 (Windows--Internal--ComTaskPool--QueueTask__lambda_6e2c11cf232db53bace4e974ef4bae41___.c)
 *     _lambda_6e2c11cf232db53bace4e974ef4bae41_::_lambda_6e2c11cf232db53bace4e974ef4bae41__0 @ 0x1035574E (_lambda_6e2c11cf232db53bace4e974ef4bae41_--_lambda_6e2c11cf232db53bace4e974ef4bae41__0.c)
 */

void *__stdcall EDPNotificationHost::ShowOverrideDialog(int a1, int a2, int a3, unsigned __int16 *a4, int *a5)
{
  _DWORD *v5; // eax
  int v6; // ecx
  void *v7; // edi
  int v9; // [esp-4h] [ebp-4Ch]
  unsigned int v10; // [esp+0h] [ebp-48h]
  const char *v11; // [esp+4h] [ebp-44h]
  int v12; // [esp+8h] [ebp-40h]
  int *v13; // [esp+10h] [ebp-38h] BYREF
  volatile signed __int32 *v14; // [esp+14h] [ebp-34h] BYREF
  int v15[3]; // [esp+18h] [ebp-30h] BYREF
  __int16 v16; // [esp+24h] [ebp-24h]
  _DWORD v17[4]; // [esp+28h] [ebp-20h] BYREF
  int v18; // [esp+38h] [ebp-10h]
  int *v19; // [esp+44h] [ebp-4h] BYREF
  int retaddr; // [esp+4Ch] [ebp+4h]

  v13 = a5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v13);
  v14 = (volatile signed __int32 *)(a1 - 52);
  if ( a1 != 52 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>>::InternalAddRef((volatile signed __int32 *)(a1 - 52));
  memset(v15, 0, sizeof(v15));
  v16 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(v15, a4, 0xFFFFFFFF);
  v5 = lambda_6e2c11cf232db53bace4e974ef4bae41_::_lambda_6e2c11cf232db53bace4e974ef4bae41__0(
         v17,
         v15,
         &v14,
         &a2,
         &a3,
         &v13);
  v7 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_6e2c11cf232db53bace4e974ef4bae41___(v6, (int)v5);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v19);
  if ( v18 )
  {
    v9 = v18;
    v18 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(v9);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v17);
  if ( (int)v7 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      339,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      v7,
      v10,
      v11,
      v12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v15);
  if ( a1 != 52 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(a1 - 52);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v13);
  return v7;
}
