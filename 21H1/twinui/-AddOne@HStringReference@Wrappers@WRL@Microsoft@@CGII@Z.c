/*
 * XREFs of ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z @ 0x1009CEF8
 * Callers:
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x1009CEB6 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ??$?0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z @ 0x102137F5 (--$-0$0EB@@HStringReference@Wrappers@WRL@Microsoft@@QAE@AAY0EB@G@Z.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z @ 0x1026740B (--0HStringReference@Wrappers@WRL@Microsoft@@QAE@PBGI@Z.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z @ 0x1014EF83 (-RaiseException@Details@WRL@Microsoft@@YGXJK@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CGII@Z @ 0x1009CEF8
 * Reason: Hex-Rays returned no pseudocode for 0x1009CEF8
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001009CEF8: mov     edi, edi
 * 000000001009CEFA: push    ebp; int
 * 000000001009CEFB: mov     ebp, esp
 * 000000001009CEFD: push    ecx; this
 * 000000001009CEFE: and     [ebp+var_4], 0
 * 000000001009CF02: lea     eax, [ebp+var_4]
 * 000000001009CF05: xor     edx, edx
 * 000000001009CF07: push    eax; unsigned int
 * 000000001009CF08: inc     edx
 * 000000001009CF09: call    ?SizeTAdd@@YGJIIPAI@Z; SizeTAdd(uint,uint,uint *)
 * 000000001009CF0E: test    eax, eax
 * 000000001009CF10: js      short loc_1009CF17
 * 000000001009CF12: mov     eax, [ebp+var_4]
 * 000000001009CF15: leave
 * 000000001009CF16: retn
 * 000000001009CF17: mov     ecx, eax
 * 000000001009CF19: call    ?RaiseException@Details@WRL@Microsoft@@YGXJK@Z; Microsoft::WRL::Details::RaiseException(long,ulong)
 * 000000001009CF1E: int     3; Trap to Debugger
 */
