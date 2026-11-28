/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_bed223f88e7b46ddc5f1272044670b36__&__1_long___lambda_bed223f88e7b46ddc5f1272044670b36__&_ @ 0x1033EDCF
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsyncCallback@@@Z @ 0x103403F0 (-DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsync.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QAE@XZ @ 0x100EE74A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QAE@X.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_bed223f88e7b46ddc5f1272044670b36_::_lambda_bed223f88e7b46ddc5f1272044670b36_ @ 0x1033FCB6 (_lambda_bed223f88e7b46ddc5f1272044670b36_--_lambda_bed223f88e7b46ddc5f1272044670b36_.c)
 */

int *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IAsyncCallback::___long__::DelegateInvokeHelper_IAsyncCallback__lambda_bed223f88e7b46ddc5f1272044670b36_____1_long___lambda_bed223f88e7b46ddc5f1272044670b36____(
        int *a1,
        int a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x3Cu);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>(v4);
    lambda_bed223f88e7b46ddc5f1272044670b36_::_lambda_bed223f88e7b46ddc5f1272044670b36_(a2);
    *v5 = &off_1000F62C;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(*a1);
    *a1 = (int)v5;
  }
  return a1;
}
