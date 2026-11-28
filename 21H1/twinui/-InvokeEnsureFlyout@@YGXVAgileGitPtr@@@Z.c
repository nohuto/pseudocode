/*
 * XREFs of ?InvokeEnsureFlyout@@YGXVAgileGitPtr@@@Z @ 0x103B7098
 * Callers:
 *     _lambda_7a3bf2538659b88f6c416ec25e621f97_::operator() @ 0x103B6F55 (_lambda_7a3bf2538659b88f6c416ec25e621f97_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QAE@ABV?$ComPtr@UIDCompositionScaleTransform@@@WRL@Microsoft@@@Z @ 0x10132CDB (--0_lambda_a741aed501ba1d0f113cbfddfefab93c_@@QAE@ABV-$ComPtr@UIDCompositionScaleTransform@@@WRL.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4d66c024ddca8c1535f0079c90fcb1a9___ @ 0x10151302 (Windows--Internal--ComTaskPool--QueueTask__lambda_4d66c024ddca8c1535f0079c90fcb1a9___.c)
 *     _lambda_4d66c024ddca8c1535f0079c90fcb1a9_::__lambda_4d66c024ddca8c1535f0079c90fcb1a9_ @ 0x10151357 (_lambda_4d66c024ddca8c1535f0079c90fcb1a9_--__lambda_4d66c024ddca8c1535f0079c90fcb1a9_.c)
 */

int __stdcall InvokeEnsureFlyout(int a1)
{
  int v1; // ecx
  int v3[4]; // [esp+10h] [ebp-10h] BYREF

  _lambda_a741aed501ba1d0f113cbfddfefab93c_::_lambda_a741aed501ba1d0f113cbfddfefab93c_(v3, &a1);
  Windows::Internal::ComTaskPool::QueueTask__lambda_4d66c024ddca8c1535f0079c90fcb1a9___(v1, v3);
  lambda_4d66c024ddca8c1535f0079c90fcb1a9_::__lambda_4d66c024ddca8c1535f0079c90fcb1a9_(v3);
  v3[3] = 0;
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&a1);
}
