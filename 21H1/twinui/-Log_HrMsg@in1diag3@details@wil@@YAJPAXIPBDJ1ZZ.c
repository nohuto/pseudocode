/*
 * XREFs of ?Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ @ 0x101B59EB
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029D425 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@UInputDialMenuItem@@V-$alloca.c)
 *     ??$InternalCallback@G@?$wnf_array_subscription_state@G@details@wil@@QAEXPBGK@Z @ 0x102FE13A (--$InternalCallback@G@-$wnf_array_subscription_state@G@details@wil@@QAEXPBGK@Z.c)
 *     ??$InternalCallback@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QAEXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z @ 0x103B6DDE (--$InternalCallback@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@-$wnf_array_subscription_state@U_WNF_KSCAM.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x101B5C82 (-ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 */

const char *wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  int v6; // ecx
  void *retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_HrMsg(this, a2, a3, v6, v6, retaddr, 2, a4, a5, &a6);
  return a4;
}
