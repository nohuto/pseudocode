/*
 * XREFs of ??$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QAEXPBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@K@Z @ 0x101B44C8
 * Callers:
 *     _lambda_6122d9faa959124f80e71c6558a87cc8_::_lambda_invoker_stdcall_ @ 0x101B4280 (_lambda_6122d9faa959124f80e71c6558a87cc8_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??R?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QBEXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z @ 0x101B4C3B (--R-$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QBEXABU_POWER_SCENARI.c)
 */

/*
 * Hex-Rays decompilation failed for ??$InternalCallback@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QAEXPBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@K@Z @ 0x101B44C8
 * Reason: Hex-Rays returned no pseudocode for 0x101B44C8
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101B44C8: mov     edi, edi
 * 00000000101B44CA: push    ebp; void *
 * 00000000101B44CB: mov     ebp, esp
 * 00000000101B44CD: cmp     [ebp+arg_4], 18h
 * 00000000101B44D1: jz      short loc_101B44E5
 * 00000000101B44D3: mov     ecx, [ebp+4]
 * 00000000101B44D6: mov     edx, 382h
 * 00000000101B44DB: push    offset aOnecoreInterna_0; "onecore\\internal\\sdk\\inc\\wil\\Resou"...
 * 00000000101B44E0: call    ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_Unexpected(void *,uint,char const *)
 * 00000000101B44E5: push    [ebp+arg_0]
 * 00000000101B44E8: add     ecx, 8
 * 00000000101B44EB: call    ??R?$function@$$A6GXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@QBEXABU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z; wistd::function<void (_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)>::operator()(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)
 * 00000000101B44F0: pop     ebp
 * 00000000101B44F1: retn    8
 */
