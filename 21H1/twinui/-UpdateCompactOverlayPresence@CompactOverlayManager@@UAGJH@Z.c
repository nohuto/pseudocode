/*
 * XREFs of ?UpdateCompactOverlayPresence@CompactOverlayManager@@UAGJH@Z @ 0x100B9FB0
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@@Z @ 0x100B9F15 (-ControlLostHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$Register@UIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@ZPBIIPAVCompactOverlayManager@@@SmartCookie@@QAEJPAUIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@Z1IPAVCompactOverlayManager@@@Z @ 0x101E8FAD (--$Register@UIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotificati_ea_101E8FAD.c)
 *     ?Unregister@SmartCookie@@QAEJXZ @ 0x101E9C52 (-Unregister@SmartCookie@@QAEJXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?UpdateCompactOverlayPresence@CompactOverlayManager@@UAGJH@Z @ 0x100B9FB0
 * Reason: Hex-Rays returned no pseudocode for 0x100B9FB0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100B9FB0: mov     edi, edi
 * 00000000100B9FB2: push    ebp; char *
 * 00000000100B9FB3: mov     ebp, esp
 * 00000000100B9FB5: mov     edx, [ebp+this]
 * 00000000100B9FB8: push    esi; unsigned int
 * 00000000100B9FB9: mov     esi, [ebp+arg_4]
 * 00000000100B9FBC: cmp     dword ptr [edx+114h], 0
 * 00000000100B9FC3: setnz   cl
 * 00000000100B9FC6: test    esi, esi
 * 00000000100B9FC8: setnz   al
 * 00000000100B9FCB: cmp     cl, al
 * 00000000100B9FCD: jnz     loc_1018B5C6
 * 00000000100B9FD3: xor     eax, eax
 * 00000000100B9FD5: pop     esi
 * 00000000100B9FD6: pop     ebp
 * 00000000100B9FD7: retn    8
 * 000000001018B5C6: lea     ecx, [edx+0CCh]; this
 * 000000001018B5CC: test    esi, esi
 * 000000001018B5CE: jz      short loc_1018B603
 * 000000001018B5D0: lea     eax, [edx-2Ch]
 * 000000001018B5D3: push    eax
 * 000000001018B5D4: sub     esp, 10h
 * 000000001018B5D7: push    dword ptr [edx+24h]
 * 000000001018B5DA: call    ??$Register@UIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@ZPBIIPAVCompactOverlayManager@@@SmartCookie@@QAEJPAUIImmersiveShellHookService@@P81@AGJPBIIPAUIImmersiveShellHookNotification@@PAK@ZP81@AGJK@Z1IPAVCompactOverlayManager@@@Z; SmartCookie::Register<IImmersiveShellHookService,long (IImmersiveShellHookService::*)(uint const *,uint,IImmersiveShellHookNotification *,ulong *),long (IImmersiveShellHookService::*)(ulong),uint const *,uint,CompactOverlayManager *>(IImmersiveShellHookService *,long (IImmersiveShellHookService::*)(uint const *,uint,IImmersiveShellHookNotification *,ulong *),long (IImmersiveShellHookService::*)(ulong),uint const *,uint,CompactOverlayManager *)
 * 000000001018B5DF: mov     esi, eax
 * 000000001018B5E1: test    esi, esi
 * 000000001018B5E3: jns     loc_100B9FD3
 * 000000001018B5E9: mov     ecx, [ebp+4]
 * 000000001018B5EC: mov     edx, 145h
 * 000000001018B5F1: push    esi; void *
 * 000000001018B5F2: push    offset aShellTwinuiCom_4; "shell\\twinui\\compactoverlay\\lib\\man"...
 * 000000001018B5F7: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001018B5FC: mov     eax, esi
 * 000000001018B5FE: jmp     loc_100B9FD5
 * 000000001018B603: call    ?Unregister@SmartCookie@@QAEJXZ; SmartCookie::Unregister(void)
 * 000000001018B608: jmp     loc_100B9FD3
 */
