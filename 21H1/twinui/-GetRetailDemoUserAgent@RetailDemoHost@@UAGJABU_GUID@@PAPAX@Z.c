/*
 * XREFs of ?GetRetailDemoUserAgent@RetailDemoHost@@UAGJABU_GUID@@PAPAX@Z @ 0x10349450
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetRetailDemoUserAgent@RetailDemoHost@@UAGJABU_GUID@@PAPAX@Z @ 0x10349450
 * Reason: Hex-Rays returned no pseudocode for 0x10349450
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010349450: mov     edi, edi
 * 0000000010349452: push    ebp; char *
 * 0000000010349453: mov     ebp, esp
 * 0000000010349455: mov     edx, [ebp+arg_8]
 * 0000000010349458: mov     eax, [ebp+this]
 * 000000001034945B: and     dword ptr [edx], 0
 * 000000001034945E: mov     ecx, [eax+0Ch]
 * 0000000010349461: test    ecx, ecx
 * 0000000010349463: jnz     short loc_1034946C
 * 0000000010349465: mov     eax, 80004001h
 * 000000001034946A: jmp     short loc_1034949E
 * 000000001034946C: mov     eax, [ecx]
 * 000000001034946E: push    esi; unsigned int
 * 000000001034946F: push    edx
 * 0000000010349470: push    [ebp+arg_4]
 * 0000000010349473: mov     esi, [eax]
 * 0000000010349475: push    ecx
 * 0000000010349476: mov     ecx, esi; this
 * 0000000010349478: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001034947E: call    esi
 * 0000000010349480: mov     esi, eax
 * 0000000010349482: test    esi, esi
 * 0000000010349484: jns     short loc_1034949B
 * 0000000010349486: mov     ecx, [ebp+4]
 * 0000000010349489: push    esi; void *
 * 000000001034948A: push    offset aShellTwinuiRet; "shell\\twinui\\retaildemohost\\service"...
 * 000000001034948F: push    47h ; 'G'
 * 0000000010349491: pop     edx
 * 0000000010349492: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010349497: mov     eax, esi
 * 0000000010349499: jmp     short loc_1034949D
 * 000000001034949B: xor     eax, eax
 * 000000001034949D: pop     esi
 * 000000001034949E: pop     ebp
 * 000000001034949F: retn    0Ch
 */
