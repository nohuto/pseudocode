/*
 * XREFs of ?GetUnrealizedItem@CItemStore@@UAGJPBUtagITEMKEY@@ABU_GUID@@PAPAX@Z @ 0x69B967B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::GetUnrealizedItem(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct ITEMENTRY *ItemPtr; // esi
  CItemStore *v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-10h]
  const struct _GUID *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+Ch] [ebp-4h]

  *a4 = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 12),
    *((_DWORD *)this + 6));
  v9 = -2147467259;
  ItemPtr = (const struct ITEMENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( CItemStore::_IsValid(v5, ItemPtr) && *((_DWORD *)ItemPtr + 11) == *((_DWORD *)a2 + 1) && IsEqualGUID(v7, v8) )
    v9 = (***(int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))ItemPtr)(
           ***(_DWORD ***)ItemPtr,
           *(_DWORD *)ItemPtr,
           a3,
           a4);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 6) + 16),
    *((_DWORD *)this + 6));
  return v9;
}
