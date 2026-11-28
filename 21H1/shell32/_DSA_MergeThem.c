/*
 * XREFs of _DSA_MergeThem @ 0x698D184C
 * Callers:
 *     _DSA_MergeSort2 @ 0x6991644F (_DSA_MergeSort2.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CGHPBH0J@Z @ 0x698D1960 (-s_SortAppletsAlphabetically@CControlPanelAppletList@@CGHPBH0J@Z.c)
 *     ?s_SortAppletsInCategory@CControlPanelAppletList@@CGHPBH0J@Z @ 0x698D19C0 (-s_SortAppletsInCategory@CControlPanelAppletList@@CGHPBH0J@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

void *__fastcall DSA_MergeThem(int a1, int a2, int a3)
{
  int v4; // ecx
  int v5; // edx
  int v6; // esi
  int v7; // eax
  int v8; // ecx
  int (__stdcall *v9)(void *, void *, LPARAM); // edx
  int v10; // eax
  int v11; // eax
  char *v12; // ecx
  void *result; // eax
  int v14; // eax
  void *v15; // [esp-Ch] [ebp-34h]
  char *v16; // [esp-8h] [ebp-30h]
  size_t v17; // [esp-4h] [ebp-2Ch]
  size_t v18; // [esp-4h] [ebp-2Ch]
  int v19; // [esp+Ch] [ebp-1Ch]
  int v20; // [esp+10h] [ebp-18h]
  char *v21; // [esp+18h] [ebp-10h]
  int i; // [esp+1Ch] [ebp-Ch]
  int v23; // [esp+20h] [ebp-8h]
  int v24; // [esp+24h] [ebp-4h]

  v4 = *(_DWORD *)(a1 + 8);
  LODWORD(v17) = a3 / 2 * v4;
  v21 = (char *)(*(_DWORD *)(a1 + 4) + a2 * v4);
  memcpy(*(void **)(a1 + 20), v21, v17);
  v5 = a3 / 2;
  v6 = 0;
  v24 = a3 / 2;
  v7 = 0;
  for ( i = 0; ; v7 = i )
  {
    LODWORD(v18) = *(_DWORD *)(a1 + 16);
    v20 = v7;
    v8 = v5 * *(_DWORD *)(a1 + 8);
    v9 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 12);
    v16 = &v21[v8];
    v15 = (void *)(*(_DWORD *)(a1 + 20) + v6 * *(_DWORD *)(a1 + 8));
    if ( v9 == CControlPanelAppletList::s_SortAppletsAlphabetically )
      v10 = CControlPanelAppletList::s_SortAppletsAlphabetically(v15, v16, v18);
    else
      v10 = v9 == CControlPanelAppletList::s_SortAppletsInCategory
          ? CControlPanelAppletList::s_SortAppletsInCategory(v15, v16, v18)
          : ((int (__thiscall *)(int (__stdcall *)(void *, void *, LPARAM), void *, char *, _DWORD))v9)(
              v9,
              v15,
              v16,
              v18);
    v23 = v10;
    v19 = ++i;
    v11 = *(_DWORD *)(a1 + 8);
    LODWORD(v18) = v11;
    v12 = &v21[v20 * v11];
    if ( v23 > 0 )
      break;
    result = memcpy(v12, (const void *)(*(_DWORD *)(a1 + 20) + v6 * v11), v18);
    if ( ++v6 == a3 / 2 )
      return result;
    v5 = v24;
LABEL_7:
    ;
  }
  memmove(v12, &v21[v24 * v11], v18);
  v5 = v24 + 1;
  v24 = v5;
  if ( v5 != a3 )
    goto LABEL_7;
  v14 = *(_DWORD *)(a1 + 8);
  LODWORD(v18) = v14 * (a3 - v19);
  return memcpy(&v21[v19 * v14], (const void *)(*(_DWORD *)(a1 + 20) + v6 * v14), v18);
}
