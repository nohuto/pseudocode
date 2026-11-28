/*
 * XREFs of ?UpdateIncludedWindows@CDCompVirtualDesktopThumbnail@@UAGJPAPAUHWND__@@I0I@Z @ 0x1022ED20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?UpdateIncludedWindows@CDCompVirtualDesktopThumbnail@@UAGJPAPAUHWND__@@I0I@Z @ 0x1022ED20
 * Reason: Hex-Rays returned no pseudocode for 0x1022ED20
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001022ED20: mov     edi, edi
 * 000000001022ED22: push    ebp; char *
 * 000000001022ED23: mov     ebp, esp
 * 000000001022ED25: mov     ecx, [ebp+this]
 * 000000001022ED28: push    esi; unsigned int
 * 000000001022ED29: lea     eax, [ecx-158h]
 * 000000001022ED2F: push    eax
 * 000000001022ED30: lea     eax, [ecx+14h]
 * 000000001022ED33: push    eax
 * 000000001022ED34: push    [ebp+arg_10]
 * 000000001022ED37: push    [ebp+arg_C]
 * 000000001022ED3A: push    [ebp+arg_8]
 * 000000001022ED3D: push    [ebp+arg_4]
 * 000000001022ED40: push    dword ptr [ecx+24h]
 * 000000001022ED43: call    ds:__imp__DwmpUpdateSharedVirtualDesktopVisual@28; DwmpUpdateSharedVirtualDesktopVisual(x,x,x,x,x,x,x)
 * 000000001022ED49: mov     esi, eax
 * 000000001022ED4B: test    esi, esi
 * 000000001022ED4D: jns     short loc_1022ED62
 * 000000001022ED4F: mov     ecx, [ebp+4]
 * 000000001022ED52: mov     edx, 0A7Eh
 * 000000001022ED57: push    esi; void *
 * 000000001022ED58: push    offset aShellTwinuiDco_3; "shell\\twinui\\dcompthumbnailfactory\\l"...
 * 000000001022ED5D: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001022ED62: mov     eax, esi
 * 000000001022ED64: pop     esi
 * 000000001022ED65: pop     ebp
 * 000000001022ED66: retn    14h
 */
