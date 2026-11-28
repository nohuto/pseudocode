/*
 * XREFs of ?GetSaveResult@CFilePickerController@@UAGJPAPAUIShellItem@@@Z @ 0x10331F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetSaveResult@CFilePickerController@@UAGJPAPAUIShellItem@@@Z @ 0x10331F90
 * Reason: Hex-Rays returned no pseudocode for 0x10331F90
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010331F90: mov     edi, edi
 * 0000000010331F92: push    ebp; char *
 * 0000000010331F93: mov     ebp, esp
 * 0000000010331F95: mov     edx, [ebp+arg_4]
 * 0000000010331F98: mov     eax, [ebp+this]
 * 0000000010331F9B: push    esi; unsigned int
 * 0000000010331F9C: and     dword ptr [edx], 0
 * 0000000010331F9F: mov     ecx, [eax+8Ch]
 * 0000000010331FA5: test    ecx, ecx
 * 0000000010331FA7: jnz     short loc_10331FC5
 * 0000000010331FA9: mov     esi, 80070490h
 * 0000000010331FAE: mov     edx, 415h
 * 0000000010331FB3: mov     ecx, [ebp+4]
 * 0000000010331FB6: push    esi; void *
 * 0000000010331FB7: push    offset aShellTwinuiPic_3; "shell\\twinui\\picker\\filepickercontro"...
 * 0000000010331FBC: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010331FC1: mov     eax, esi
 * 0000000010331FC3: jmp     short loc_10331FE9
 * 0000000010331FC5: mov     eax, [ecx]
 * 0000000010331FC7: push    edx
 * 0000000010331FC8: push    offset __GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe
 * 0000000010331FCD: push    ecx
 * 0000000010331FCE: mov     esi, [eax]
 * 0000000010331FD0: mov     ecx, esi; this
 * 0000000010331FD2: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010331FD8: call    esi
 * 0000000010331FDA: mov     esi, eax
 * 0000000010331FDC: test    esi, esi
 * 0000000010331FDE: jns     short loc_10331FE7
 * 0000000010331FE0: mov     edx, 416h
 * 0000000010331FE5: jmp     short loc_10331FB3
 * 0000000010331FE7: xor     eax, eax
 * 0000000010331FE9: pop     esi
 * 0000000010331FEA: pop     ebp
 * 0000000010331FEB: retn    8
 */
