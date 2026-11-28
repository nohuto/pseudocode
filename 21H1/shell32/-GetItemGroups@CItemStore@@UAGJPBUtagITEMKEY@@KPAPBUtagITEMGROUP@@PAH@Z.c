/*
 * XREFs of ?GetItemGroups@CItemStore@@UAGJPBUtagITEMKEY@@KPAPBUtagITEMGROUP@@PAH@Z @ 0x69B965C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::GetItemGroups(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        unsigned int a3,
        const struct tagITEMGROUP **a4,
        int *a5)
{
  int v5; // edi
  const struct ITEMENTRY *ItemPtr; // eax
  CItemStore *v7; // ecx
  int v8; // edx
  _DWORD *v9; // ecx

  v5 = 0;
  *a5 = 0;
  *a4 = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 12),
    *((_DWORD *)this + 6));
  ItemPtr = (const struct ITEMENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( CItemStore::_IsValid(v7, ItemPtr)
    && *(_DWORD *)(v8 + 44) == *((_DWORD *)a2 + 1)
    && (v9 = *(_DWORD **)(v8 + 32)) != 0
    && *v9 == a3 )
  {
    *a5 = v9[1];
    *a4 = (const struct tagITEMGROUP *)(*(_DWORD *)(v8 + 32) + 8);
  }
  else
  {
    v5 = -2147467259;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 16),
    *((_DWORD *)this + 6));
  return v5;
}
