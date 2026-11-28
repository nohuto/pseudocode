/*
 * XREFs of ??$InternalCallback@G@?$wnf_array_subscription_state@G@details@wil@@QAEXPBGK@Z @ 0x102FE13A
 * Callers:
 *     _lambda_145053e798d1df391b855b7a9baa0d98_::_lambda_invoker_stdcall_ @ 0x102FE0B0 (_lambda_145053e798d1df391b855b7a9baa0d98_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ @ 0x101B59EB (-Log_HrMsg@in1diag3@details@wil@@YAJPAXIPBDJ1ZZ.c)
 *     ??R?$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QBEXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z @ 0x102FE2DF (--R-$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QBEXPBU_WNF_KSCAMERA_STREAMSTA.c)
 */

const char *__stdcall wil::details::wnf_array_subscription_state<unsigned short>::InternalCallback<unsigned short>(
        char a1,
        unsigned int a2)
{
  const char *savedregs; // [esp+0h] [ebp+0h]
  wil::details::in1diag3 *retaddr; // [esp+4h] [ebp+4h]

  if ( (a2 & 1) != 0 )
    return wil::details::in1diag3::Log_HrMsg(
             retaddr,
             (void *)0x3C8,
             (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)0x8000FFFF,
             (int)"Inconsistent state data size in WNF callback",
             savedregs);
  else
    return (const char *)wistd::function<void __stdcall (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned int)>::operator()(
                           a1,
                           a2 >> 1);
}
