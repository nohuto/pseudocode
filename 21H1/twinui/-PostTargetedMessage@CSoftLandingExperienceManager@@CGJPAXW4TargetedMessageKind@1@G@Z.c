/*
 * XREFs of ?PostTargetedMessage@CSoftLandingExperienceManager@@CGJPAXW4TargetedMessageKind@1@G@Z @ 0x10123E5E
 * Callers:
 *     ?ShellReadyCallback@CSoftLandingExperienceManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10123E40 (-ShellReadyCallback@CSoftLandingExperienceManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBX.c)
 *     _lambda_fb339bfe6bca9fcaaea7029bf579f94b_::operator() @ 0x10248910 (_lambda_fb339bfe6bca9fcaaea7029bf579f94b_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z @ 0x100E8EE5 (-PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?PostTargetedMessage@CSoftLandingExperienceManager@@CGJPAXW4TargetedMessageKind@1@G@Z @ 0x10123E5E
 * Reason: Hex-Rays returned no pseudocode for 0x10123E5E
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010123E5E: mov     edi, edi
 * 0000000010123E60: push    ebp; char *
 * 0000000010123E61: mov     ebp, esp
 * 0000000010123E63: push    esi; unsigned int
 * 0000000010123E64: movzx   eax, dx
 * 0000000010123E67: mov     edx, ecx
 * 0000000010123E69: push    eax; struct IUnknown *
 * 0000000010123E6A: push    0; this
 * 0000000010123E6C: call    ?PostToUIThread@ExperienceManagerUtils@@YGJPAUIUnknown@@PAXIJ@Z; ExperienceManagerUtils::PostToUIThread(IUnknown *,void *,uint,long)
 * 0000000010123E71: mov     esi, eax
 * 0000000010123E73: test    esi, esi
 * 0000000010123E75: js      loc_1019A362
 * 0000000010123E7B: mov     eax, esi
 * 0000000010123E7D: pop     esi
 * 0000000010123E7E: pop     ebp
 * 0000000010123E7F: retn    4
 * 000000001019A362: mov     ecx, [ebp+4]
 * 000000001019A365: mov     edx, 0ECh
 * 000000001019A36A: push    esi; void *
 * 000000001019A36B: push    offset aShellTwinuiExp_16; "shell\\twinui\\experiencemanagers\\core"...
 * 000000001019A370: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A375: mov     ecx, [ebp+4]
 * 000000001019A378: mov     edx, 148h
 * 000000001019A37D: push    esi; void *
 * 000000001019A37E: push    offset aShellTwinuiExp_21; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001019A383: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A388: jmp     loc_10123E7B
 */
