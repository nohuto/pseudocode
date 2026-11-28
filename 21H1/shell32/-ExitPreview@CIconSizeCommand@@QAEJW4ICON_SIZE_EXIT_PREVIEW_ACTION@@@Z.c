/*
 * XREFs of ?ExitPreview@CIconSizeCommand@@QAEJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x69B18BE9
 * Callers:
 *     ?CancelPreview@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@@Z @ 0x69B18650 (-CancelPreview@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?Invoke@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B195A0 (-Invoke@CSelectIconSizeCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 * Callees:
 *     ?_SetViewModeAndIconSizeForSite@@YGJPAUIUnknown@@W4FOLDERVIEWMODE@@H@Z @ 0x69B19CB9 (-_SetViewModeAndIconSizeForSite@@YGJPAUIUnknown@@W4FOLDERVIEWMODE@@H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ExitPreview@CIconSizeCommand@@QAEJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x69B18BE9
 * Reason: Hex-Rays returned no pseudocode for 0x69B18BE9
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B18BE9: mov     edi, edi
 * 0000000069B18BEB: push    ebp; enum FOLDERVIEWMODE
 * 0000000069B18BEC: mov     ebp, esp
 * 0000000069B18BEE: cmp     byte ptr [ecx+3Ch], 0
 * 0000000069B18BF2: jz      short loc_69B18C0C
 * 0000000069B18BF4: cmp     [ebp+arg_0], 1
 * 0000000069B18BF8: mov     byte ptr [ecx+3Ch], 0
 * 0000000069B18BFC: jnz     short loc_69B18C0C
 * 0000000069B18BFE: push    dword ptr [ecx+44h]; struct IUnknown *
 * 0000000069B18C01: mov     edx, [ecx+40h]
 * 0000000069B18C04: mov     ecx, [ecx+4]
 * 0000000069B18C07: call    ?_SetViewModeAndIconSizeForSite@@YGJPAUIUnknown@@W4FOLDERVIEWMODE@@H@Z; _SetViewModeAndIconSizeForSite(IUnknown *,FOLDERVIEWMODE,int)
 * 0000000069B18C0C: xor     eax, eax
 * 0000000069B18C0E: pop     ebp
 * 0000000069B18C0F: retn    4
 */
