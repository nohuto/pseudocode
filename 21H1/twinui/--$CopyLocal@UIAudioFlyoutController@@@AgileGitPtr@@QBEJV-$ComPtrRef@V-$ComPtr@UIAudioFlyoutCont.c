/*
 * XREFs of ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x103B6DA9
 * Callers:
 *     wistd::__function::__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x10123830 (wistd--__function--__func__lambda_bdd72f35d846485b4a48e2c46425a302__void___stdcall(__ea_10123830.c)
 *     _lambda_4d66c024ddca8c1535f0079c90fcb1a9_::operator() @ 0x10151376 (_lambda_4d66c024ddca8c1535f0079c90fcb1a9_--operator().c)
 *     _lambda_75de6efd77d4253c84fb7e6b23f412c7_::operator() @ 0x103B6EFD (_lambda_75de6efd77d4253c84fb7e6b23f412c7_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall AgileGitPtr::CopyLocal<IAudioFlyoutController>(Microsoft::WRL::AgileRef *this, void **a2)
{
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)a2);
  if ( *(_DWORD *)this )
    return Microsoft::WRL::AgileRef::InternalResolve(this, &_GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465, a2);
  *a2 = 0;
  return -2147024809;
}
