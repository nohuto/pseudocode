/*
 * XREFs of ?ILRootedFindIDList@@YGPBU_ITEMIDLIST_ABSOLUTE@@PBU1@@Z @ 0x69CBB85E
 * Callers:
 *     ?_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CBC157 (-_IsParentOf@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?_SHIsRooted@@YGPBU_IDREGITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698E441E (-_SHIsRooted@@YGPBU_IDREGITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _IDListContainerIsConsistent@8 @ 0x6995FE2D (_IDListContainerIsConsistent@8.c)
 */

/*
 * Hex-Rays decompilation failed for ?ILRootedFindIDList@@YGPBU_ITEMIDLIST_ABSOLUTE@@PBU1@@Z @ 0x69CBB85E
 * Reason: Hex-Rays returned no pseudocode for 0x69CBB85E
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CBB85E: xor     edx, edx
 * 0000000069CBB860: call    ?_SHIsRooted@@YGPBU_IDREGITEM@@PBU_ITEMIDLIST_ABSOLUTE@@@Z; _SHIsRooted(_ITEMIDLIST_ABSOLUTE const *)
 * 0000000069CBB865: test    eax, eax
 * 0000000069CBB867: jz      short loc_69CBB88E
 * 0000000069CBB869: push    esi; pidl
 * 0000000069CBB86A: lea     esi, [eax+14h]
 * 0000000069CBB86D: test    esi, esi
 * 0000000069CBB86F: jz      short loc_69CBB888
 * 0000000069CBB871: movzx   edx, word ptr [ecx]
 * 0000000069CBB874: mov     ecx, esi
 * 0000000069CBB876: sub     edx, 14h
 * 0000000069CBB879: call    _IDListContainerIsConsistent@8; IDListContainerIsConsistent(x,x)
 * 0000000069CBB87E: mov     edx, eax
 * 0000000069CBB880: neg     edx
 * 0000000069CBB882: sbb     edx, edx
 * 0000000069CBB884: and     edx, esi
 * 0000000069CBB886: jmp     short loc_69CBB88D
 * 0000000069CBB888: mov     edx, offset _c_idlDesktop
 * 0000000069CBB88D: pop     esi
 * 0000000069CBB88E: mov     eax, edx
 * 0000000069CBB890: retn
 */
