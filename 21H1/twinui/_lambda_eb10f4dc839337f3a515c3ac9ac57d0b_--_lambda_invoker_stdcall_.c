/*
 * XREFs of _lambda_eb10f4dc839337f3a515c3ac9ac57d0b_::_lambda_invoker_stdcall_ @ 0x101237D0
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QBEXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z @ 0x101237F9 (--R-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QBEXABU__MIDL___MIDL_.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019B888 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_eb10f4dc839337f3a515c3ac9ac57d0b_::_lambda_invoker_stdcall_ @ 0x101237D0
 * Reason: Hex-Rays returned no pseudocode for 0x101237D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101237D0: mov     edi, edi
 * 00000000101237D2: push    ebp; void *
 * 00000000101237D3: mov     ebp, esp
 * 00000000101237D5: cmp     [ebp+arg_8], 0
 * 00000000101237D9: jz      short loc_101237F3
 * 00000000101237DB: cmp     [ebp+arg_18], 0Ch
 * 00000000101237DF: jnz     loc_1019A112
 * 00000000101237E5: mov     ecx, [ebp+arg_10]
 * 00000000101237E8: push    [ebp+arg_14]
 * 00000000101237EB: lea     ecx, [ecx+8]
 * 00000000101237EE: call    ??R?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QBEXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z; wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::operator()(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)
 * 00000000101237F3: xor     eax, eax
 * 00000000101237F5: pop     ebp
 * 00000000101237F6: retn    1Ch
 * 000000001019A112: mov     ecx, [ebp+4]
 * 000000001019A115: mov     edx, 382h
 * 000000001019A11A: push    offset aOnecoreInterna_3; "onecore\\internal\\sdk\\inc\\wil\\resou"...
 * 000000001019A11F: call    ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_Unexpected(void *,uint,char const *)
 * 000000001019A124: int     3; Trap to Debugger
 */
