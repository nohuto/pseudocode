/*
 * XREFs of ??$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QAEXPBUWnfContentIdPathData@Triggers@CreativeFramework@@K@Z @ 0x102481DB
 * Callers:
 *     _lambda_55bc98fb6cae96f634af68372abf4140_::_lambda_invoker_stdcall_ @ 0x102480A0 (_lambda_55bc98fb6cae96f634af68372abf4140_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??R?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QBEXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z @ 0x101B4C3B (--R-$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QBEXABU_POWER_SCENARI.c)
 */

/*
 * Hex-Rays decompilation failed for ??$InternalCallback@UWnfContentIdPathData@Triggers@CreativeFramework@@@?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QAEXPBUWnfContentIdPathData@Triggers@CreativeFramework@@K@Z @ 0x102481DB
 * Reason: Hex-Rays returned no pseudocode for 0x102481DB
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102481DB: mov     edi, edi
 * 00000000102481DD: push    ebp; void *
 * 00000000102481DE: mov     ebp, esp
 * 00000000102481E0: cmp     [ebp+arg_4], 400h
 * 00000000102481E7: jz      short loc_102481FB
 * 00000000102481E9: mov     ecx, [ebp+4]
 * 00000000102481EC: mov     edx, 382h
 * 00000000102481F1: push    offset aOnecoreInterna_3; "onecore\\internal\\sdk\\inc\\wil\\resou"...
 * 00000000102481F6: call    ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_Unexpected(void *,uint,char const *)
 * 00000000102481FB: push    [ebp+arg_0]
 * 00000000102481FE: add     ecx, 8
 * 0000000010248201: call    ??R?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QBEXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z; wistd::function<void (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>::operator()(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)
 * 0000000010248206: pop     ebp
 * 0000000010248207: retn    8
 */
