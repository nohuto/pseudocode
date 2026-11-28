/*
 * XREFs of ?HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x69D03B3B
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x69D0439F (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_S.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x69D03670 (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x69D03A97 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@.c)
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YGPAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@PAUHWND__@@@Z @ 0x69D041B0 (-_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YGPAV-$CSimplePointerArrayNewMem@UCo.c)
 */

void __fastcall ImmersiveContextMenuHelper::HandleMergedMenus(HMENU a1, HWND a2)
{
  struct ContextMenuRenderingData *v2; // edi
  UINT v3; // esi
  signed int v4; // esi
  char v5; // cl
  struct ContextMenuRenderingData *ContextMenuDataForItem; // eax
  char v7; // dl
  signed int LastError; // eax
  bool v9; // sf
  _DWORD *ParentArrayFromWindow; // esi
  int v11; // ebx
  int v12; // eax
  size_t v13; // [esp-4h] [ebp-54h]
  unsigned int v14; // [esp+4h] [ebp-4Ch]
  unsigned int v15; // [esp+8h] [ebp-48h]
  char v16; // [esp+Eh] [ebp-42h]
  char v17; // [esp+Fh] [ebp-41h]
  UINT i; // [esp+10h] [ebp-40h]
  char v21; // [esp+1Ch] [ebp-34h]
  _DWORD v22[2]; // [esp+20h] [ebp-30h] BYREF
  int v23; // [esp+28h] [ebp-28h]
  ImmersiveContextMenuHelper *v24; // [esp+30h] [ebp-20h]
  int v25; // [esp+40h] [ebp-10h]

  v2 = 0;
  v21 = 1;
  v3 = 0;
  v17 = 1;
  v16 = 1;
  for ( i = 0; ; v3 = i )
  {
    LODWORD(v13) = 48;
    memset(v22, 0, v13);
    v22[0] = 48;
    v22[1] = 290;
    if ( GetMenuItemInfoW(a1, v3, 1, (LPMENUITEMINFOW)v22) )
    {
      v4 = 0;
      if ( (v23 & 0x100) != 0 )
      {
        if ( v25 )
        {
          ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                     v25,
                                     a2,
                                     v24,
                                     (HWND)HIDWORD(v13),
                                     v14,
                                     v15);
          v7 = v17;
          if ( !ContextMenuDataForItem )
          {
            v5 = 0;
            v16 = 0;
            goto LABEL_17;
          }
          v2 = ContextMenuDataForItem;
        }
        else
        {
          v7 = 0;
          v17 = 0;
        }
        v5 = v16;
        goto LABEL_17;
      }
      v5 = 0;
      v16 = 0;
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      v5 = v16;
      if ( !v9 )
        v4 = -2147467259;
    }
    v7 = v17;
LABEL_17:
    ++i;
    if ( v4 < 0 )
      break;
  }
  if ( (v4 != -2147023440 ? v4 : 0) >= 0 && !v5 && v7 )
  {
    ParentArrayFromWindow = v2 ? (_DWORD *)*((_DWORD *)v2 + 13) : 0;
    if ( ParentArrayFromWindow
      || (ParentArrayFromWindow = (_DWORD *)ImmersiveContextMenuHelper::_RetrieveParentArrayFromWindow(a2)) != 0 )
    {
      if ( ParentArrayFromWindow[1] && (*(_BYTE *)(*(_DWORD *)*ParentArrayFromWindow + 32) & 4) != 0 )
      {
        LODWORD(v13) = -11446400;
        v11 = SetMessageExtraInfo(v13);
      }
      else
      {
        v11 = 0;
        v21 = 0;
      }
      v12 = 18;
      if ( v2 )
      {
        v12 = 19 - (*((_DWORD *)v2 + 9) != 1);
        if ( *((_BYTE *)v2 + 45) )
          v12 |= 8u;
      }
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(a1, a2, 0, v12, ParentArrayFromWindow);
      if ( v21 )
      {
        LODWORD(v13) = v11;
        SetMessageExtraInfo(v13);
      }
    }
  }
}
