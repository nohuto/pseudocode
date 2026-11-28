/*
 * XREFs of ?_GetDescription@CControlPanelFolder@@CGJPBU_IDCONTROL@@PAGI@Z @ 0x698AEBC1
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50 (-GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z @ 0x698A9A25 (-_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_GetDescription@CControlPanelFolder@@CGJPBU_IDCONTROL@@PAGI@Z @ 0x698AEBC1
 * Reason: Hex-Rays returned no pseudocode for 0x698AEBC1
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698AEBC1: mov     edi, edi
 * 00000000698AEBC3: push    esi; unsigned int
 * 00000000698AEBC4: mov     esi, edx
 * 00000000698AEBC6: xor     eax, eax
 * 00000000698AEBC8: mov     [esi], ax
 * 00000000698AEBCB: call    ?_IsUnicodeCPLWorker@CControlPanelFolder@@CGPBU_IDCONTROLW@@PBU_IDCONTROL@@@Z; CControlPanelFolder::_IsUnicodeCPLWorker(_IDCONTROL const *)
 * 00000000698AEBD0: test    eax, eax
 * 00000000698AEBD2: jnz     loc_699D699B
 * 00000000698AEBD8: movzx   eax, word ptr [ecx+0Ah]
 * 00000000698AEBDC: add     ecx, 0Ch
 * 00000000698AEBDF: push    200h; cwchBuf
 * 00000000698AEBE4: push    esi; pwszDst
 * 00000000698AEBE5: add     eax, ecx
 * 00000000698AEBE7: push    eax; pszSrc
 * 00000000698AEBE8: call    ds:__imp__SHAnsiToUnicode@12; SHAnsiToUnicode(x,x,x)
 * 00000000698AEBEE: xor     eax, eax
 * 00000000698AEBF0: pop     esi
 * 00000000698AEBF1: retn    4
 * 00000000699D699B: movzx   ecx, word ptr [eax+16h]
 * 00000000699D699F: mov     edx, 200h
 * 00000000699D69A4: lea     eax, [eax+ecx*2]
 * 00000000699D69A7: mov     ecx, esi
 * 00000000699D69A9: add     eax, 18h
 * 00000000699D69AC: push    eax; unsigned __int16 *
 * 00000000699D69AD: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 00000000699D69B2: jmp     loc_698AEBEE
 */
