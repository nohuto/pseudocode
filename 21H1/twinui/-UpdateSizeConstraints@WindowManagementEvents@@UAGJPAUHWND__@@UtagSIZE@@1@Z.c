/*
 * XREFs of ?UpdateSizeConstraints@WindowManagementEvents@@UAGJPAUHWND__@@UtagSIZE@@1@Z @ 0x103BC270
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UpdateSizeConstraints@WindowManagementEvents@@UAGJPAUHWND__@@UtagSIZE@@1@Z @ 0x103BC270
 * Reason: Hex-Rays returned no pseudocode for 0x103BC270
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103BC270: mov     edi, edi
 * 00000000103BC272: push    ebp; char *
 * 00000000103BC273: mov     ebp, esp
 * 00000000103BC275: mov     eax, ?s_foregroundControl@WindowManagementEvents@@0V?$ComPtr@UITrustedComponentForegroundControl@@@WRL@Microsoft@@A; Microsoft::WRL::ComPtr<ITrustedComponentForegroundControl> WindowManagementEvents::s_foregroundControl
 * 00000000103BC27A: lea     ecx, [ebp+arg_10]
 * 00000000103BC27D: push    esi; unsigned int
 * 00000000103BC27E: push    ecx
 * 00000000103BC27F: lea     ecx, [ebp+arg_8]
 * 00000000103BC282: mov     esi, [eax]
 * 00000000103BC284: push    ecx
 * 00000000103BC285: push    [ebp+arg_4]
 * 00000000103BC288: mov     ecx, [esi+28h]; this
 * 00000000103BC28B: push    eax
 * 00000000103BC28C: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103BC292: call    dword ptr [esi+28h]
 * 00000000103BC295: mov     esi, eax
 * 00000000103BC297: test    esi, esi
 * 00000000103BC299: jns     short loc_103BC2AE
 * 00000000103BC29B: mov     ecx, [ebp+4]
 * 00000000103BC29E: mov     edx, 0E6h
 * 00000000103BC2A3: push    esi; void *
 * 00000000103BC2A4: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 00000000103BC2A9: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103BC2AE: mov     eax, esi
 * 00000000103BC2B0: pop     esi
 * 00000000103BC2B1: pop     ebp
 * 00000000103BC2B2: retn    18h
 */
