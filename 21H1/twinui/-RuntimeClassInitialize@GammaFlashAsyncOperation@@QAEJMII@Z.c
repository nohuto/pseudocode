/*
 * XREFs of ?RuntimeClassInitialize@GammaFlashAsyncOperation@@QAEJMII@Z @ 0x10273F79
 * Callers:
 *     ??$MakeAndInitialize@VGammaFlashAsyncOperation@@UIAsyncAction@Foundation@Windows@@AAMAAIAAI@Details@WRL@Microsoft@@YGJPAPAUIAsyncAction@Foundation@Windows@@AAMAAI2@Z @ 0x10269C7E (--$MakeAndInitialize@VGammaFlashAsyncOperation@@UIAsyncAction@Foundation@Windows@@AAMAAIAAI@Deta.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RuntimeClassInitialize@GammaFlashAsyncOperation@@QAEJMII@Z @ 0x10273F79
 * Reason: Hex-Rays returned no pseudocode for 0x10273F79
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010273F79: mov     edi, edi
 * 0000000010273F7B: push    ebp; char *
 * 0000000010273F7C: mov     ebp, esp
 * 0000000010273F7E: fld     [ebp+arg_0]
 * 0000000010273F81: mov     edx, ecx
 * 0000000010273F83: mov     eax, [ebp+arg_4]
 * 0000000010273F86: push    esi; unsigned int
 * 0000000010273F87: fst     dword ptr [edx+7Ch]
 * 0000000010273F8A: fst     dword ptr [edx+80h]
 * 0000000010273F90: fstp    dword ptr [edx+84h]
 * 0000000010273F96: mov     [edx+88h], eax
 * 0000000010273F9C: lea     ecx, [edx+90h]
 * 0000000010273FA2: mov     eax, [ebp+arg_8]
 * 0000000010273FA5: mov     [edx+8Ch], eax
 * 0000000010273FAB: xor     al, al
 * 0000000010273FAD: xchg    al, [ecx]
 * 0000000010273FAF: lea     eax, [edx+8]
 * 0000000010273FB2: mov     ecx, [eax]
 * 0000000010273FB4: push    eax
 * 0000000010273FB5: mov     esi, [ecx+34h]
 * 0000000010273FB8: mov     ecx, esi; this
 * 0000000010273FBA: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010273FC0: call    esi
 * 0000000010273FC2: mov     esi, eax
 * 0000000010273FC4: test    esi, esi
 * 0000000010273FC6: jns     short loc_10273FDF
 * 0000000010273FC8: mov     ecx, [ebp+4]
 * 0000000010273FCB: mov     edx, 0BFBh
 * 0000000010273FD0: push    esi; void *
 * 0000000010273FD1: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010273FD6: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010273FDB: mov     eax, esi
 * 0000000010273FDD: jmp     short loc_10273FE1
 * 0000000010273FDF: xor     eax, eax
 * 0000000010273FE1: pop     esi
 * 0000000010273FE2: pop     ebp
 * 0000000010273FE3: retn    0Ch
 */
