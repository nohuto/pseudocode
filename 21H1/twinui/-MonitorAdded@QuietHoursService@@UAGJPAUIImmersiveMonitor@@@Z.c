/*
 * XREFs of ?MonitorAdded@QuietHoursService@@UAGJPAUIImmersiveMonitor@@@Z @ 0x103464F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z @ 0x100EF60B (-SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?MonitorAdded@QuietHoursService@@UAGJPAUIImmersiveMonitor@@@Z @ 0x103464F0
 * Reason: Hex-Rays returned no pseudocode for 0x103464F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103464F0: mov     edi, edi
 * 00000000103464F2: push    ebp; char *
 * 00000000103464F3: mov     ebp, esp
 * 00000000103464F5: mov     ecx, [ebp+this]
 * 00000000103464F8: push    esi; unsigned int
 * 00000000103464F9: push    [ebp+arg_4]; struct IImmersiveMonitor *
 * 00000000103464FC: lea     ecx, [ecx-34h]; this
 * 00000000103464FF: call    ?SubscribeToMonitorEvents@QuietHoursService@@AAEJPAUIImmersiveMonitor@@@Z; QuietHoursService::SubscribeToMonitorEvents(IImmersiveMonitor *)
 * 0000000010346504: mov     esi, eax
 * 0000000010346506: test    esi, esi
 * 0000000010346508: jns     short loc_10346521
 * 000000001034650A: mov     ecx, [ebp+4]
 * 000000001034650D: mov     edx, 0E3h
 * 0000000010346512: push    esi; void *
 * 0000000010346513: push    offset aShellTwinuiQui; "shell\\twinui\\quiethoursservice\\lib\\"...
 * 0000000010346518: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001034651D: mov     eax, esi
 * 000000001034651F: jmp     short loc_10346523
 * 0000000010346521: xor     eax, eax
 * 0000000010346523: pop     esi
 * 0000000010346524: pop     ebp
 * 0000000010346525: retn    8
 */
