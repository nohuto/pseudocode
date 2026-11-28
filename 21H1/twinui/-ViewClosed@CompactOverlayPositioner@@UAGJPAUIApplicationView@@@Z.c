/*
 * XREFs of ?ViewClosed@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x100B9EF0
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100B9D20 (-OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHA.c)
 * Callees:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@@Z @ 0x100B9F15 (-ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ViewClosed@CompactOverlayPositioner@@UAGJPAUIApplicationView@@@Z @ 0x100B9EF0
 * Reason: Hex-Rays returned no pseudocode for 0x100B9EF0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100B9EF0: mov     edi, edi
 * 00000000100B9EF2: push    ebp; char *
 * 00000000100B9EF3: mov     ebp, esp
 * 00000000100B9EF5: mov     ecx, [ebp+this]
 * 00000000100B9EF8: push    esi; unsigned int
 * 00000000100B9EF9: push    [ebp+arg_4]; struct IApplicationView *
 * 00000000100B9EFC: lea     ecx, [ecx-2Ch]; this
 * 00000000100B9EFF: call    ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@@Z; CompactOverlayPositioner::ControlLostHelper(IApplicationView *)
 * 00000000100B9F04: mov     esi, eax
 * 00000000100B9F06: test    esi, esi
 * 00000000100B9F08: js      loc_1018B4E2
 * 00000000100B9F0E: xor     eax, eax
 * 00000000100B9F10: pop     esi
 * 00000000100B9F11: pop     ebp
 * 00000000100B9F12: retn    8
 * 000000001018B4E2: mov     ecx, [ebp+4]
 * 000000001018B4E5: mov     edx, 1EBh
 * 000000001018B4EA: push    esi; void *
 * 000000001018B4EB: push    offset aShellTwinuiCom_3; "shell\\twinui\\compactoverlay\\lib\\pos"...
 * 000000001018B4F0: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001018B4F5: mov     eax, esi
 * 000000001018B4F7: jmp     loc_100B9F10
 */
