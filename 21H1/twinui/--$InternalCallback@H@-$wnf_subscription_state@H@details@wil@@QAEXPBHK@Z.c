/*
 * XREFs of ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QAEXPBHK@Z @ 0x1009E83F
 * Callers:
 *     _lambda_3568eeefb5420b21574806b0b7bc4f21_::_lambda_invoker_stdcall_ @ 0x1009E820 (_lambda_3568eeefb5420b21574806b0b7bc4f21_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ??R?$function@$$A6GXABH@Z@wistd@@QBEXABH@Z @ 0x1009E85D (--R-$function@$$A6GXABH@Z@wistd@@QBEXABH@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??$InternalCallback@H@?$wnf_subscription_state@H@details@wil@@QAEXPBHK@Z @ 0x1009E83F
 * Reason: Hex-Rays returned no pseudocode for 0x1009E83F
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001009E83F: mov     edi, edi
 * 000000001009E841: push    ebp; void *
 * 000000001009E842: mov     ebp, esp
 * 000000001009E844: cmp     [ebp+arg_4], 4
 * 000000001009E848: jnz     loc_1017F80E
 * 000000001009E84E: push    [ebp+arg_0]
 * 000000001009E851: add     ecx, 8
 * 000000001009E854: call    ??R?$function@$$A6GXABH@Z@wistd@@QBEXABH@Z; wistd::function<void (int const &)>::operator()(int const &)
 * 000000001009E859: pop     ebp
 * 000000001009E85A: retn    8
 * 000000001017F80E: mov     ecx, [ebp+4]
 * 000000001017F811: mov     edx, 382h
 * 000000001017F816: push    offset aOnecoreInterna_0; "onecore\\internal\\sdk\\inc\\wil\\Resou"...
 * 000000001017F81B: call    ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_Unexpected(void *,uint,char const *)
 * 000000001017F820: int     3; Trap to Debugger
 */
