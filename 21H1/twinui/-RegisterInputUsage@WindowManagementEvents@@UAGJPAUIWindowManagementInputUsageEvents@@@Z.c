/*
 * XREFs of ?RegisterInputUsage@WindowManagementEvents@@UAGJPAUIWindowManagementInputUsageEvents@@@Z @ 0x101240C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 */

/*
 * Hex-Rays decompilation failed for ?RegisterInputUsage@WindowManagementEvents@@UAGJPAUIWindowManagementInputUsageEvents@@@Z @ 0x101240C0
 * Reason: Hex-Rays returned no pseudocode for 0x101240C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101240C0: mov     edi, edi
 * 00000000101240C2: push    ebp; char *
 * 00000000101240C3: mov     ebp, esp
 * 00000000101240C5: mov     ecx, [ebp+this]
 * 00000000101240C8: add     ecx, 28h ; '('
 * 00000000101240CB: cmp     dword ptr [ecx], 0
 * 00000000101240CE: jnz     loc_1019A412
 * 00000000101240D4: push    [ebp+arg_4]
 * 00000000101240D7: call    ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z; Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=(IWindowManagementArrangementEvents *)
 * 00000000101240DC: xor     eax, eax
 * 00000000101240DE: pop     ebp
 * 00000000101240DF: retn    8
 * 000000001019A412: mov     ecx, [ebp+4]
 * 000000001019A415: mov     edx, 0ECh
 * 000000001019A41A: push    esi; unsigned int
 * 000000001019A41B: mov     esi, 80004005h
 * 000000001019A420: push    esi; void *
 * 000000001019A421: push    offset aShellTwinuiWin_1; "shell\\twinui\\windowmanagementevents\\"...
 * 000000001019A426: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001019A42B: mov     eax, esi
 * 000000001019A42D: pop     esi
 * 000000001019A42E: jmp     loc_101240DE
 */
