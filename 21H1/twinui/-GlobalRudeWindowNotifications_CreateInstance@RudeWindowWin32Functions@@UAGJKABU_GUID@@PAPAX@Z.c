/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UAGJKABU_GUID@@PAPAX@Z @ 0x10103AC0
 * Callers:
 *     ?RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z @ 0x101039DF (-RuntimeClassInitialize@CGlobalRudeWindowManager@@QAEJPAUIRudeWindowWin32Functions@@@Z.c)
 * Callees:
 *     ?GlobalRudeWindowNotifications_CreateInstance@@YGJKABU_GUID@@PAPAX@Z @ 0x10103AD7 (-GlobalRudeWindowNotifications_CreateInstance@@YGJKABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UAGJKABU_GUID@@PAPAX@Z @ 0x10103AC0
 * Reason: Hex-Rays returned no pseudocode for 0x10103AC0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010103AC0: mov     edi, edi
 * 0000000010103AC2: push    ebp; struct _GUID *
 * 0000000010103AC3: mov     ebp, esp
 * 0000000010103AC5: push    [ebp+arg_C]; unsigned int
 * 0000000010103AC8: mov     edx, [ebp+arg_8]
 * 0000000010103ACB: mov     ecx, [ebp+arg_4]
 * 0000000010103ACE: call    ?GlobalRudeWindowNotifications_CreateInstance@@YGJKABU_GUID@@PAPAX@Z; GlobalRudeWindowNotifications_CreateInstance(ulong,_GUID const &,void * *)
 * 0000000010103AD3: pop     ebp
 * 0000000010103AD4: retn    10h
 */
