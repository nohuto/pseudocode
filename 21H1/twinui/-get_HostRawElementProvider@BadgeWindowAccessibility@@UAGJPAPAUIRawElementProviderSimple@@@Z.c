/*
 * XREFs of ?get_HostRawElementProvider@BadgeWindowAccessibility@@UAGJPAPAUIRawElementProviderSimple@@@Z @ 0x10240C30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?get_HostRawElementProvider@BadgeWindowAccessibility@@UAGJPAPAUIRawElementProviderSimple@@@Z @ 0x10240C30
 * Reason: Hex-Rays returned no pseudocode for 0x10240C30
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010240C30: mov     edi, edi
 * 0000000010240C32: push    ebp; char *
 * 0000000010240C33: mov     ebp, esp
 * 0000000010240C35: mov     eax, [ebp+ppProvider]
 * 0000000010240C38: push    esi; unsigned int
 * 0000000010240C39: push    eax; ppProvider
 * 0000000010240C3A: and     dword ptr [eax], 0
 * 0000000010240C3D: mov     eax, [ebp+this]
 * 0000000010240C40: push    dword ptr [eax+18h]; hwnd
 * 0000000010240C43: call    ds:__imp__UiaHostProviderFromHwnd@8; UiaHostProviderFromHwnd(x,x)
 * 0000000010240C49: mov     esi, eax
 * 0000000010240C4B: test    esi, esi
 * 0000000010240C4D: jns     short loc_10240C60
 * 0000000010240C4F: mov     ecx, [ebp+4]
 * 0000000010240C52: push    esi; void *
 * 0000000010240C53: push    offset aShellTwinuiEnt_5; "shell\\twinui\\enterprisechrome\\lib\\b"...
 * 0000000010240C58: push    68h ; 'h'
 * 0000000010240C5A: pop     edx
 * 0000000010240C5B: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010240C60: mov     eax, esi
 * 0000000010240C62: pop     esi
 * 0000000010240C63: pop     ebp
 * 0000000010240C64: retn    8
 */
