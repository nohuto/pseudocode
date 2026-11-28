/*
 * XREFs of ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YGJJ_NIIPAX@Z @ 0x103B308B
 * Callers:
 *     _lambda_00950a098c2c99a13fe520b2524421a2_::operator() @ 0x103AFF3A (_lambda_00950a098c2c99a13fe520b2524421a2_--operator().c)
 * Callees:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YGJJIIPAX@Z @ 0x103B3143 (-SharedConvertHResultToWinRTFileAPIError@@YGJJIIPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YGJJ_NIIPAX@Z @ 0x103B308B
 * Reason: Hex-Rays returned no pseudocode for 0x103B308B
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B308B: test    ecx, ecx
 * 00000000103B308D: jns     loc_103B313F
 * 00000000103B3093: mov     eax, 80070043h
 * 00000000103B3098: cmp     ecx, eax
 * 00000000103B309A: jg      short loc_103B30F5
 * 00000000103B309C: jz      loc_103B313F
 * 00000000103B30A2: add     eax, 0FFFFFFD2h
 * 00000000103B30A5: cmp     ecx, eax
 * 00000000103B30A7: jg      short loc_103B30DD
 * 00000000103B30A9: jz      loc_103B313F
 * 00000000103B30AF: cmp     ecx, 80030005h
 * 00000000103B30B5: jz      loc_103B313F
 * 00000000103B30BB: cmp     ecx, 80070001h
 * 00000000103B30C1: jle     short loc_103B30D3
 * 00000000103B30C3: cmp     ecx, 80070003h
 * 00000000103B30C9: jle     short loc_103B313F
 * 00000000103B30CB: cmp     ecx, 80070005h
 * 00000000103B30D1: jz      short loc_103B313F
 * 00000000103B30D3: push    ecx; unsigned int
 * 00000000103B30D4: push    ecx; int
 * 00000000103B30D5: call    ?SharedConvertHResultToWinRTFileAPIError@@YGJJIIPAX@Z; SharedConvertHResultToWinRTFileAPIError(long,uint,uint,void *)
 * 00000000103B30DA: retn    0Ch
 * 00000000103B30DD: cmp     ecx, 80070020h
 * 00000000103B30E3: jl      short loc_103B30D3
 * 00000000103B30E5: cmp     ecx, 80070021h
 * 00000000103B30EB: jle     short loc_103B313F
 * 00000000103B30ED: cmp     ecx, 80070035h
 * 00000000103B30F3: jmp     short loc_103B30D1
 * 00000000103B30F5: cmp     ecx, 80270028h
 * 00000000103B30FB: jg      short loc_103B3127
 * 00000000103B30FD: cmp     ecx, 80270027h
 * 00000000103B3103: jge     short loc_103B313F
 * 00000000103B3105: cmp     ecx, 800700DEh
 * 00000000103B310B: jz      short loc_103B313F
 * 00000000103B310D: cmp     ecx, 800704B3h
 * 00000000103B3113: jz      short loc_103B313F
 * 00000000103B3115: cmp     ecx, 80270020h
 * 00000000103B311B: jle     short loc_103B30D3
 * 00000000103B311D: cmp     ecx, 80270022h
 * 00000000103B3123: jle     short loc_103B313F
 * 00000000103B3125: jmp     short loc_103B30D3
 * 00000000103B3127: cmp     ecx, 80270200h
 * 00000000103B312D: jl      short loc_103B30D3
 * 00000000103B312F: cmp     ecx, 80270201h
 * 00000000103B3135: jle     short loc_103B313F
 * 00000000103B3137: cmp     ecx, 80270222h
 * 00000000103B313D: jnz     short loc_103B30D3
 * 00000000103B313F: xor     eax, eax
 * 00000000103B3141: jmp     short locret_103B30DA
 */
