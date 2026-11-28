/*
 * XREFs of ??R?$function@$$A6GXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z@wistd@@QBEXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@I@Z @ 0x102FE2DF
 * Callers:
 *     ??$InternalCallback@G@?$wnf_array_subscription_state@G@details@wil@@QAEXPBGK@Z @ 0x102FE13A (--$InternalCallback@G@-$wnf_array_subscription_state@G@details@wil@@QAEXPBGK@Z.c)
 *     ??$InternalCallback@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QAEXPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@K@Z @ 0x103B6DDE (--$InternalCallback@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@-$wnf_array_subscription_state@U_WNF_KSCAM.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::function<void __stdcall (_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned int)>::operator()(
        _DWORD *this,
        char a2,
        char a3)
{
  int v3; // edi

  v3 = this[16];
  if ( !v3 )
    __fastfail(7u);
  return (*(int (__thiscall **)(int, char *, char *))(*(_DWORD *)v3 + 16))(v3, &a2, &a3);
}
