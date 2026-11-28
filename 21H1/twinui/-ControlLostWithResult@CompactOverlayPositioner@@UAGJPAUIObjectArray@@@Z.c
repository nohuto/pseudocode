/*
 * XREFs of ?ControlLostWithResult@CompactOverlayPositioner@@UAGJPAUIObjectArray@@@Z @ 0x101EB5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z @ 0x101EB457 (-ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ControlLostWithResult@CompactOverlayPositioner@@UAGJPAUIObjectArray@@@Z @ 0x101EB5B0
 * Reason: Hex-Rays returned no pseudocode for 0x101EB5B0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101EB5B0: mov     edi, edi
 * 00000000101EB5B2: push    ebp; char *
 * 00000000101EB5B3: mov     ebp, esp
 * 00000000101EB5B5: mov     ecx, [ebp+this]
 * 00000000101EB5B8: push    esi; unsigned int
 * 00000000101EB5B9: push    [ebp+arg_4]; struct IObjectArray *
 * 00000000101EB5BC: lea     ecx, [ecx-34h]; this
 * 00000000101EB5BF: call    ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIObjectArray@@@Z; CompactOverlayPositioner::ControlLostHelper(IObjectArray *)
 * 00000000101EB5C4: mov     esi, eax
 * 00000000101EB5C6: test    esi, esi
 * 00000000101EB5C8: jns     short loc_101EB5DD
 * 00000000101EB5CA: mov     ecx, [ebp+4]
 * 00000000101EB5CD: mov     edx, 3F4h
 * 00000000101EB5D2: push    esi; void *
 * 00000000101EB5D3: push    offset aShellTwinuiCom_3; "shell\\twinui\\compactoverlay\\lib\\pos"...
 * 00000000101EB5D8: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101EB5DD: mov     eax, esi
 * 00000000101EB5DF: pop     esi
 * 00000000101EB5E0: pop     ebp
 * 00000000101EB5E1: retn    8
 */
