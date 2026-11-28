/*
 * XREFs of ?OrderItem_Compare@@YGHPAX0J@Z @ 0x69C48310
 * Callers:
 *     ?DPA_OrderItemCompare@@YGHPAUORDERITEM@@0J@Z @ 0x69C46B30 (-DPA_OrderItemCompare@@YGHPAUORDERITEM@@0J@Z.c)
 *     ?_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CD8FB0 (-_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OrderItem_CompareByPropList@@YGHABUORDERITEM@@0ABUORDERINFO@@@Z @ 0x69C4839A (-OrderItem_CompareByPropList@@YGHABUORDERITEM@@0ABUORDERINFO@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OrderItem_Compare@@YGHPAX0J@Z @ 0x69C48310
 * Reason: Hex-Rays returned no pseudocode for 0x69C48310
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C48310: mov     edi, edi
 * 0000000069C48312: push    ebp; struct ORDERITEM *
 * 0000000069C48313: mov     ebp, esp
 * 0000000069C48315: mov     edx, dword ptr [ebp+lParam]
 * 0000000069C48318: xor     ecx, ecx
 * 0000000069C4831A: test    edx, edx
 * 0000000069C4831C: jz      short loc_69C48394
 * 0000000069C4831E: mov     eax, [edx]
 * 0000000069C48320: sub     eax, ecx
 * 0000000069C48322: jz      short loc_69C48355
 * 0000000069C48324: sub     eax, 1
 * 0000000069C48327: jz      short loc_69C4833F
 * 0000000069C48329: dec     eax
 * 0000000069C4832A: sub     eax, 1
 * 0000000069C4832D: jnz     short loc_69C48394
 * 0000000069C4832F: mov     ecx, [ebp+p1]
 * 0000000069C48332: push    edx; struct ORDERITEM *
 * 0000000069C48333: mov     edx, [ebp+p2]
 * 0000000069C48336: call    ?OrderItem_CompareByPropList@@YGHABUORDERITEM@@0ABUORDERINFO@@@Z; OrderItem_CompareByPropList(ORDERITEM const &,ORDERITEM const &,ORDERINFO const &)
 * 0000000069C4833B: mov     ecx, eax
 * 0000000069C4833D: jmp     short loc_69C48394
 * 0000000069C4833F: mov     eax, [ebp+p1]
 * 0000000069C48342: mov     edx, [eax+4]
 * 0000000069C48345: mov     eax, [ebp+p2]
 * 0000000069C48348: cmp     edx, [eax+4]
 * 0000000069C4834B: jz      short loc_69C48394
 * 0000000069C4834D: sbb     ecx, ecx
 * 0000000069C4834F: and     ecx, 0FFFFFFFEh
 * 0000000069C48352: inc     ecx
 * 0000000069C48353: jmp     short loc_69C48394
 * 0000000069C48355: mov     eax, [ebp+p1]
 * 0000000069C48358: push    ebx
 * 0000000069C48359: push    edi
 * 0000000069C4835A: mov     edi, [eax]
 * 0000000069C4835C: mov     eax, [ebp+p2]
 * 0000000069C4835F: test    edi, edi
 * 0000000069C48361: jz      short loc_69C48388
 * 0000000069C48363: mov     ebx, [eax]
 * 0000000069C48365: test    ebx, ebx
 * 0000000069C48367: jz      short loc_69C48388
 * 0000000069C48369: mov     ecx, [edx+4]
 * 0000000069C4836C: push    esi
 * 0000000069C4836D: push    ebx
 * 0000000069C4836E: push    edi
 * 0000000069C4836F: mov     eax, [ecx]
 * 0000000069C48371: push    dword ptr [edx+10h]; unsigned int
 * 0000000069C48374: push    ecx; void *
 * 0000000069C48375: mov     esi, [eax+1Ch]
 * 0000000069C48378: mov     ecx, esi
 * 0000000069C4837A: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069C48380: call    esi
 * 0000000069C48382: movsx   ecx, ax
 * 0000000069C48385: pop     esi
 * 0000000069C48386: jmp     short loc_69C48392
 * 0000000069C48388: cmp     edi, [eax]
 * 0000000069C4838A: jz      short loc_69C48392
 * 0000000069C4838C: sbb     ecx, ecx
 * 0000000069C4838E: and     ecx, 0FFFFFFFEh
 * 0000000069C48391: inc     ecx
 * 0000000069C48392: pop     edi
 * 0000000069C48393: pop     ebx
 * 0000000069C48394: mov     eax, ecx
 * 0000000069C48396: pop     ebp
 * 0000000069C48397: retn    0Ch
 */
