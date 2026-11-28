/*
 * XREFs of ?GetCallingProcessId@CFilePickerController@@UAGJPAK@Z @ 0x10330DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCallingProcessId@CFilePickerController@@UAGJPAK@Z @ 0x10330DF0
 * Reason: Hex-Rays returned no pseudocode for 0x10330DF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010330DF0: mov     edi, edi
 * 0000000010330DF2: push    ebp; void *
 * 0000000010330DF3: mov     ebp, esp
 * 0000000010330DF5: mov     ecx, [ebp+lpdwProcessId]
 * 0000000010330DF8: mov     eax, [ebp+this]
 * 0000000010330DFB: and     dword ptr [ecx], 0
 * 0000000010330DFE: mov     eax, [eax+0E8h]
 * 0000000010330E04: test    eax, eax
 * 0000000010330E06: jnz     short loc_10330E26
 * 0000000010330E08: mov     ecx, [ebp+4]
 * 0000000010330E0B: mov     edx, 7F5h
 * 0000000010330E10: push    esi; unsigned int
 * 0000000010330E11: mov     esi, 80070490h
 * 0000000010330E16: push    esi; void *
 * 0000000010330E17: push    offset aShellTwinuiPic_3; "shell\\twinui\\picker\\filepickercontro"...
 * 0000000010330E1C: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010330E21: mov     eax, esi
 * 0000000010330E23: pop     esi
 * 0000000010330E24: jmp     short loc_10330E48
 * 0000000010330E26: push    ecx; lpdwProcessId
 * 0000000010330E27: push    eax; hWnd
 * 0000000010330E28: call    ds:__imp__GetWindowThreadProcessId@8; GetWindowThreadProcessId(x,x)
 * 0000000010330E2E: test    eax, eax
 * 0000000010330E30: jnz     short loc_10330E46
 * 0000000010330E32: mov     ecx, [ebp+4]
 * 0000000010330E35: mov     edx, 7F6h
 * 0000000010330E3A: push    offset aShellTwinuiPic_3; "shell\\twinui\\picker\\filepickercontro"...
 * 0000000010330E3F: call    ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z; wil::details::in1diag3::Return_GetLastError(void *,uint,char const *)
 * 0000000010330E44: jmp     short loc_10330E48
 * 0000000010330E46: xor     eax, eax
 * 0000000010330E48: pop     ebp
 * 0000000010330E49: retn    8
 */
