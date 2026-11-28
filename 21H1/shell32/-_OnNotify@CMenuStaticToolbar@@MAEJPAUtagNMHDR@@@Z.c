/*
 * XREFs of ?_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x698DF240
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DF1A0 (-OnWinEvent@CMenuToolbarBase@@UAGJPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QAEPAXI@Z @ 0x698CFB16 (--_GCMenuStaticData@CMenuStaticToolbar@@QAEPAXI@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z @ 0x69CE05F0 (-_OnNotify@CMenuToolbarBase@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE7360 (-QueryInterface@CMenuStaticToolbar@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_OnAccelerator@CMenuStaticToolbar@@IAEJPAUtagNMCHAR@@@Z @ 0x69CE755F (-_OnAccelerator@CMenuStaticToolbar@@IAEJPAUtagNMCHAR@@@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z @ 0x69CE76DE (-_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z.c)
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IAEXPAUtagNMHDR@@H@Z @ 0x69CE78E4 (-_OnGetDispInfo@CMenuStaticToolbar@@IAEXPAUtagNMHDR@@H@Z.c)
 */

int __thiscall CMenuStaticToolbar::_OnNotify(CMenuStaticToolbar *this, struct tagNMCHAR *a2)
{
  int v3; // edi
  unsigned int idFrom; // eax
  CMenuStaticToolbar::CMenuStaticData *dwItemPrev; // ecx
  DWORD MessagePos; // eax
  unsigned int v9; // ecx
  WPARAM v10; // [esp-8h] [ebp-18h]
  LPARAM v11; // [esp+0h] [ebp-10h]

  v3 = 0;
  idFrom = a2->hdr.idFrom;
  if ( idFrom > 0xFFFFFC7C || idFrom < 0xFFFFFC4A )
  {
    if ( idFrom > 0xFFFFFD36 )
    {
      if ( idFrom == -712 )
      {
        a2->ch = CMenuStaticToolbar::QueryInterface(this, (IID *)a2->hdr.code, (void **)&a2->hdr.code + 1);
        return 1;
      }
      if ( idFrom == -19 )
      {
        SHSetWindowBits(HIDWORD(a2->hdr.idFrom), -16, 1, 1);
        SendMessageW((HWND)HIDWORD(a2->hdr.idFrom), 0x403u, 0x7FFF00000002uLL, v11);
        return v3;
      }
      if ( idFrom != -5 )
        return CMenuToolbarBase::_OnNotify(this, &a2->hdr);
      MessagePos = GetMessagePos();
      return CMenuStaticToolbar::_OnContextMenu(this, v9, MessagePos);
    }
    else
    {
      if ( idFrom == -714 )
        return v3;
      if ( idFrom != -728 )
      {
        if ( idFrom != -717 && idFrom != -716 )
        {
          if ( idFrom == -715 )
          {
            if ( (*((_DWORD *)this + 21) & 0x100) == 0 )
            {
              dwItemPrev = (CMenuStaticToolbar::CMenuStaticData *)a2->dwItemPrev;
              if ( dwItemPrev )
                CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(dwItemPrev, a2->dwItemPrev);
            }
            return v3;
          }
          return CMenuToolbarBase::_OnNotify(this, &a2->hdr);
        }
        CMenuStaticToolbar::_OnGetDispInfo(this, &a2->hdr, -714);
        return v3;
      }
      return CMenuStaticToolbar::_OnAccelerator(this, a2);
    }
  }
  HIDWORD(v10) = a2;
  LODWORD(v10) = 0;
  return SendMessageW((HWND)*((_DWORD *)this + 2), 0x4Eu, v10, v11);
}
