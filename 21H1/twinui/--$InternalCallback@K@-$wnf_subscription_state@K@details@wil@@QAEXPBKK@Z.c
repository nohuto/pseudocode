/*
 * XREFs of ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QAEXPBKK@Z @ 0x1009EEEF
 * Callers:
 *     _lambda_c4ee262c44d214e2c02c87cf0c4dc391_::_lambda_invoker_stdcall_ @ 0x1009EED0 (_lambda_c4ee262c44d214e2c02c87cf0c4dc391_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ??R?$function@$$A6GXABK@Z@wistd@@QBEXABK@Z @ 0x1009EF0D (--R-$function@$$A6GXABK@Z@wistd@@QBEXABK@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QAEXPBKK@Z @ 0x1009EEEF
 * Reason: Hex-Rays returned no pseudocode for 0x1009EEEF
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001009EEEF: mov     edi, edi
 * 000000001009EEF1: push    ebp
 * 000000001009EEF2: mov     ebp, esp
 * 000000001009EEF4: cmp     [ebp+arg_4], 4
 * 000000001009EEF8: jnz     loc_1017F80E
 * 000000001009EEFE: push    [ebp+arg_0]
 * 000000001009EF01: add     ecx, 8
 * 000000001009EF04: call    ??R?$function@$$A6GXABK@Z@wistd@@QBEXABK@Z; wistd::function<void (ulong const &)>::operator()(ulong const &)
 * 000000001009EF09: pop     ebp
 * 000000001009EF0A: retn    8
 * 000000001017F80E: mov     ecx, [ebp+4]
 * 000000001017F811: mov     edx, 382h
 * 000000001017F816: push    offset aOnecoreInterna_0; "onecore\\internal\\sdk\\inc\\wil\\Resou"...
 * 000000001017F81B: call    ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_Unexpected(void *,uint,char const *)
 * 000000001017F820: int     3; Trap to Debugger
 */
