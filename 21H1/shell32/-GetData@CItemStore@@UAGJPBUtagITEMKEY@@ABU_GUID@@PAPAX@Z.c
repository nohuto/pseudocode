/*
 * XREFs of ?GetData@CItemStore@@UAGJPBUtagITEMKEY@@ABU_GUID@@PAPAX@Z @ 0x69B96040
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::GetData(CItemStore *this, const struct tagITEMKEY *a2, const struct _GUID *a3, void **a4)
{
  const struct ITEMENTRY *ItemPtr; // eax
  CItemStore *v5; // ecx
  int v6; // edx
  _DWORD **v7; // ecx
  int v8; // edi

  *a4 = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 12),
    *((_DWORD *)this + 6));
  ItemPtr = (const struct ITEMENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( CItemStore::_IsValid(v5, ItemPtr)
    && *(_DWORD *)(v6 + 44) == *((_DWORD *)a2 + 1)
    && (v7 = *(_DWORD ***)(v6 + 4)) != 0 )
  {
    v8 = ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v7)(**v7, v7, a3, a4);
  }
  else
  {
    v8 = -2147467259;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 16),
    *((_DWORD *)this + 6));
  return v8;
}
