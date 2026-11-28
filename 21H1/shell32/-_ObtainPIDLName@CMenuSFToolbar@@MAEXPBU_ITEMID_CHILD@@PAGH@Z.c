/*
 * XREFs of ?_ObtainPIDLName@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CE4D90
 * Callers:
 *     ?_GetKey@CMenuSFToolbar@@IAEPAUHKEY__@@PBU_ITEMID_CHILD@@@Z @ 0x69CE4927 (-_GetKey@CMenuSFToolbar@@IAEPAUHKEY__@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _DisplayNameOfW@20 @ 0x69914040 (_DisplayNameOfW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_ObtainPIDLName@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@PAGH@Z @ 0x69CE4D90
 * Reason: Hex-Rays returned no pseudocode for 0x69CE4D90
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CE4D90: mov     edi, edi
 * 0000000069CE4D92: push    ebp; unsigned int
 * 0000000069CE4D93: mov     ebp, esp
 * 0000000069CE4D95: mov     eax, [ebp+pidl]
 * 0000000069CE4D98: test    eax, 0FFFF0000h
 * 0000000069CE4D9D: jz      short loc_69CE4DB5
 * 0000000069CE4D9F: push    [ebp+cchBufferMax]; cchBuf
 * 0000000069CE4DA2: push    [ebp+lpBuffer]; pszBuf
 * 0000000069CE4DA5: push    0; unsigned int
 * 0000000069CE4DA7: push    eax; pidl
 * 0000000069CE4DA8: push    dword ptr [ecx+98h]; CControlPanelCategoryFolder *
 * 0000000069CE4DAE: call    _DisplayNameOfW@20; DisplayNameOfW(x,x,x,x,x)
 * 0000000069CE4DB3: jmp     short loc_69CE4E00
 * 0000000069CE4DB5: test    eax, eax
 * 0000000069CE4DB7: jnz     short loc_69CE4DC6
 * 0000000069CE4DB9: push    [ebp+cchBufferMax]
 * 0000000069CE4DBC: push    [ebp+lpBuffer]
 * 0000000069CE4DBF: push    3065h
 * 0000000069CE4DC4: jmp     short loc_69CE4DE2
 * 0000000069CE4DC6: cmp     eax, 1
 * 0000000069CE4DC9: jnz     short loc_69CE4DF0
 * 0000000069CE4DCB: test    dword ptr [ecx+118h], 1000h
 * 0000000069CE4DD5: jz      short loc_69CE4DF0
 * 0000000069CE4DD7: push    [ebp+cchBufferMax]; cchBufferMax
 * 0000000069CE4DDA: push    [ebp+lpBuffer]; lpBuffer
 * 0000000069CE4DDD: push    3066h; uID
 * 0000000069CE4DE2: push    _g_hinst; hInstance
 * 0000000069CE4DE8: call    ds:__imp__LoadStringW@16; LoadStringW(x,x,x,x)
 * 0000000069CE4DEE: jmp     short loc_69CE4E00
 * 0000000069CE4DF0: mov     edx, [ebp+cchBufferMax]
 * 0000000069CE4DF3: mov     ecx, [ebp+lpBuffer]
 * 0000000069CE4DF6: push    offset pszSubIdList; unsigned __int16 *
 * 0000000069CE4DFB: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000069CE4E00: pop     ebp
 * 0000000069CE4E01: retn    0Ch
 */
