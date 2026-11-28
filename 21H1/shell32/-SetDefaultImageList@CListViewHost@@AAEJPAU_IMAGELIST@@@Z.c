/*
 * XREFs of ?SetDefaultImageList@CListViewHost@@AAEJPAU_IMAGELIST@@@Z @ 0x6994C8A3
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721 (-ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetDefaultImageList@CListViewHost@@AAEJPAU_IMAGELIST@@@Z @ 0x6994C8A3
 * Reason: Hex-Rays returned no pseudocode for 0x6994C8A3
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006994C8A3: mov     edi, edi
 * 000000006994C8A5: push    ebp; char *
 * 000000006994C8A6: mov     ebp, esp
 * 000000006994C8A8: mov     ecx, [ecx+200h]
 * 000000006994C8AE: push    esi; unsigned int
 * 000000006994C8AF: test    ecx, ecx
 * 000000006994C8B1: jz      loc_699F2133
 * 000000006994C8B7: mov     eax, [ecx]
 * 000000006994C8B9: push    0
 * 000000006994C8BB: push    [ebp+arg_0]
 * 000000006994C8BE: mov     esi, [eax+18h]
 * 000000006994C8C1: push    5; unsigned int
 * 000000006994C8C3: push    ecx; void *
 * 000000006994C8C4: mov     ecx, esi
 * 000000006994C8C6: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 000000006994C8CC: call    esi
 * 000000006994C8CE: mov     esi, eax
 * 000000006994C8D0: test    esi, esi
 * 000000006994C8D2: js      loc_699F213F
 * 000000006994C8D8: xor     eax, eax
 * 000000006994C8DA: pop     esi
 * 000000006994C8DB: pop     ebp
 * 000000006994C8DC: retn    4
 * 00000000699F2133: mov     esi, 8000FFFFh
 * 00000000699F2138: mov     edx, 146Bh
 * 00000000699F213D: jmp     short loc_699F2144
 * 00000000699F213F: mov     edx, 146Dh
 * 00000000699F2144: mov     ecx, [ebp+4]
 * 00000000699F2147: push    esi; void *
 * 00000000699F2148: push    offset aShellShell32Li; "shell\\shell32\\listviewhost.cpp"
 * 00000000699F214D: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000699F2152: mov     eax, esi
 * 00000000699F2154: jmp     loc_6994C8DA
 */
