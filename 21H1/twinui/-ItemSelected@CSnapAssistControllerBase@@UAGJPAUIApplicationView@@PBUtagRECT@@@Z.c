/*
 * XREFs of ?ItemSelected@CSnapAssistControllerBase@@UAGJPAUIApplicationView@@PBUtagRECT@@@Z @ 0x10387E50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z @ 0x100BA006 (-GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ItemSelected@CSnapAssistControllerBase@@UAGJPAUIApplicationView@@PBUtagRECT@@@Z @ 0x10387E50
 * Reason: Hex-Rays returned no pseudocode for 0x10387E50
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010387E50: mov     edi, edi
 * 0000000010387E52: push    ebp; int
 * 0000000010387E53: mov     ebp, esp
 * 0000000010387E55: mov     ecx, [ebp+arg_4]
 * 0000000010387E58: push    esi; char *
 * 0000000010387E59: call    ?GetWindowForView@ApplicationViewHelpers@@YGPAUHWND__@@PAUIApplicationView@@@Z; ApplicationViewHelpers::GetWindowForView(IApplicationView *)
 * 0000000010387E5E: mov     ecx, eax
 * 0000000010387E60: test    ecx, ecx
 * 0000000010387E62: jnz     short loc_10387E7E
 * 0000000010387E64: mov     ecx, [ebp+4]
 * 0000000010387E67: mov     esi, 8007139Fh
 * 0000000010387E6C: push    esi; void *
 * 0000000010387E6D: push    offset aShellTwinuiSna_5; "shell\\twinui\\snapcomponent\\lib\\snap"...
 * 0000000010387E72: push    6Eh ; 'n'
 * 0000000010387E74: pop     edx
 * 0000000010387E75: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010387E7A: mov     eax, esi
 * 0000000010387E7C: jmp     short loc_10387ED0
 * 0000000010387E7E: push    edi; unsigned int
 * 0000000010387E7F: mov     edi, [ebp+this]
 * 0000000010387E82: push    2
 * 0000000010387E84: push    [ebp+arg_8]
 * 0000000010387E87: mov     eax, [edi+1Ch]
 * 0000000010387E8A: push    ecx
 * 0000000010387E8B: push    eax
 * 0000000010387E8C: mov     esi, [eax]
 * 0000000010387E8E: mov     ecx, [esi+0Ch]; this
 * 0000000010387E91: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010387E97: call    dword ptr [esi+0Ch]
 * 0000000010387E9A: mov     esi, eax
 * 0000000010387E9C: test    esi, esi
 * 0000000010387E9E: jns     short loc_10387EB5
 * 0000000010387EA0: mov     ecx, [ebp+4]
 * 0000000010387EA3: push    esi; void *
 * 0000000010387EA4: push    offset aShellTwinuiSna_5; "shell\\twinui\\snapcomponent\\lib\\snap"...
 * 0000000010387EA9: push    6Fh ; 'o'
 * 0000000010387EAB: pop     edx
 * 0000000010387EAC: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010387EB1: mov     eax, esi
 * 0000000010387EB3: jmp     short loc_10387ECF
 * 0000000010387EB5: mov     eax, [edi+28h]
 * 0000000010387EB8: push    4
 * 0000000010387EBA: push    [ebp+arg_4]
 * 0000000010387EBD: mov     ecx, [eax]
 * 0000000010387EBF: push    eax
 * 0000000010387EC0: mov     esi, [ecx+0Ch]
 * 0000000010387EC3: mov     ecx, esi; this
 * 0000000010387EC5: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010387ECB: call    esi
 * 0000000010387ECD: xor     eax, eax
 * 0000000010387ECF: pop     edi
 * 0000000010387ED0: pop     esi
 * 0000000010387ED1: pop     ebp
 * 0000000010387ED2: retn    0Ch
 */
