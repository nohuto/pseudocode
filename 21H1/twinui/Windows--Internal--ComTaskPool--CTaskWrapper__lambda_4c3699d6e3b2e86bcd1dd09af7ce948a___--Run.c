/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___::Run @ 0x10140FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z @ 0x102A4085 (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c3699d6e3b2e86bcd1dd09af7ce948a___::Run @ 0x10140FE0
 * Reason: Hex-Rays returned no pseudocode for 0x10140FE0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010140FE0: mov     edi, edi
 * 0000000010140FE2: push    ebp; unsigned int
 * 0000000010140FE3: mov     ebp, esp
 * 0000000010140FE5: mov     ecx, [ebp+arg_0]
 * 0000000010140FE8: push    dword ptr [ecx+10h]; HWND
 * 0000000010140FEB: mov     ecx, [ecx+0Ch]; this
 * 0000000010140FEE: call    ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AAEJPAUHWND__@@@Z; InputDialMenuStateModel::_ProcessFocusChangedEvent(HWND__ *)
 * 0000000010140FF3: test    eax, eax
 * 0000000010140FF5: jns     short loc_1014100A
 * 0000000010140FF7: mov     ecx, [ebp+4]
 * 0000000010140FFA: mov     edx, 43Eh
 * 0000000010140FFF: push    eax; void *
 * 0000000010141000: push    offset aShellTwinuiInp_1; "shell\\twinui\\inputdial\\experienceman"...
 * 0000000010141005: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001014100A: pop     ebp
 * 000000001014100B: retn    4
 */
