/*
 * XREFs of _DPA_Create@4 @ 0x10123DF0
 * Callers:
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QAEJXZ @ 0x10104A1C (-RuntimeClassInitialize@CImmersiveMonitorManager@@QAEJXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AAEJXZ @ 0x101D4A2B (-_EnsureDPA@CAutoplayUIManager@@AAEJXZ.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QAEHH@Z @ 0x10309CA2 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QAEHH@Z.c)
 *     ?AddObject@CFilterCondition@@UAGJPAUIUnknown@@@Z @ 0x10323060 (-AddObject@CFilterCondition@@UAGJPAUIUnknown@@@Z.c)
 *     ?FillFileTypesArray@@YGJPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV?$CDPACoTaskMem@G@@@Z @ 0x103300F1 (-FillFileTypesArray@@YGJPAU-$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAV-$CDP.c)
 * Callees:
 *     _DPA_CreateEx@8 @ 0x10123E03 (_DPA_CreateEx@8.c)
 */

/*
 * Hex-Rays decompilation failed for _DPA_Create@4 @ 0x10123DF0
 * Reason: Hex-Rays returned no pseudocode for 0x10123DF0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010123DF0: mov     edi, edi
 * 0000000010123DF2: push    ebp; cpGrow
 * 0000000010123DF3: mov     ebp, esp
 * 0000000010123DF5: mov     ecx, [ebp+cItemGrow]
 * 0000000010123DF8: xor     edx, edx
 * 0000000010123DFA: call    _DPA_CreateEx@8; DPA_CreateEx(x,x)
 * 0000000010123DFF: pop     ebp
 * 0000000010123E00: retn    4
 */
