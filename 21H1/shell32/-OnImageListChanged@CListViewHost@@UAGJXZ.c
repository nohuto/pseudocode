/*
 * XREFs of ?OnImageListChanged@CListViewHost@@UAGJXZ @ 0x6994C020
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z @ 0x6992C910 (-_ViewSubclassWndProc@CListViewHost@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z @ 0x6994B420 (-SetItemCollection@CListViewHost@@UAGJPAUIItemCollection@@@Z.c)
 *     ?OnImageListChanged@CImageServicesSink@@UAGJXZ @ 0x6994BFE0 (-OnImageListChanged@CImageServicesSink@@UAGJXZ.c)
 * Callees:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721 (-ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnImageListChanged@CListViewHost@@UAGJXZ @ 0x6994C020
 * Reason: Hex-Rays returned no pseudocode for 0x6994C020
 * Fallback: raw IDA disassembly follows.
 *
 * 000000006994C020: mov     edi, edi
 * 000000006994C022: push    ebp; char *
 * 000000006994C023: mov     ebp, esp
 * 000000006994C025: mov     ecx, [ebp+this]
 * 000000006994C028: push    esi; unsigned int
 * 000000006994C029: cmp     byte ptr [ecx+220h], 0
 * 000000006994C030: jnz     short loc_6994C044
 * 000000006994C032: add     ecx, 0FFFFFFC0h; this
 * 000000006994C035: call    ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ; CListViewHost::ResizeImageListsPerWorkArea(void)
 * 000000006994C03A: mov     esi, eax
 * 000000006994C03C: test    esi, esi
 * 000000006994C03E: js      loc_699F1FF2
 * 000000006994C044: xor     eax, eax
 * 000000006994C046: pop     esi
 * 000000006994C047: pop     ebp
 * 000000006994C048: retn    4
 * 00000000699F1FF2: mov     ecx, [ebp+4]
 * 00000000699F1FF5: mov     edx, 0E9Eh
 * 00000000699F1FFA: push    esi; void *
 * 00000000699F1FFB: push    offset aShellShell32Li; "shell\\shell32\\listviewhost.cpp"
 * 00000000699F2000: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000699F2005: mov     eax, esi
 * 00000000699F2007: jmp     loc_6994C046
 */
