/*
 * XREFs of ?_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z @ 0x698A8F1F
 * Callers:
 *     ?GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x698A9530 (-GetDisplayNameOf@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z @ 0x698AB06F (-GetModuleMapped@CControlPanelFolder@@KGJPBU_IDCONTROL@@_NPAGIPAI2I@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50 (-GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z @ 0x698A9A25 (-_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_IsWowCPL@CControlPanelFolder@@CG_NPBU_IDCONTROL@@@Z @ 0x698A8F1F
 * Reason: Hex-Rays returned no pseudocode for 0x698A8F1F
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698A8F1F: xor     dl, dl
 * 00000000698A8F21: call    ?_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z; CControlPanelFolder::_IsUnicodeCPLWorker(_IDCONTROL const *)
 * 00000000698A8F26: test    eax, eax
 * 00000000698A8F28: jnz     short loc_698A8F2D
 * 00000000698A8F2A: mov     al, dl
 * 00000000698A8F2C: retn
 * 00000000698A8F2D: mov     dl, [eax+10h]
 * 00000000698A8F30: and     dl, 1
 * 00000000698A8F33: jmp     short loc_698A8F2A
 */
