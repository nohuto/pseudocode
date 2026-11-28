/*
 * XREFs of ?DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z @ 0x69B95AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     _DSA_EnumCallback@12 @ 0x69956630 (_DSA_EnumCallback@12.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 *     ?_UnSelectEntry@CItemStore@@AAEXPAUITEMENTRY@@@Z @ 0x69B97E53 (-_UnSelectEntry@CItemStore@@AAEXPAUITEMENTRY@@@Z.c)
 *     ?s_ClearEntry@CItemStore@@CGHPAUITEMENTRY@@PAX@Z @ 0x69B97EC0 (-s_ClearEntry@CItemStore@@CGHPAUITEMENTRY@@PAX@Z.c)
 */

int __stdcall CItemStore::DeleteItem(CItemStore *this, const struct tagITEMKEY *a2)
{
  struct ITEMENTRY *ItemPtr; // esi
  CItemStore *v3; // ecx
  int v5; // [esp+Ch] [ebp-4h]

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 12),
    *((_DWORD *)this + 6));
  v5 = -2147467259;
  if ( a2 )
  {
    ItemPtr = (struct ITEMENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
    if ( CItemStore::_IsValid(v3, ItemPtr) && *((_DWORD *)ItemPtr + 11) == *((_DWORD *)a2 + 1) )
    {
      v5 = 0;
      if ( (*((_BYTE *)ItemPtr + 8) & 4) != 0 )
        CItemStore::_UnSelectEntry(this, ItemPtr);
      CItemStore::s_ClearEntry(ItemPtr, 0);
      *((_DWORD *)ItemPtr + 11) = *((_DWORD *)this + 9);
      *((_DWORD *)this + 9) = *(_DWORD *)a2;
    }
  }
  else
  {
    g_pfn_DSA_EnumCallback(*((HDSA *)this + 7), CItemStore::s_ClearEntry, 0);
    if ( *((_DWORD *)this + 7) )
      DSA_DeleteAllItems(*((HDSA *)this + 7));
    *((_DWORD *)this + 9) = -1;
    *((_DWORD *)this + 10) = -1;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 16),
    *((_DWORD *)this + 6));
  return v5;
}
