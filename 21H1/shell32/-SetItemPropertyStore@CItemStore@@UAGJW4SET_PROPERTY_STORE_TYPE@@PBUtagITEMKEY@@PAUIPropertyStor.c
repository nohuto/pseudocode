/*
 * XREFs of ?SetItemPropertyStore@CItemStore@@UAGJW4SET_PROPERTY_STORE_TYPE@@PBUtagITEMKEY@@PAUIPropertyStore@@@Z @ 0x69B97AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     ?IUnknown_SetCriticalSection@@YGJPAUICriticalSection@@PAUIUnknown@@@Z @ 0x69B96873 (-IUnknown_SetCriticalSection@@YGJPAUICriticalSection@@PAUIUnknown@@@Z.c)
 *     ?_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z @ 0x69B97DFF (-_IsValid@CItemStore@@AAEHPBUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::SetItemPropertyStore(int a1, int a2, int *a3, IUnknown *punk)
{
  IUnknown **ItemPtr; // esi
  CItemStore *v5; // ecx
  int v6; // edi

  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 24) + 12))(
    *(_DWORD *)(**(_DWORD **)(a1 + 24) + 12),
    *(_DWORD *)(a1 + 24));
  ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 28), *a3);
  if ( CItemStore::_IsValid(v5, (const struct ITEMENTRY *)ItemPtr) && ItemPtr[11] == (IUnknown *)a3[1] )
  {
    v6 = 0;
    IUnknown_SetCriticalSection(*(_DWORD *)(a1 + 24), punk);
    if ( a2 )
      v6 = -2147418113;
    else
      IUnknown_Set(ItemPtr + 3, punk);
  }
  else
  {
    v6 = -2147467259;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 24) + 16))(
    *(_DWORD *)(**(_DWORD **)(a1 + 24) + 16),
    *(_DWORD *)(a1 + 24));
  return v6;
}
