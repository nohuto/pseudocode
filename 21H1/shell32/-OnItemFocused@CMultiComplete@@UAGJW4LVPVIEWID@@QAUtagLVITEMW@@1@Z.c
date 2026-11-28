/*
 * XREFs of ?OnItemFocused@CMultiComplete@@UAGJW4LVPVIEWID@@QAUtagLVITEMW@@1@Z @ 0x69C3D7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __stdcall CMultiComplete::OnItemFocused(int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  int v5; // edx
  int **ItemPtr; // eax

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 24);
  if ( v5 && a2 == 1 )
  {
    if ( a4 )
    {
      ItemPtr = (int **)g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 100), *(_DWORD *)(a4 + 4));
      v5 = *(_DWORD *)(a1 + 24);
      v4 = **ItemPtr;
    }
    return (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v5 + 28))(*(_DWORD *)(*(_DWORD *)v5 + 28), v5, v4);
  }
  return v4;
}
