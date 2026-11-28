/*
 * XREFs of ?DeInit@SessionInfoItem@GamingAudio@@QAEXXZ @ 0x10278C68
 * Callers:
 *     ?SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z @ 0x10279EDA (-SessionInfoItemDeleter@GamingAudio@@YGXPAVSessionInfoItem@1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DeInit@SessionInfoItem@GamingAudio@@QAEXXZ @ 0x10278C68
 * Reason: Hex-Rays returned no pseudocode for 0x10278C68
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010278C68: mov     edi, edi
 * 0000000010278C6A: push    ebp; char *
 * 0000000010278C6B: mov     ebp, esp
 * 0000000010278C6D: push    edi; unsigned int
 * 0000000010278C6E: mov     edi, ecx
 * 0000000010278C70: mov     ecx, [edi+2CCh]
 * 0000000010278C76: test    ecx, ecx
 * 0000000010278C78: jz      short loc_10278CA4
 * 0000000010278C7A: mov     eax, [ecx]
 * 0000000010278C7C: push    esi
 * 0000000010278C7D: push    edi
 * 0000000010278C7E: push    ecx
 * 0000000010278C7F: mov     esi, [eax+2Ch]
 * 0000000010278C82: mov     ecx, esi; this
 * 0000000010278C84: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010278C8A: call    esi
 * 0000000010278C8C: pop     esi
 * 0000000010278C8D: test    eax, eax
 * 0000000010278C8F: jns     short loc_10278CA4
 * 0000000010278C91: mov     ecx, [ebp+4]
 * 0000000010278C94: mov     edx, 0A9h
 * 0000000010278C99: push    eax; void *
 * 0000000010278C9A: push    offset aShellTwinuiGam_0; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010278C9F: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010278CA4: and     dword ptr [edi+2D4h], 0
 * 0000000010278CAB: pop     edi
 * 0000000010278CAC: pop     ebp
 * 0000000010278CAD: retn
 */
