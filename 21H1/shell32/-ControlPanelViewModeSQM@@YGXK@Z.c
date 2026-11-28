/*
 * XREFs of ?ControlPanelViewModeSQM@@YGXK@Z @ 0x69AF09F3
 * Callers:
 *     ?CPL_SetPreferredView@@YGJW4CPVIEW@@@Z @ 0x69AF0622 (-CPL_SetPreferredView@@YGJW4CPVIEW@@@Z.c)
 * Callees:
 *     ?SHTraceSQMSetValue@@YGXPBU_EVENT_DESCRIPTOR@@KK@Z @ 0x69AF1233 (-SHTraceSQMSetValue@@YGXPBU_EVENT_DESCRIPTOR@@KK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ControlPanelViewModeSQM@@YGXK@Z @ 0x69AF09F3
 * Reason: Hex-Rays returned no pseudocode for 0x69AF09F3
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AF09F3: cmp     ecx, 1
 * 0000000069AF09F6: jnz     short loc_69AF0A0A
 * 0000000069AF09F8: cmp     ?s_fViewModeClassic@?1??ControlPanelViewModeSQM@@YGXK@Z@4_NA, 0; bool `ControlPanelViewModeSQM(ulong)'::`2'::s_fViewModeClassic
 * 0000000069AF09FF: jnz     short locret_69AF0A2F
 * 0000000069AF0A01: mov     ?s_fViewModeClassic@?1??ControlPanelViewModeSQM@@YGXK@Z@4_NA, cl; bool `ControlPanelViewModeSQM(ulong)'::`2'::s_fViewModeClassic
 * 0000000069AF0A07: push    ecx
 * 0000000069AF0A08: jmp     short loc_69AF0A20
 * 0000000069AF0A0A: cmp     ecx, 2
 * 0000000069AF0A0D: jnz     short locret_69AF0A2F
 * 0000000069AF0A0F: cmp     ?s_fViewModeCategory@?1??ControlPanelViewModeSQM@@YGXK@Z@4_NA, 0; bool `ControlPanelViewModeSQM(ulong)'::`2'::s_fViewModeCategory
 * 0000000069AF0A16: jnz     short locret_69AF0A2F
 * 0000000069AF0A18: mov     ?s_fViewModeCategory@?1??ControlPanelViewModeSQM@@YGXK@Z@4_NA, 1; bool `ControlPanelViewModeSQM(ulong)'::`2'::s_fViewModeCategory
 * 0000000069AF0A1F: push    ecx; struct _EVENT_DESCRIPTOR *
 * 0000000069AF0A20: mov     edx, 218h
 * 0000000069AF0A25: mov     ecx, offset _Shell32_ControlPanel_SQM_ViewMode
 * 0000000069AF0A2A: call    ?SHTraceSQMSetValue@@YGXPBU_EVENT_DESCRIPTOR@@KK@Z; SHTraceSQMSetValue(_EVENT_DESCRIPTOR const *,ulong,ulong)
 * 0000000069AF0A2F: retn
 */
