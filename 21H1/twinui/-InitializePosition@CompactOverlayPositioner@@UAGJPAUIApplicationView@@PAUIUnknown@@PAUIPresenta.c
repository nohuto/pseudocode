/*
 * XREFs of ?InitializePosition@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIUnknown@@PAUIPresentationRequestedArgs@@0@Z @ 0x101EC290
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?InitializePosition@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAUIUnknown@@PAUIPresentationRequestedArgs@@0@Z @ 0x101EC290
 * Reason: Hex-Rays returned no pseudocode for 0x101EC290
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101EC290: mov     edi, edi
 * 00000000101EC292: push    ebp; char *
 * 00000000101EC293: mov     ebp, esp
 * 00000000101EC295: mov     ecx, [ebp+this]
 * 00000000101EC298: push    esi; unsigned int
 * 00000000101EC299: push    [ebp+arg_10]; struct IApplicationView *
 * 00000000101EC29C: push    [ebp+arg_4]; struct IApplicationView *
 * 00000000101EC29F: lea     ecx, [ecx-30h]; this
 * 00000000101EC2A2: call    ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z; CompactOverlayPositioner::ControlGainedHelper(IApplicationView *,IApplicationView *)
 * 00000000101EC2A7: mov     esi, eax
 * 00000000101EC2A9: test    esi, esi
 * 00000000101EC2AB: jns     short loc_101EC2C0
 * 00000000101EC2AD: mov     ecx, [ebp+4]
 * 00000000101EC2B0: mov     edx, 2EAh
 * 00000000101EC2B5: push    esi; void *
 * 00000000101EC2B6: push    offset aShellTwinuiCom_3; "shell\\twinui\\compactoverlay\\lib\\pos"...
 * 00000000101EC2BB: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000101EC2C0: mov     eax, esi
 * 00000000101EC2C2: pop     esi
 * 00000000101EC2C3: pop     ebp
 * 00000000101EC2C4: retn    14h
 */
