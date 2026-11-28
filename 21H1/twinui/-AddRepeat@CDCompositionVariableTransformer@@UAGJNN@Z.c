/*
 * XREFs of ?AddRepeat@CDCompositionVariableTransformer@@UAGJNN@Z @ 0x1022C5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?AddRepeat@CDCompositionVariableTransformer@@UAGJNN@Z @ 0x1022C5A0
 * Reason: Hex-Rays returned no pseudocode for 0x1022C5A0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001022C5A0: mov     edi, edi
 * 000000001022C5A2: push    ebp; char *
 * 000000001022C5A3: mov     ebp, esp
 * 000000001022C5A5: mov     eax, [ebp+this]
 * 000000001022C5A8: fld     [ebp+arg_C]
 * 000000001022C5AB: push    esi; unsigned int
 * 000000001022C5AC: sub     esp, 10h
 * 000000001022C5AF: mov     eax, [eax+14h]
 * 000000001022C5B2: fstp    [esp+14h+var_C]
 * 000000001022C5B6: mov     esi, [eax]
 * 000000001022C5B8: fld     [ebp+arg_4]
 * 000000001022C5BB: fstp    [esp+14h+var_14]
 * 000000001022C5BE: push    eax
 * 000000001022C5BF: mov     ecx, [esi+1Ch]; this
 * 000000001022C5C2: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001022C5C8: call    dword ptr [esi+1Ch]
 * 000000001022C5CB: mov     esi, eax
 * 000000001022C5CD: test    esi, esi
 * 000000001022C5CF: jns     short loc_1022C5E2
 * 000000001022C5D1: mov     ecx, [ebp+4]
 * 000000001022C5D4: push    esi; void *
 * 000000001022C5D5: push    offset aShellTwinuiDco_0; "shell\\twinui\\dcompthumbnailfactory\\l"...
 * 000000001022C5DA: push    34h ; '4'
 * 000000001022C5DC: pop     edx
 * 000000001022C5DD: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001022C5E2: mov     eax, esi
 * 000000001022C5E4: pop     esi
 * 000000001022C5E5: pop     ebp
 * 000000001022C5E6: retn    14h
 */
