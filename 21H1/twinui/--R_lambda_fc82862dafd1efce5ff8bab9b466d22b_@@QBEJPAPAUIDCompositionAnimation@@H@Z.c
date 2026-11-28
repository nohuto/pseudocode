/*
 * XREFs of ??R_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@QBEJPAPAUIDCompositionAnimation@@H@Z @ 0x10133012
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@@Z @ 0x10133810 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@@CDCom.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ??R_lambda_fc82862dafd1efce5ff8bab9b466d22b_@@QBEJPAPAUIDCompositionAnimation@@H@Z @ 0x10133012
 * Reason: Hex-Rays returned no pseudocode for 0x10133012
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010133012: mov     edi, edi
 * 0000000010133014: push    ebp; char *
 * 0000000010133015: mov     ebp, esp
 * 0000000010133017: mov     ecx, [ecx]
 * 0000000010133019: mov     eax, [ebp+arg_0]
 * 000000001013301C: push    esi; unsigned int
 * 000000001013301D: mov     edx, [ecx]
 * 000000001013301F: push    dword ptr [eax]
 * 0000000010133021: push    ecx
 * 0000000010133022: mov     esi, [edx+0Ch]
 * 0000000010133025: mov     ecx, esi; this
 * 0000000010133027: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001013302D: call    esi
 * 000000001013302F: mov     esi, eax
 * 0000000010133031: test    esi, esi
 * 0000000010133033: jns     short loc_10133048
 * 0000000010133035: mov     ecx, [ebp+4]
 * 0000000010133038: mov     edx, 357h
 * 000000001013303D: push    esi; void *
 * 000000001013303E: push    offset aShellTwinuiDco_3; "shell\\twinui\\dcompthumbnailfactory\\l"...
 * 0000000010133043: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010133048: mov     eax, esi
 * 000000001013304A: pop     esi
 * 000000001013304B: pop     ebp
 * 000000001013304C: retn    8
 */
