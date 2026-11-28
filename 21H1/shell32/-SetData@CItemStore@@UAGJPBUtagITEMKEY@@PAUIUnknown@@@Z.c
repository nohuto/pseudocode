/*
 * XREFs of ?SetData@CItemStore@@UAGJPBUtagITEMKEY@@PAUIUnknown@@@Z @ 0x69B97770
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::SetData(CItemStore *this, const struct tagITEMKEY *a2, struct IUnknown *punk)
{
  const struct ITEMENTRY *ItemPtr; // eax
  CItemStore *v4; // ecx
  int v5; // edx
  int v6; // edi

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 12),
    *((_DWORD *)this + 6));
  ItemPtr = (const struct ITEMENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( CItemStore::_IsValid(v4, ItemPtr) && *(_DWORD *)(v5 + 44) == *((_DWORD *)a2 + 1) )
  {
    v6 = 0;
    IUnknown_Set((IUnknown **)(v5 + 4), punk);
  }
  else
  {
    v6 = -2147467259;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 16),
    *((_DWORD *)this + 6));
  return v6;
}
