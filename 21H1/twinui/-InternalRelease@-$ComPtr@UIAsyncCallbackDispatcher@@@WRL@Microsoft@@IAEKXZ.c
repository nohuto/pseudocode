/*
 * XREFs of ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IAEKXZ @ 0x100A7AF5
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___ @ 0x1009E962 (CreationThreadDispatcher--RunSync__lambda_8ff849397d7d11d4b977b6fd72c50624___.c)
 *     CreationThreadDispatcher::RunSync__lambda_42f15488b3bcac4c38290197ef209f02___ @ 0x1009FB58 (CreationThreadDispatcher--RunSync__lambda_42f15488b3bcac4c38290197ef209f02___.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x100A1E01 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIAsyncCall.c)
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QAEJXZ @ 0x100EB9AC (-RuntimeClassInitialize@CreationThreadDispatcher@@QAEJXZ.c)
 *     CreationThreadDispatcher::RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___ @ 0x10134C16 (CreationThreadDispatcher--RunSync__lambda_bc82a96089762a672fcb9d1419789fc5___.c)
 *     CreationThreadDispatcher::RunSync__lambda_f3869135503efd3e9179195e3582355f___ @ 0x1014ABCC (CreationThreadDispatcher--RunSync__lambda_f3869135503efd3e9179195e3582355f___.c)
 *     CreationThreadDispatcher::RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2__&_ @ 0x1014F542 (CreationThreadDispatcher--RunSync__lambda_2066f8c35504d0d17e7c4e5df820bee2__-_.c)
 *     ??1?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@QAE@XZ @ 0x101D83B6 (--1-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$RunSync@V_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@CreationThreadDispatcher@@QAEJ$$QAV_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@Z @ 0x103840F2 (--$RunSync@V_lambda_ac350b9a266cb3c91ae5942924d5ab8d_@@@CreationThreadDispatcher@@QAEJ$$QAV_lamb.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax
  int (__stdcall *v3)(_DWORD); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
