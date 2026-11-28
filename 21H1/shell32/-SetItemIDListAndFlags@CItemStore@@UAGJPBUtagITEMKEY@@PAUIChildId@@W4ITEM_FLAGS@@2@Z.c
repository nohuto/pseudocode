/*
 * XREFs of ?SetItemIDListAndFlags@CItemStore@@UAGJPBUtagITEMKEY@@PAUIChildId@@W4ITEM_FLAGS@@2@Z @ 0x69B979D0
 * Callers:
 *     ?ResetItemUpdateFlags@CItemStore@@UAGJPBUtagITEMKEY@@W4ITEM_FLAGS@@@Z @ 0x69B97740 (-ResetItemUpdateFlags@CItemStore@@UAGJPBUtagITEMKEY@@W4ITEM_FLAGS@@@Z.c)
 *     ?SetFailedToRealizeItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z @ 0x69B977F0 (-SetFailedToRealizeItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 *     ?_SelectEntry@CItemStore@@AAEXHPAUITEMENTRY@@@Z @ 0x69B97E1C (-_SelectEntry@CItemStore@@AAEXHPAUITEMENTRY@@@Z.c)
 *     ?_UnSelectEntry@CItemStore@@AAEXPAUITEMENTRY@@@Z @ 0x69B97E53 (-_UnSelectEntry@CItemStore@@AAEXPAUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::SetItemIDListAndFlags(CItemStore *a1, int *a2, IUnknown *punk, int a4, int a5)
{
  IUnknown **ItemPtr; // esi
  CItemStore *v6; // ecx
  int *v7; // edx
  int v9; // [esp+Ch] [ebp-4h]

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a1 + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)a1 + 6) + 12),
    *((_DWORD *)a1 + 6));
  ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(*((HDSA *)a1 + 7), *a2);
  if ( CItemStore::_IsValid(v6, (const struct ITEMENTRY *)ItemPtr) && (v7 = a2, ItemPtr[11] == (IUnknown *)a2[1]) )
  {
    v9 = 0;
    if ( punk )
    {
      IUnknown_Set(ItemPtr, punk);
      v7 = a2;
    }
    if ( a4 )
    {
      if ( (a4 & 4) != 0 && ((unsigned int)ItemPtr[2] & 4) != (a5 & 4) )
      {
        if ( (a5 & 4) != 0 )
          CItemStore::_SelectEntry(a1, *v7, (struct ITEMENTRY *)ItemPtr);
        else
          CItemStore::_UnSelectEntry(a1, (struct ITEMENTRY *)ItemPtr);
      }
      ItemPtr[2] = (IUnknown *)(a5 & a4 | (unsigned int)ItemPtr[2] & ~a4 | 1);
    }
  }
  else
  {
    v9 = -2147467259;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a1 + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)a1 + 6) + 16),
    *((_DWORD *)a1 + 6));
  return v9;
}
