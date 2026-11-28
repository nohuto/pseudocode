/*
 * XREFs of ?InsertAfterWindow@CShellSnapComponent@@UAGJPAUHWND__@@0@Z @ 0x103862A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?InsertAfterWindow@CShellSnapComponent@@UAGJPAUHWND__@@0@Z @ 0x103862A0
 * Reason: Hex-Rays returned no pseudocode for 0x103862A0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103862A0: mov     edi, edi
 * 00000000103862A2: push    ebp; char *
 * 00000000103862A3: mov     ebp, esp
 * 00000000103862A5: mov     eax, ?s_spTrustedComponentForegroundControl@CShellSnapComponent@@0V?$ComPtr@UITrustedComponentForegroundControl@@@WRL@Microsoft@@A; Microsoft::WRL::ComPtr<ITrustedComponentForegroundControl> CShellSnapComponent::s_spTrustedComponentForegroundControl
 * 00000000103862AA: push    esi; unsigned int
 * 00000000103862AB: test    eax, eax
 * 00000000103862AD: jnz     short loc_103862BB
 * 00000000103862AF: mov     esi, 8007139Fh
 * 00000000103862B4: mov     edx, 20Ah
 * 00000000103862B9: jmp     short loc_103862DC
 * 00000000103862BB: mov     ecx, [eax]
 * 00000000103862BD: push    [ebp+arg_8]
 * 00000000103862C0: push    [ebp+arg_4]
 * 00000000103862C3: mov     esi, [ecx+24h]
 * 00000000103862C6: mov     ecx, esi; this
 * 00000000103862C8: push    eax
 * 00000000103862C9: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103862CF: call    esi
 * 00000000103862D1: mov     esi, eax
 * 00000000103862D3: test    esi, esi
 * 00000000103862D5: jns     short loc_103862EA
 * 00000000103862D7: mov     edx, 20Bh
 * 00000000103862DC: mov     ecx, [ebp+4]
 * 00000000103862DF: push    esi; void *
 * 00000000103862E0: push    offset aShellTwinuiSna_7; "shell\\twinui\\snapcomponent\\lib\\snap"...
 * 00000000103862E5: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103862EA: mov     eax, esi
 * 00000000103862EC: pop     esi
 * 00000000103862ED: pop     ebp
 * 00000000103862EE: retn    0Ch
 */
