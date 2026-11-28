/*
 * XREFs of ?GetItemCookie@CItemStore@@UAGKPBUtagITEMKEY@@H@Z @ 0x69B96450
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::GetItemCookie(CItemStore *this, const struct tagITEMKEY *a2, int a3)
{
  int v3; // edi
  CItemStore *ItemPtr; // eax
  int v5; // ecx

  v3 = -1;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 12),
    *((_DWORD *)this + 6));
  ItemPtr = (CItemStore *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( CItemStore::_IsValid(ItemPtr, ItemPtr) && *(_DWORD *)(v5 + 44) == *((_DWORD *)a2 + 1) )
    v3 = *(_DWORD *)(v5 + 4 * a3 + 16);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 16),
    *((_DWORD *)this + 6));
  return v3;
}
