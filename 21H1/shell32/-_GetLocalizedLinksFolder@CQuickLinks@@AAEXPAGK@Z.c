/*
 * XREFs of ?_GetLocalizedLinksFolder@CQuickLinks@@AAEXPAGK@Z @ 0x69CD430A
 * Callers:
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AAEJPAGK@Z @ 0x69CD4105 (-_CreateQuickLinksFolder@CQuickLinks@@AAEJPAGK@Z.c)
 *     ?_GetTitleW@CQuickLinks@@EAEJPAGK@Z @ 0x69CD4370 (-_GetTitleW@CQuickLinks@@EAEJPAGK@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?_GetLocalizedLinksFolder@CQuickLinks@@AAEXPAGK@Z @ 0x69CD430A
 * Reason: Hex-Rays returned no pseudocode for 0x69CD430A
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CD430A: mov     edi, edi
 * 0000000069CD430C: push    ebp; unsigned __int16 *
 * 0000000069CD430D: mov     ebp, esp
 * 0000000069CD430F: push    [ebp+cchBufferMax]; int
 * 0000000069CD4312: mov     edx, offset aSoftwareMicros_34; "Software\\Microsoft\\Internet Explorer"...
 * 0000000069CD4317: mov     ecx, 80000001h
 * 0000000069CD431C: push    [ebp+lpBuffer]; pvData
 * 0000000069CD431F: push    2; dwFlags
 * 0000000069CD4321: push    offset stru_6989C950; lpValue
 * 0000000069CD4326: call    ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z; SHRegGetStringEx(HKEY__ *,ushort const *,ushort const *,int,ushort *,ulong)
 * 0000000069CD432B: test    eax, eax
 * 0000000069CD432D: jns     short loc_69CD4366
 * 0000000069CD432F: push    [ebp+cchBufferMax]; int
 * 0000000069CD4332: mov     edx, offset aSoftwareMicros_114; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069CD4337: mov     ecx, 80000002h
 * 0000000069CD433C: push    [ebp+lpBuffer]; pvData
 * 0000000069CD433F: push    2; dwFlags
 * 0000000069CD4341: push    offset stru_6989C9CC; lpValue
 * 0000000069CD4346: call    ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z; SHRegGetStringEx(HKEY__ *,ushort const *,ushort const *,int,ushort *,ulong)
 * 0000000069CD434B: test    eax, eax
 * 0000000069CD434D: jns     short loc_69CD4366
 * 0000000069CD434F: push    [ebp+cchBufferMax]; cchBufferMax
 * 0000000069CD4352: push    [ebp+lpBuffer]; lpBuffer
 * 0000000069CD4355: push    3061h; uID
 * 0000000069CD435A: push    _g_hinst; hInstance
 * 0000000069CD4360: call    ds:__imp__LoadStringW@16; LoadStringW(x,x,x,x)
 * 0000000069CD4366: pop     ebp
 * 0000000069CD4367: retn    8
 */
