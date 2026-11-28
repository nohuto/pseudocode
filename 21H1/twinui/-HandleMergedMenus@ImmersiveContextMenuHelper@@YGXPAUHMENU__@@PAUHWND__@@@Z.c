/*
 * XREFs of ?HandleMergedMenus@ImmersiveContextMenuHelper@@YGXPAUHMENU__@@PAUHWND__@@@Z @ 0x103D5050
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D4B7E (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x103D5792 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_S.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4ImmersiveContextMenuOptions@@AAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@@Z @ 0x103D4B7E (-ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YGJPAUHMENU__@@PAUHWND__@@PAUtagPOINT@@W4Immer.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@@KI@Z @ 0x103D4FAC (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YGPAUContextMenuRenderingData@@PAUHWND__@.c)
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YGPAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PAUContextMenuRenderingData@@@@@@PAUHWND__@@@Z @ 0x103D5689 (-_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YGPAV-$CSimplePointerArrayNewMem@UCo.c)
 */

void __fastcall ImmersiveContextMenuHelper::HandleMergedMenus(int a1, HWND a2)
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
  tagMENUITEMINFOW mii; // [esp+Ch] [ebp-44h] BYREF
  HWND hWnd; // [esp+44h] [ebp-Ch]
  UINT i; // [esp+48h] [ebp-8h]
  char v19; // [esp+4Eh] [ebp-2h]
  char v20; // [esp+4Fh] [ebp-1h]

  hWnd = a2;
  *((_DWORD *)&mii.hbmpItem + 1) = a1;
  v2 = 0;
  mii.hbmpItem = (HBITMAP)1;
  v3 = 0;
  v19 = 1;
  v20 = 1;
  for ( i = 0; ; v3 = i )
  {
    LODWORD(v13) = 48;
    memset(&mii, 0, v13);
    mii.cbSize = 48;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(*((HMENU *)&mii.hbmpItem + 1), v3, 1, &mii) )
    {
      v4 = 0;
      if ( (mii.fType & 0x100) != 0 )
      {
        if ( LODWORD(mii.dwItemData) )
        {
          ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                                     mii.dwItemData,
                                     hWnd,
                                     (ImmersiveContextMenuHelper *)mii.wID,
                                     (HWND)HIDWORD(v13),
                                     v14,
                                     v15);
          v7 = v19;
          if ( !ContextMenuDataForItem )
          {
            v5 = 0;
            v20 = 0;
            goto LABEL_17;
          }
          v2 = ContextMenuDataForItem;
        }
        else
        {
          v7 = 0;
          v19 = 0;
        }
        v5 = v20;
        goto LABEL_17;
      }
      v5 = 0;
      v20 = 0;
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
      v5 = v20;
      if ( !v9 )
        v4 = -2147467259;
    }
    v7 = v19;
LABEL_17:
    ++i;
    if ( v4 < 0 )
      break;
  }
  if ( (v4 != -2147023440 ? v4 : 0) >= 0 && !v5 && v7 )
  {
    ParentArrayFromWindow = v2 ? (_DWORD *)*((_DWORD *)v2 + 13) : 0;
    if ( ParentArrayFromWindow
      || (ParentArrayFromWindow = (_DWORD *)ImmersiveContextMenuHelper::_RetrieveParentArrayFromWindow(hWnd)) != 0 )
    {
      if ( ParentArrayFromWindow[1] && (*(_BYTE *)(*(_DWORD *)*ParentArrayFromWindow + 32) & 4) != 0 )
      {
        LODWORD(v13) = -11446400;
        v11 = SetMessageExtraInfo(v13);
      }
      else
      {
        v11 = 0;
        LOBYTE(mii.hbmpItem) = 0;
      }
      v12 = 18;
      if ( v2 )
      {
        v12 = 19 - (*((_DWORD *)v2 + 9) != 1);
        if ( *((_BYTE *)v2 + 45) )
          v12 |= 8u;
      }
      ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(
        *((HMENU *)&mii.hbmpItem + 1),
        hWnd,
        0,
        v12,
        ParentArrayFromWindow);
      if ( LOBYTE(mii.hbmpItem) )
      {
        LODWORD(v13) = v11;
        SetMessageExtraInfo(v13);
      }
    }
  }
}
