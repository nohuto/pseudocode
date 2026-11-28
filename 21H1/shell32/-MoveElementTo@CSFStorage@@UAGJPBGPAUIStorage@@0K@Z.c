/*
 * XREFs of ?MoveElementTo@CSFStorage@@UAGJPBGPAUIStorage@@0K@Z @ 0x69C43440
 * Callers:
 *     <none>
 * Callees:
 *     ?StgMoveElementTo@@YGJPAUIShellFolder@@PAUIStorage@@PBG12K@Z @ 0x69C437E3 (-StgMoveElementTo@@YGJPAUIShellFolder@@PAUIStorage@@PBG12K@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?MoveElementTo@CSFStorage@@UAGJPBGPAUIStorage@@0K@Z @ 0x69C43440
 * Reason: Hex-Rays returned no pseudocode for 0x69C43440
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C43440: mov     edi, edi
 * 0000000069C43442: push    ebp; unsigned __int16 *
 * 0000000069C43443: mov     ebp, esp
 * 0000000069C43445: mov     ecx, [ebp+this]
 * 0000000069C43448: push    [ebp+arg_10]; struct IStorage *
 * 0000000069C4344B: push    [ebp+arg_C]; unsigned __int16 *
 * 0000000069C4344E: lea     edx, [ecx-4]
 * 0000000069C43451: push    [ebp+arg_8]; struct IStorage *
 * 0000000069C43454: neg     edx
 * 0000000069C43456: push    [ebp+arg_4]; struct IShellFolder *
 * 0000000069C43459: sbb     edx, edx
 * 0000000069C4345B: and     edx, ecx
 * 0000000069C4345D: add     ecx, 0FFFFFFFCh
 * 0000000069C43460: call    ?StgMoveElementTo@@YGJPAUIShellFolder@@PAUIStorage@@PBG12K@Z; StgMoveElementTo(IShellFolder *,IStorage *,ushort const *,IStorage *,ushort const *,ulong)
 * 0000000069C43465: pop     ebp
 * 0000000069C43466: retn    14h
 */
