/*
 * XREFs of ??$CallAndHandleErrorsWithReturnType@XAAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@AAJPAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@$0A@@details@wil@@YGJAAV_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_@@AAJ$$QAPAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1022B830
 * Callers:
 *     _lambda_264f93963596e93f2156c43caa8a5f3e_::operator() @ 0x10132E92 (_lambda_264f93963596e93f2156c43caa8a5f3e_--operator().c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AAEJPAUITabThumbnail@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1022EBB8 (-SwapPlaceholderForThumbnail@CDCompShellTabThumbnail@@AAEJPAUITabThumbnail@Tabs@ComposableShell@.c)
 */

int __fastcall wil::details::CallAndHandleErrorsWithReturnType<void,_lambda_7f9517e58184e3fdb0ec2fd8680b0cb5_ &,long &,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *,0>(
        CDCompShellTabThumbnail **a1,
        int *a2,
        struct Windows::Internal::ComposableShell::Tabs::ITabThumbnail **a3)
{
  if ( *a2 >= 0 )
    CDCompShellTabThumbnail::SwapPlaceholderForThumbnail(*a1, *a3);
  return 0;
}
