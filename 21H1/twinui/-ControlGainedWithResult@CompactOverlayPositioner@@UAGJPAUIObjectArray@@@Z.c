/*
 * XREFs of ?ControlGainedWithResult@CompactOverlayPositioner@@UAGJPAUIObjectArray@@@Z @ 0x101EB400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z @ 0x101EB29E (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ControlGainedWithResult@CompactOverlayPositioner@@UAGJPAUIObjectArray@@@Z @ 0x101EB400
 * Reason: Hex-Rays returned no pseudocode for 0x101EB400
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101EB400: mov     edi, edi
 * 00000000101EB402: push    ebp; char *
 * 00000000101EB403: mov     ebp, esp
 * 00000000101EB405: mov     ecx, [ebp+this]
 * 00000000101EB408: push    esi; unsigned int
 * 00000000101EB409: push    [ebp+arg_4]; struct IObjectArray *
 * 00000000101EB40C: lea     ecx, [ecx-34h]; this
 * 00000000101EB40F: call    ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z; CompactOverlayPositioner::ControlGainedHelper(IObjectArray *)
 * 00000000101EB414: mov     esi, eax
 * 00000000101EB416: test    esi, esi
 * 00000000101EB418: jns     short loc_101EB42D
 * 00000000101EB41A: mov     ecx, [ebp+4]
 * 00000000101EB41D: mov     edx, 3EFh
 * 00000000101EB422: push    esi; void *
 * 00000000101EB423: push    offset aShellTwinuiCom_3; "shell\\twinui\\compactoverlay\\lib\\pos"...
 * 00000000101EB428: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101EB42D: mov     eax, esi
 * 00000000101EB42F: pop     esi
 * 00000000101EB430: pop     ebp
 * 00000000101EB431: retn    8
 */
