/*
 * XREFs of ?GetSlideshow@CModifiedState@@QAEJPAPAUIShellItemArray@@@Z @ 0x69C8893D
 * Callers:
 *     ?GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z @ 0x69C88890 (-GetSlideshow@CDesktopWallpaper@@UAGJPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z @ 0x69CFA22B (-s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetSlideshow@CModifiedState@@QAEJPAPAUIShellItemArray@@@Z @ 0x69C8893D
 * Reason: Hex-Rays returned no pseudocode for 0x69C8893D
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C8893D: mov     edi, edi
 * 0000000069C8893F: push    ebp; struct CFileSource *
 * 0000000069C88940: mov     ebp, esp
 * 0000000069C88942: mov     edx, [ebp+arg_0]
 * 0000000069C88945: mov     ecx, [ecx+18h]
 * 0000000069C88948: call    ?s_ConvertToShellItemArray@CFileSource@@SGJPAV1@PAPAUIShellItemArray@@@Z; CFileSource::s_ConvertToShellItemArray(CFileSource *,IShellItemArray * *)
 * 0000000069C8894D: test    eax, eax
 * 0000000069C8894F: jns     short loc_69C88968
 * 0000000069C88951: push    [ebp+arg_0]
 * 0000000069C88954: push    offset __GUID_b63ea76d_1f85_456f_a19c_48159efa858b
 * 0000000069C88959: push    0
 * 0000000069C8895B: call    ds:__imp__CShellItemArrayAsCollection_CreateInstance@12; CShellItemArrayAsCollection_CreateInstance(x,x,x)
 * 0000000069C88961: test    eax, eax
 * 0000000069C88963: js      short loc_69C88968
 * 0000000069C88965: xor     eax, eax
 * 0000000069C88967: inc     eax
 * 0000000069C88968: pop     ebp
 * 0000000069C88969: retn    4
 */
