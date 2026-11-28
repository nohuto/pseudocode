/*
 * XREFs of ?_HandleInvokeDevicesUI@DeviceHierarchy@@AAEXW4DEVICESFLOW_FLAGS@@@Z @ 0x10405B4F
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UAEXPAUEvent@DirectUI@@@Z @ 0x10405760 (-OnEvent@DeviceHierarchy@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CGX_N@Z @ 0x104062E6 (-_TraceConnectCharmDisplayUI@DeviceHierarchy@@CGX_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_HandleInvokeDevicesUI@DeviceHierarchy@@AAEXW4DEVICESFLOW_FLAGS@@@Z @ 0x10405B4F
 * Reason: Hex-Rays returned no pseudocode for 0x10405B4F
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010405B4F: mov     edi, edi
 * 0000000010405B51: push    esi; bool
 * 0000000010405B52: mov     esi, ecx
 * 0000000010405B54: cmp     byte ptr [esi+10Ah], 0
 * 0000000010405B5B: jnz     short loc_10405BA2
 * 0000000010405B5D: xor     cl, cl
 * 0000000010405B5F: cmp     [esi+108h], cl
 * 0000000010405B65: jnz     short loc_10405B88
 * 0000000010405B67: call    ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CGX_N@Z; DeviceHierarchy::_TraceConnectCharmDisplayUI(bool)
 * 0000000010405B6C: mov     edx, [esi+110h]
 * 0000000010405B72: mov     ecx, [esi+114h]
 * 0000000010405B78: push    0; struct DirectUI::Element *
 * 0000000010405B7A: call    ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z; FireContentTransition(DirectUI::Element *,DirectUI::Element *,ulong *)
 * 0000000010405B7F: mov     byte ptr [esi+10Ah], 1
 * 0000000010405B86: jmp     short loc_10405BA2
 * 0000000010405B88: call    ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CGX_N@Z; DeviceHierarchy::_TraceConnectCharmDisplayUI(bool)
 * 0000000010405B8D: push    4
 * 0000000010405B8F: push    0; wParam
 * 0000000010405B91: push    403h; Msg
 * 0000000010405B96: push    dword ptr [esi+10Ch]; hWnd
 * 0000000010405B9C: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 0000000010405BA2: pop     esi
 * 0000000010405BA3: retn    4
 */
