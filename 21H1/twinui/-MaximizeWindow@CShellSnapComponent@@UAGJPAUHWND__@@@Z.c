/*
 * XREFs of ?MaximizeWindow@CShellSnapComponent@@UAGJPAUHWND__@@@Z @ 0x10386340
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?MaximizeWindow@CShellSnapComponent@@UAGJPAUHWND__@@@Z @ 0x10386340
 * Reason: Hex-Rays returned no pseudocode for 0x10386340
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010386340: mov     edi, edi
 * 0000000010386342: push    ebp; char *
 * 0000000010386343: mov     ebp, esp
 * 0000000010386345: mov     eax, ?s_spTrustedComponentForegroundControl@CShellSnapComponent@@0V?$ComPtr@UITrustedComponentForegroundControl@@@WRL@Microsoft@@A; Microsoft::WRL::ComPtr<ITrustedComponentForegroundControl> CShellSnapComponent::s_spTrustedComponentForegroundControl
 * 000000001038634A: push    esi; unsigned int
 * 000000001038634B: test    eax, eax
 * 000000001038634D: jnz     short loc_1038635B
 * 000000001038634F: mov     esi, 8007139Fh
 * 0000000010386354: mov     edx, 203h
 * 0000000010386359: jmp     short loc_10386379
 * 000000001038635B: mov     ecx, [eax]
 * 000000001038635D: push    [ebp+arg_4]
 * 0000000010386360: push    eax
 * 0000000010386361: mov     esi, [ecx+20h]
 * 0000000010386364: mov     ecx, esi; this
 * 0000000010386366: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001038636C: call    esi
 * 000000001038636E: mov     esi, eax
 * 0000000010386370: test    esi, esi
 * 0000000010386372: jns     short loc_10386387
 * 0000000010386374: mov     edx, 204h
 * 0000000010386379: mov     ecx, [ebp+4]
 * 000000001038637C: push    esi; void *
 * 000000001038637D: push    offset aShellTwinuiSna_7; "shell\\twinui\\snapcomponent\\lib\\snap"...
 * 0000000010386382: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010386387: mov     eax, esi
 * 0000000010386389: pop     esi
 * 000000001038638A: pop     ebp
 * 000000001038638B: retn    8
 */
