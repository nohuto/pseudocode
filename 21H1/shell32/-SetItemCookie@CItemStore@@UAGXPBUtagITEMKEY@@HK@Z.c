/*
 * XREFs of ?SetItemCookie@CItemStore@@UAGXPBUtagITEMKEY@@HK@Z @ 0x69B97890
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

void __stdcall CItemStore::SetItemCookie(CItemStore *this, const struct tagITEMKEY *a2, int a3, unsigned int a4)
{
  const struct ITEMENTRY *ItemPtr; // eax
  CItemStore *v5; // ecx
  int v6; // edx

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 12),
    *((_DWORD *)this + 6));
  ItemPtr = (const struct ITEMENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( CItemStore::_IsValid(v5, ItemPtr) && *(_DWORD *)(v6 + 44) == *((_DWORD *)a2 + 1) )
    *(_DWORD *)(v6 + 4 * a3 + 16) = a4;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 16),
    *((_DWORD *)this + 6));
}
