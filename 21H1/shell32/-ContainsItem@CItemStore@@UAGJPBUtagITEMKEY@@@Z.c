/*
 * XREFs of ?ContainsItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z @ 0x69B959F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

unsigned int __stdcall CItemStore::ContainsItem(CItemStore *this, const struct tagITEMKEY *a2)
{
  unsigned int v2; // edi
  CItemStore *ItemPtr; // eax
  int v4; // ecx

  v2 = -2147467259;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 12),
    *((_DWORD *)this + 6));
  ItemPtr = (CItemStore *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( CItemStore::_IsValid(ItemPtr, ItemPtr) )
    v2 = *((_DWORD *)a2 + 1) != *(_DWORD *)(v4 + 44) ? 0x80004005 : 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 16),
    *((_DWORD *)this + 6));
  return v2;
}
