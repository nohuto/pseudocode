/*
 * XREFs of ?GetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@@Z @ 0x69C38D2D
 * Callers:
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z @ 0x699A001A (-GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetPinTimeForPinnedItem@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAU_FILETIME@@@Z @ 0x69C38D2D
 * Reason: Hex-Rays returned no pseudocode for 0x69C38D2D
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069C38D2D: mov     edi, edi
 * 0000000069C38D2F: push    ebp; char *
 * 0000000069C38D30: mov     ebp, esp
 * 0000000069C38D32: push    esi; unsigned int
 * 0000000069C38D33: push    edx
 * 0000000069C38D34: mov     edx, 0BEEF002Bh
 * 0000000069C38D39: call    ?GetTimestampFromPidl@@YGJPBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PAU_FILETIME@@@Z; GetTimestampFromPidl(_ITEMIDLIST_ABSOLUTE const *,IDLHID,_FILETIME *)
 * 0000000069C38D3E: mov     esi, eax
 * 0000000069C38D40: test    esi, esi
 * 0000000069C38D42: jns     short loc_69C38D55
 * 0000000069C38D44: mov     ecx, [ebp+4]
 * 0000000069C38D47: push    esi; void *
 * 0000000069C38D48: push    offset aShellIncPinnin; "Shell\\inc\\PinningTimeHelpers.h"
 * 0000000069C38D4D: push    1Bh
 * 0000000069C38D4F: pop     edx
 * 0000000069C38D50: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069C38D55: mov     eax, esi
 * 0000000069C38D57: pop     esi
 * 0000000069C38D58: pop     ebp
 * 0000000069C38D59: retn
 */
