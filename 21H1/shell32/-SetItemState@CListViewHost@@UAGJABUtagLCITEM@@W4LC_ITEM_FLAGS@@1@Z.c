/*
 * XREFs of ?SetItemState@CListViewHost@@UAGJABUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x69976EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z @ 0x69976FE1 (-_ItemToLVITEMINDEX@CListViewHost@@AAEJHPAUtagLVITEMINDEX@@@Z.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z @ 0x69977016 (-_LCItemToItemIndex@CListViewHost@@AAEHPBUtagLCITEM@@@Z.c)
 */

int __userpurge CListViewHost::SetItemState@<eax>(
        int a1@<ebx>,
        int a2,
        struct tagLCITEM *a3,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // esi
  int v6; // eax
  int v7; // edi
  int v8; // ecx
  int v9; // edx
  int v10; // eax
  WPARAM v12; // [esp-Ch] [ebp-28h]
  int v13; // [esp-8h] [ebp-24h]
  LPARAM v14; // [esp-4h] [ebp-20h]
  struct tagLVITEMINDEX v15; // [esp+8h] [ebp-14h] BYREF
  int v16; // [esp+10h] [ebp-Ch]
  int v17; // [esp+14h] [ebp-8h]
  WPARAM wParam; // [esp+18h] [ebp-4h]

  v5 = a2;
  v17 = -2147467259;
  v6 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(a2 - 36), a3);
  LODWORD(wParam) = v6;
  if ( v6 != -1 )
  {
    v17 = CListViewHost::_ItemToLVITEMINDEX((CListViewHost *)(a2 - 36), v6, &v15);
    if ( v17 >= 0 )
    {
      LODWORD(v14) = a1;
      v7 = 1;
      v8 = (a4 >> 1) & 1;
      if ( (a4 & 1) != 0 )
        v8 |= 2u;
      v9 = (a5 >> 1) & 1;
      v16 = a5 & 1;
      if ( (a5 & 1) != 0 )
        v9 |= 2u;
      if ( v8 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, int, int, int, int))(**(_DWORD **)(a2 + 476) + 80))(
          *(_DWORD *)(**(_DWORD **)(a2 + 476) + 80),
          *(_DWORD *)(a2 + 476),
          v15.iItem,
          v15.iGroup,
          v8,
          v9);
        v5 = a2;
      }
      if ( (a4 & 4) != 0 )
      {
        HIDWORD(v12) = wParam;
        LODWORD(v12) = 0;
        SendMessageW(*(HWND *)(v5 + 448), 0x1043u, v12, v14);
      }
      if ( (a4 & 0x20) != 0 && (a5 & 0x20) != 0 )
        SendMessageW(*(HWND *)(v5 + 448), 0x10B2u, (unsigned int)wParam, v14);
      v10 = *(_DWORD *)(v5 + 576);
      if ( (v10 & 0x4040000) != 0 || (v10 & 0x8000000) != 0 && !v16 )
      {
        if ( ((unsigned __int8)a5 & (unsigned __int8)a4 & 8) != 0 )
        {
          v13 = 2;
        }
        else
        {
          if ( ((unsigned __int8)a5 & (unsigned __int8)a4 & 0x10) == 0 || (v10 & 0x4000000) == 0 )
          {
LABEL_23:
            (*(void (__thiscall **)(_DWORD, _DWORD, int, int, int, int))(**(_DWORD **)(v5 + 476) + 80))(
              *(_DWORD *)(**(_DWORD **)(v5 + 476) + 80),
              *(_DWORD *)(v5 + 476),
              v15.iItem,
              v15.iGroup,
              61440,
              v7 << 12);
            return v17;
          }
          v13 = 3;
        }
        v7 = v13;
        goto LABEL_23;
      }
    }
  }
  return v17;
}
