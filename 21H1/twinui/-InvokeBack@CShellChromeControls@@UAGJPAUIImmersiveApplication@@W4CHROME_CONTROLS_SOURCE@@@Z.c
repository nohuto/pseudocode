/*
 * XREFs of ?InvokeBack@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E8260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874_____lambda_771085a4ee1ef28803d6529762ce4874___ @ 0x101E7C31 (Microsoft--WRL--Details--Make_CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874_.c)
 */

void *__stdcall CShellChromeControls::InvokeBack(int a1, int a2, int a3)
{
  int **CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874_____lambda_771085a4ee1ef28803d6529762ce4874; // eax
  int *v4; // esi
  int *v5; // eax
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int *v11; // [esp+8h] [ebp-10h] BYREF
  int v12; // [esp+Ch] [ebp-Ch] BYREF
  int *v13; // [esp+10h] [ebp-8h] BYREF
  int v14; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v12 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v12);
  v14 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v14);
  CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874_____lambda_771085a4ee1ef28803d6529762ce4874 = Microsoft::WRL::Details::Make_CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874_____lambda_771085a4ee1ef28803d6529762ce4874___(&v13, &v14);
  v4 = *CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874_____lambda_771085a4ee1ef28803d6529762ce4874;
  *CAsyncCallbackWithLambda__lambda_771085a4ee1ef28803d6529762ce4874_____lambda_771085a4ee1ef28803d6529762ce4874 = 0;
  v5 = v13;
  v11 = v4;
  if ( v13 )
  {
    v13 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Release(v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a2 + 168))(
                 *(_DWORD *)(*(_DWORD *)a2 + 168),
                 a2,
                 v4);
  v7 = v6;
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      238,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v6,
      v9,
      v10,
      (int)v11);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v7;
}
