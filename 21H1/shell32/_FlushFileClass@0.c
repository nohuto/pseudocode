/*
 * XREFs of _FlushFileClass@0 @ 0x69968BB8
 * Callers:
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?FlushFileClassExclusive@@YGX_N@Z @ 0x69968BD8 (-FlushFileClassExclusive@@YGX_N@Z.c)
 */

/*
 * Hex-Rays decompilation failed for _FlushFileClass@0 @ 0x69968BB8
 * Reason: Hex-Rays returned no pseudocode for 0x69968BB8
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069968BB8: call    ds:__imp__Global_WindowsStorage_Untyped_FileClassSRWLock@0; Global_WindowsStorage_Untyped_FileClassSRWLock()
 * 0000000069968BBE: push    eax; SRWLock
 * 0000000069968BBF: call    ds:__imp__AcquireSRWLockExclusive@4; AcquireSRWLockExclusive(x)
 * 0000000069968BC5: call    ?FlushFileClassExclusive@@YGX_N@Z; FlushFileClassExclusive(bool)
 * 0000000069968BCA: call    ds:__imp__Global_WindowsStorage_Untyped_FileClassSRWLock@0; Global_WindowsStorage_Untyped_FileClassSRWLock()
 * 0000000069968BD0: push    eax; SRWLock
 * 0000000069968BD1: call    ds:__imp__ReleaseSRWLockExclusive@4; ReleaseSRWLockExclusive(x)
 * 0000000069968BD7: retn
 */
