/*
 * XREFs of DSA_SetItem @ 0x1800B8390
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x18003A210 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180062C4C (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180063564 (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180064100 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1800AE7B0 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z @ 0x1803502E0 (-InitSubValueFlags@CAggregateMultipleValues@@UEAAJHH@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180498660 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     _DSA_ReAlloc @ 0x1800B847C (_DSA_ReAlloc.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 */

BOOL __stdcall DSA_SetItem(HDSA hdsa, int i, const void *pitem)
{
  int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // edi

  if ( i >= 0 )
  {
    v6 = *(_DWORD *)hdsa;
    if ( i < v6 )
    {
LABEL_7:
      memcpy_0(
        (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
        pitem,
        *((unsigned int *)hdsa + 5));
      return 1;
    }
    if ( i - v6 + 1 >= 0 )
    {
      v7 = i + 1;
      if ( i + 1 >= 0 )
      {
        v8 = *((_DWORD *)hdsa + 4);
        if ( v7 <= v8 )
        {
LABEL_6:
          memset_0(
            (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*(_DWORD *)hdsa * *((_DWORD *)hdsa + 5))),
            0,
            (unsigned int)(*((_DWORD *)hdsa + 5) * (i - *(_DWORD *)hdsa)));
          *(_DWORD *)hdsa = i + 1;
          goto LABEL_7;
        }
        v10 = *((_DWORD *)hdsa + 6) + v8;
        if ( v7 <= v10 )
          v7 = v10;
        if ( (int)v7 > 0 && v7 < 0x7FFFFFFFu / *((_DWORD *)hdsa + 5) && (unsigned int)DSA_ReAlloc(hdsa, v7) )
        {
          v11 = *((_DWORD *)hdsa + 6);
          v12 = v7 >> 2;
          if ( v11 <= v12 )
            v11 = v12;
          *((_DWORD *)hdsa + 6) = v11;
          goto LABEL_6;
        }
      }
    }
  }
  return 0;
}
