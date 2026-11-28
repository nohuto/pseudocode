/*
 * XREFs of ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z @ 0x69A37593
 * Callers:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z @ 0x69C75D4A (--0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x69A385E7 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z @ 0x69A37593
 * Reason: Hex-Rays returned no pseudocode for 0x69A37593
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069A37593: mov     edi, edi
 * 0000000069A37595: push    ebp; int
 * 0000000069A37596: mov     ebp, esp
 * 0000000069A37598: push    ecx; this
 * 0000000069A37599: and     [ebp+var_4], 0
 * 0000000069A3759D: lea     eax, [ebp+var_4]
 * 0000000069A375A0: xor     edx, edx
 * 0000000069A375A2: push    eax; unsigned int
 * 0000000069A375A3: inc     edx
 * 0000000069A375A4: call    ?SizeTAdd@@YGJIIPAI@Z; SizeTAdd(uint,uint,uint *)
 * 0000000069A375A9: test    eax, eax
 * 0000000069A375AB: jns     short loc_69A375B4
 * 0000000069A375AD: mov     ecx, eax
 * 0000000069A375AF: call    ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z; Microsoft::WRL::Details::RaiseException(long,ulong)
 * 0000000069A375B4: mov     eax, [ebp+var_4]
 * 0000000069A375B7: leave
 * 0000000069A375B8: retn
 */
