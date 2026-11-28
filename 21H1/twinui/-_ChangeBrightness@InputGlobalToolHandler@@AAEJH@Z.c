/*
 * XREFs of ?_ChangeBrightness@InputGlobalToolHandler@@AAEJH@Z @ 0x102A8B35
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetBrightness@CBacklightController@@QAEJE@Z @ 0x102A8192 (-SetBrightness@CBacklightController@@QAEJE@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_ChangeBrightness@InputGlobalToolHandler@@AAEJH@Z @ 0x102A8B35
 * Reason: Hex-Rays returned no pseudocode for 0x102A8B35
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102A8B35: mov     edi, edi
 * 00000000102A8B37: push    ebp; char *
 * 00000000102A8B38: mov     ebp, esp
 * 00000000102A8B3A: mov     eax, [ebp+arg_0]
 * 00000000102A8B3D: push    esi; unsigned int
 * 00000000102A8B3E: test    eax, eax
 * 00000000102A8B40: jnz     short loc_102A8B59
 * 00000000102A8B42: mov     ecx, [ebp+4]
 * 00000000102A8B45: mov     edx, 134h
 * 00000000102A8B4A: push    80070057h; void *
 * 00000000102A8B4F: push    offset aShellTwinuiInp_4; "shell\\twinui\\inputdial\\experienceman"...
 * 00000000102A8B54: call    ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Throw_Hr(void *,uint,char const *,long)
 * 00000000102A8B59: mov     edx, [ecx+10h]
 * 00000000102A8B5C: test    edx, edx
 * 00000000102A8B5E: jz      short loc_102A8B9C
 * 00000000102A8B60: movzx   ecx, byte ptr [edx+1]
 * 00000000102A8B64: imul    eax, 5
 * 00000000102A8B67: add     ecx, eax
 * 00000000102A8B69: cmp     ecx, 64h ; 'd'
 * 00000000102A8B6C: jl      short loc_102A8B71
 * 00000000102A8B6E: push    64h ; 'd'
 * 00000000102A8B70: pop     ecx
 * 00000000102A8B71: test    ecx, ecx
 * 00000000102A8B73: jg      short loc_102A8B77
 * 00000000102A8B75: xor     ecx, ecx
 * 00000000102A8B77: push    ecx; unsigned __int8
 * 00000000102A8B78: mov     ecx, edx; this
 * 00000000102A8B7A: call    ?SetBrightness@CBacklightController@@QAEJE@Z; CBacklightController::SetBrightness(uchar)
 * 00000000102A8B7F: mov     esi, eax
 * 00000000102A8B81: test    esi, esi
 * 00000000102A8B83: jns     short loc_102A8B9C
 * 00000000102A8B85: mov     ecx, [ebp+4]
 * 00000000102A8B88: mov     edx, 141h
 * 00000000102A8B8D: push    esi; void *
 * 00000000102A8B8E: push    offset aShellTwinuiInp_4; "shell\\twinui\\inputdial\\experienceman"...
 * 00000000102A8B93: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102A8B98: mov     eax, esi
 * 00000000102A8B9A: jmp     short loc_102A8B9E
 * 00000000102A8B9C: xor     eax, eax
 * 00000000102A8B9E: pop     esi
 * 00000000102A8B9F: pop     ebp
 * 00000000102A8BA0: retn    4
 */
