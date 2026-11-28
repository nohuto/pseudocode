/*
 * XREFs of _DSA_SetItem@12 @ 0x699598D0
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 *     ?_GetFreeImage@CIconCache@@AAEHXZ @ 0x6991BD5D (-_GetFreeImage@CIconCache@@AAEHXZ.c)
 *     ?AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z @ 0x6991BF84 (-AddSparseIcon@CIconCache@@QAEHPBUADDICONSINFO@@HPBGHI@Z.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x6991FE47 (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z @ 0x69920360 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QAEJPAUIStream@@PAPAU_HashTable@@@Z.c)
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 *     ?InitSubValueFlags@CAggregateMultipleValues@@UAGJHH@Z @ 0x69B39AA0 (-InitSubValueFlags@CAggregateMultipleValues@@UAGJHH@Z.c)
 * Callees:
 *     _DSA_Preallocate@8 @ 0x6995993B (_DSA_Preallocate@8.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

BOOL __stdcall DSA_SetItem(HDSA hdsa, int i, const void *pitem)
{
  int v4; // ecx
  size_t v5; // [esp-4h] [ebp-Ch]

  if ( i >= 0 )
  {
    if ( i < *(_DWORD *)hdsa )
    {
LABEL_3:
      LODWORD(v5) = *((_DWORD *)hdsa + 3);
      memcpy((void *)(*((_DWORD *)hdsa + 1) + i * v5), pitem, v5);
      return 1;
    }
    if ( DSA_Preallocate(hdsa, i - *(_DWORD *)hdsa + 1) )
    {
      v4 = *((_DWORD *)hdsa + 3);
      LODWORD(v5) = v4 * (i - *(_DWORD *)hdsa);
      memset((void *)(*((_DWORD *)hdsa + 1) + *(_DWORD *)hdsa * v4), 0, v5);
      *(_DWORD *)hdsa = i + 1;
      goto LABEL_3;
    }
  }
  return 0;
}
