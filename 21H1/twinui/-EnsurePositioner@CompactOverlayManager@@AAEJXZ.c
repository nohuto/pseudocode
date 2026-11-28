/*
 * XREFs of ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961
 * Callers:
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AAEJXZ @ 0x100AAEAC (-UpdateElevatedZOrder@CompactOverlayManager@@AAEJXZ.c)
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100B9D20 (-OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHA.c)
 *     ?MultitaskingViewDismissed@CompactOverlayManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x100D82A0 (-MultitaskingViewDismissed@CompactOverlayManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?MultitaskingViewShown@CompactOverlayManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z @ 0x100D8CF0 (-MultitaskingViewShown@CompactOverlayManager@@UAGJW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?DisplaySettingsChange@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x101E9820 (-DisplaySettingsChange@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISP.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AAE_NPAUHWND__@@@Z @ 0x101E9A4F (-IsViewCompactOverlay@CompactOverlayManager@@AAE_NPAUHWND__@@@Z.c)
 *     ?MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z @ 0x101E9A90 (-MonitorAdded@CompactOverlayManager@@UAGJPAUIImmersiveMonitor@@@Z.c)
 *     ?OnShellHookMessage@CompactOverlayManager@@UAGJIJ@Z @ 0x101E9B70 (-OnShellHookMessage@CompactOverlayManager@@UAGJIJ@Z.c)
 * Callees:
 *     ?QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z @ 0x100B8B80 (-QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961
 * Reason: Hex-Rays returned no pseudocode for 0x100B9961
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100B9961: mov     edi, edi
 * 00000000100B9963: push    ebp; char *
 * 00000000100B9964: mov     ebp, esp
 * 00000000100B9966: lea     eax, [ecx+4Ch]
 * 00000000100B9969: cmp     dword ptr [eax], 0
 * 00000000100B996C: push    esi; unsigned int
 * 00000000100B996D: jz      short loc_100B9974
 * 00000000100B996F: xor     eax, eax
 * 00000000100B9971: pop     esi
 * 00000000100B9972: pop     ebp
 * 00000000100B9973: retn
 * 00000000100B9974: push    eax; ppvOut
 * 00000000100B9975: mov     eax, offset __GUID_4d20c9ad_7836_4782_add6_8d92387ee831
 * 00000000100B997A: push    eax; riid
 * 00000000100B997B: push    eax; guidService
 * 00000000100B997C: lea     eax, [ecx+10h]
 * 00000000100B997F: push    eax; this
 * 00000000100B9980: call    ?QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z; CImmersiveShellComponent::QueryService(_GUID const &,_GUID const &,void * *)
 * 00000000100B9985: mov     esi, eax
 * 00000000100B9987: test    esi, esi
 * 00000000100B9989: jns     short loc_100B996F
 * 00000000100B998B: jmp     loc_1018B254
 * 000000001018B254: mov     ecx, [ebp+4]
 * 000000001018B257: mov     edx, 222h
 * 000000001018B25C: push    esi; void *
 * 000000001018B25D: push    offset aShellTwinuiCom_4; "shell\\twinui\\compactoverlay\\lib\\man"...
 * 000000001018B262: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001018B267: mov     eax, esi
 * 000000001018B269: jmp     loc_100B9971
 */
