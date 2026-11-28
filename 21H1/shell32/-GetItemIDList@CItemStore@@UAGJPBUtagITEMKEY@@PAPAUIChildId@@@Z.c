/*
 * XREFs of ?GetItemIDList@CItemStore@@UAGJPBUtagITEMKEY@@PAPAUIChildId@@@Z @ 0x69B96650
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::GetItemIDList(CItemStore *this, const struct tagITEMKEY *a2, struct IChildId **a3)
{
  int v3; // edi
  const struct ITEMENTRY *ItemPtr; // eax
  CItemStore *v5; // ecx
  _DWORD *v6; // edx

  v3 = 0;
  *a3 = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 12),
    *((_DWORD *)this + 6));
  ItemPtr = (const struct ITEMENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( CItemStore::_IsValid(v5, ItemPtr) && v6[11] == *((_DWORD *)a2 + 1) )
  {
    if ( *v6 )
    {
      *a3 = (struct IChildId *)*v6;
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v6 + 4))(*(_DWORD *)(*(_DWORD *)*v6 + 4), *v6);
    }
    else
    {
      v3 = -2147418113;
    }
  }
  else
  {
    v3 = -2147467259;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 16),
    *((_DWORD *)this + 6));
  return v3;
}
