/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10c419a30407ed70e4582523ca9a1ad4___::Run @ 0x10140FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A4C86 (-_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_10c419a30407ed70e4582523ca9a1ad4___::Run @ 0x10140FB0
 * Reason: Hex-Rays returned no pseudocode for 0x10140FB0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010140FB0: mov     edi, edi
 * 0000000010140FB2: push    ebp; unsigned int
 * 0000000010140FB3: mov     ebp, esp
 * 0000000010140FB5: mov     ecx, [ebp+arg_0]
 * 0000000010140FB8: movzx   eax, byte ptr [ecx+10h]
 * 0000000010140FBC: mov     ecx, [ecx+0Ch]; this
 * 0000000010140FBF: push    eax; bool
 * 0000000010140FC0: call    ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AAEJ_N@Z; InputDialMenuStateModel::_ProcessMultitaskViewEvent(bool)
 * 0000000010140FC5: test    eax, eax
 * 0000000010140FC7: jns     short loc_10140FDC
 * 0000000010140FC9: mov     ecx, [ebp+4]
 * 0000000010140FCC: mov     edx, 480h
 * 0000000010140FD1: push    eax; void *
 * 0000000010140FD2: push    offset aShellTwinuiInp_1; "shell\\twinui\\inputdial\\experienceman"...
 * 0000000010140FD7: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010140FDC: pop     ebp
 * 0000000010140FDD: retn    4
 */
