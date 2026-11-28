/*
 * XREFs of ?RegisterComponentForHost@ComponentUIPlugin@@UAGJIII@Z @ 0x101EFBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterComponentForHost@ComponentUIPlugin@@UAGJIII@Z @ 0x101EFBF0
 * Reason: Hex-Rays returned no pseudocode for 0x101EFBF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101EFBF0: mov     edi, edi
 * 00000000101EFBF2: push    ebp; char *
 * 00000000101EFBF3: mov     ebp, esp
 * 00000000101EFBF5: mov     eax, [ebp+this]
 * 00000000101EFBF8: push    esi; unsigned int
 * 00000000101EFBF9: push    [ebp+arg_C]
 * 00000000101EFBFC: mov     eax, [eax+58h]
 * 00000000101EFBFF: push    [ebp+arg_8]
 * 00000000101EFC02: push    [ebp+arg_4]
 * 00000000101EFC05: mov     esi, [eax]
 * 00000000101EFC07: push    eax
 * 00000000101EFC08: mov     ecx, [esi+48h]; this
 * 00000000101EFC0B: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000101EFC11: call    dword ptr [esi+48h]
 * 00000000101EFC14: mov     esi, eax
 * 00000000101EFC16: test    esi, esi
 * 00000000101EFC18: jns     short loc_101EFC31
 * 00000000101EFC1A: mov     ecx, [ebp+4]
 * 00000000101EFC1D: mov     edx, 13Eh
 * 00000000101EFC22: push    esi; void *
 * 00000000101EFC23: push    offset aShellTwinuiCom_2; "shell\\twinui\\componentuiplugin\\lib\\"...
 * 00000000101EFC28: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101EFC2D: mov     eax, esi
 * 00000000101EFC2F: jmp     short loc_101EFC33
 * 00000000101EFC31: xor     eax, eax
 * 00000000101EFC33: pop     esi
 * 00000000101EFC34: pop     ebp
 * 00000000101EFC35: retn    10h
 */
