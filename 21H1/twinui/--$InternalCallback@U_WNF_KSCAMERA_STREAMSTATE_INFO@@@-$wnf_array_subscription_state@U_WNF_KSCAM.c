/*
 * XREFs of ??$InternalCallback@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QAEXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z @ 0x103B6DDE
 * Callers:
 *     _lambda_52c6bb130d1f28db87bd9b50690d14b5_::_lambda_invoker_stdcall_ @ 0x103B6D90 (_lambda_52c6bb130d1f28db87bd9b50690d14b5_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ @ 0x101B59EB (-Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ.c)
 *     ??R?$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QBEXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z @ 0x102FE2DF (--R-$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QBEXPBU_WNF_KSCAMERA_STREAMSTA.c)
 */

const char *__thiscall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::InternalCallback<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        _DWORD *this,
        char a2,
        unsigned int a3)
{
  const char *savedregs; // [esp+0h] [ebp+0h]
  wil::details::in1diag3 *retaddr; // [esp+4h] [ebp+4h]

  if ( (a3 & 0xF) != 0 )
    return wil::details::in1diag3::Log_HrMsg(
             retaddr,
             (void *)0x3C8,
             (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
             (const char *)0x8000FFFF,
             (int)"Inconsistent state data size in WNF callback",
             savedregs);
  else
    return (const char *)wistd::function<void __stdcall (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned int)>::operator()(
                           this + 2,
                           a2,
                           a3 >> 4);
}
