/*
 * XREFs of ?v_SetPickerTitle@CFilePickerController@@MAEJPBG@Z @ 0x1033BCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?v_SetPickerTitle@CFilePickerController@@MAEJPBG@Z @ 0x1033BCE0
 * Reason: Hex-Rays returned no pseudocode for 0x1033BCE0
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001033BCE0: mov     edi, edi
 * 000000001033BCE2: push    ebp; char *
 * 000000001033BCE3: mov     ebp, esp
 * 000000001033BCE5: mov     ecx, [ecx+248h]
 * 000000001033BCEB: push    esi; unsigned int
 * 000000001033BCEC: test    ecx, ecx
 * 000000001033BCEE: jz      short loc_1033BD20
 * 000000001033BCF0: mov     eax, [ecx]
 * 000000001033BCF2: push    [ebp+arg_0]
 * 000000001033BCF5: push    ecx
 * 000000001033BCF6: mov     esi, [eax+44h]
 * 000000001033BCF9: mov     ecx, esi; this
 * 000000001033BCFB: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001033BD01: call    esi
 * 000000001033BD03: mov     esi, eax
 * 000000001033BD05: test    esi, esi
 * 000000001033BD07: jns     short loc_1033BD20
 * 000000001033BD09: mov     ecx, [ebp+4]
 * 000000001033BD0C: mov     edx, 705h
 * 000000001033BD11: push    esi; void *
 * 000000001033BD12: push    offset aShellTwinuiPic_3; "shell\\twinui\\picker\\filepickercontro"...
 * 000000001033BD17: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001033BD1C: mov     eax, esi
 * 000000001033BD1E: jmp     short loc_1033BD22
 * 000000001033BD20: xor     eax, eax
 * 000000001033BD22: pop     esi
 * 000000001033BD23: pop     ebp
 * 000000001033BD24: retn    4
 */
