/*
 * XREFs of ?EnsureChannel@WindowManagementEvents@@UAGJXZ @ 0x103BBF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?EnsureChannel@WindowManagementEvents@@UAGJXZ @ 0x103BBF70
 * Reason: Hex-Rays returned no pseudocode for 0x103BBF70
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103BBF70: mov     edi, edi
 * 00000000103BBF72: push    ebp; char *
 * 00000000103BBF73: mov     ebp, esp
 * 00000000103BBF75: mov     eax, [ebp+this]
 * 00000000103BBF78: push    esi; unsigned int
 * 00000000103BBF79: mov     edx, [eax+10h]
 * 00000000103BBF7C: test    edx, edx
 * 00000000103BBF7E: jnz     short loc_103BBF9C
 * 00000000103BBF80: mov     edx, 10Ch
 * 00000000103BBF85: mov     esi, 80070490h
 * 00000000103BBF8A: mov     ecx, [ebp+4]
 * 00000000103BBF8D: push    esi; void *
 * 00000000103BBF8E: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 00000000103BBF93: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103BBF98: mov     eax, esi
 * 00000000103BBF9A: jmp     short loc_103BBFCE
 * 00000000103BBF9C: mov     eax, ?s_foregroundControl@WindowManagementEvents@@0V?$ComPtr@UITrustedComponentForegroundControl@@@WRL@Microsoft@@A; Microsoft::WRL::ComPtr<ITrustedComponentForegroundControl> WindowManagementEvents::s_foregroundControl
 * 00000000103BBFA1: test    eax, eax
 * 00000000103BBFA3: jnz     short loc_103BBFAC
 * 00000000103BBFA5: mov     edx, 10Dh
 * 00000000103BBFAA: jmp     short loc_103BBF85
 * 00000000103BBFAC: mov     ecx, [eax]
 * 00000000103BBFAE: push    1
 * 00000000103BBFB0: push    edx
 * 00000000103BBFB1: push    eax
 * 00000000103BBFB2: mov     esi, [ecx+1Ch]
 * 00000000103BBFB5: mov     ecx, esi; this
 * 00000000103BBFB7: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103BBFBD: call    esi
 * 00000000103BBFBF: mov     esi, eax
 * 00000000103BBFC1: test    esi, esi
 * 00000000103BBFC3: jns     short loc_103BBFCC
 * 00000000103BBFC5: mov     edx, 10Eh
 * 00000000103BBFCA: jmp     short loc_103BBF8A
 * 00000000103BBFCC: xor     eax, eax
 * 00000000103BBFCE: pop     esi
 * 00000000103BBFCF: pop     ebp
 * 00000000103BBFD0: retn    4
 */
