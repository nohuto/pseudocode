/*
 * XREFs of ?RealMessage@CCDBurnFolderViewCB@@UAGJIIJ@Z @ 0x69B5EBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z @ 0x69A8DBC2 (-Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x69B5E8DC (-OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AAEJKIPAG@Z @ 0x69B5E9BE (-OnGetWorkingDir@CCDBurnFolderViewCB@@AAEJKIPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?RealMessage@CCDBurnFolderViewCB@@UAGJIIJ@Z @ 0x69B5EBC0
 * Reason: Hex-Rays returned no pseudocode for 0x69B5EBC0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B5EBC0: mov     edi, edi
 * 0000000069B5EBC2: push    ebp; struct _GUID *
 * 0000000069B5EBC3: mov     ebp, esp
 * 0000000069B5EBC5: mov     ecx, [ebp+arg_4]
 * 0000000069B5EBC8: mov     eax, [ebp+lpBuffer]
 * 0000000069B5EBCB: cmp     ecx, 0Eh
 * 0000000069B5EBCE: jz      short loc_69B5EC43
 * 0000000069B5EBD0: cmp     ecx, 21h ; '!'
 * 0000000069B5EBD3: jz      short loc_69B5EC34
 * 0000000069B5EBD5: cmp     ecx, 36h ; '6'
 * 0000000069B5EBD8: jz      short loc_69B5EC0F
 * 0000000069B5EBDA: cmp     ecx, 54h ; 'T'
 * 0000000069B5EBDD: jz      short loc_69B5EBE6
 * 0000000069B5EBDF: mov     eax, 80004001h
 * 0000000069B5EBE4: jmp     short loc_69B5EC50
 * 0000000069B5EBE6: push    eax; unsigned int
 * 0000000069B5EBE7: xor     ecx, ecx
 * 0000000069B5EBE9: mov     edx, offset off_69813A08
 * 0000000069B5EBEE: push    offset __GUID_869447da_9f84_4e2a_b92d_00642dc8a911; struct IUnknown **
 * 0000000069B5EBF3: push    ecx; unsigned int
 * 0000000069B5EBF4: mov     [eax], ecx
 * 0000000069B5EBF6: push    ecx; struct tagWVTASKITEM *
 * 0000000069B5EBF7: mov     [eax+4], ecx
 * 0000000069B5EBFA: mov     ecx, [ebp+this]
 * 0000000069B5EBFD: push    3; struct IUnknown *
 * 0000000069B5EBFF: mov     dword ptr [eax+8], 1
 * 0000000069B5EC06: call    ?Create_IEnumUICommandWithArray@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@IPAPAU1@IABU_GUID@@PAPAX@Z; Create_IEnumUICommandWithArray(IUnknown *,tagWVTASKITEM const *,uint,IUnknown * *,uint,_GUID const &,void * *)
 * 0000000069B5EC0B: xor     eax, eax
 * 0000000069B5EC0D: jmp     short loc_69B5EC50
 * 0000000069B5EC0F: push    [ebp+cchBufferMax]; cchBufferMax
 * 0000000069B5EC12: push    eax; lpBuffer
 * 0000000069B5EC13: push    3132h; uID
 * 0000000069B5EC18: push    _g_hinst; hInstance
 * 0000000069B5EC1E: call    ds:__imp__LoadStringW@16; LoadStringW(x,x,x,x)
 * 0000000069B5EC24: neg     eax
 * 0000000069B5EC26: sbb     eax, eax
 * 0000000069B5EC28: and     eax, 7FFFBFFBh
 * 0000000069B5EC2D: add     eax, 80004005h
 * 0000000069B5EC32: jmp     short loc_69B5EC50
 * 0000000069B5EC34: push    eax; unsigned __int16 *
 * 0000000069B5EC35: push    [ebp+cchBufferMax]; unsigned int
 * 0000000069B5EC38: push    ecx; unsigned int
 * 0000000069B5EC39: mov     ecx, [ebp+this]; this
 * 0000000069B5EC3C: call    ?OnGetWorkingDir@CCDBurnFolderViewCB@@AAEJKIPAG@Z; CCDBurnFolderViewCB::OnGetWorkingDir(ulong,uint,ushort *)
 * 0000000069B5EC41: jmp     short loc_69B5EC50
 * 0000000069B5EC43: push    eax; int
 * 0000000069B5EC44: push    [ebp+cchBufferMax]; struct _ITEMIDLIST_ABSOLUTE **
 * 0000000069B5EC47: push    ecx; unsigned int
 * 0000000069B5EC48: mov     ecx, [ebp+this]; this
 * 0000000069B5EC4B: call    ?OnFSNotify@CCDBurnFolderViewCB@@AAEJKPAPBU_ITEMIDLIST_ABSOLUTE@@J@Z; CCDBurnFolderViewCB::OnFSNotify(ulong,_ITEMIDLIST_ABSOLUTE const * *,long)
 * 0000000069B5EC50: pop     ebp
 * 0000000069B5EC51: retn    10h
 */
