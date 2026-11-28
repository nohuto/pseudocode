/*
 * XREFs of ?Initialize@CItemTile@@QAEJPAVElement@DirectUI@@PAKPAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@@Z @ 0x69BF8319
 * Callers:
 *     ?Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflictItems@@PAVElement@3@PAKPAPAV63@@Z @ 0x69BF8050 (-Create@CItemTile@@SGJPAVDUIXmlParser@DirectUI@@W4CONFLICTDLG_ITEMTILE_TYPE@@HPAUISyncMgrConflic.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _FreeConfirmConflictItem@4 @ 0x69A252FB (_FreeConfirmConflictItem@4.c)
 *     ?_GetItemResId@CItemTile@@AAEPBGW4CONFLICTDLG_ITEMTILE_TYPE@@@Z @ 0x69BF91A5 (-_GetItemResId@CItemTile@@AAEPBGW4CONFLICTDLG_ITEMTILE_TYPE@@@Z.c)
 *     ?_InitAccName@CItemTile@@AAEJXZ @ 0x69BF93C1 (-_InitAccName@CItemTile@@AAEJXZ.c)
 *     ?_InitAlternateName@CItemTile@@AAEJXZ @ 0x69BF9449 (-_InitAlternateName@CItemTile@@AAEJXZ.c)
 *     ?_InitDate@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x69BF955D (-_InitDate@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitIcon@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BF96CA (-_InitIcon@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitKeepAll@CItemTile@@AAEJXZ @ 0x69BF9916 (-_InitKeepAll@CItemTile@@AAEJXZ.c)
 *     ?_InitName@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BF9B76 (-_InitName@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 *     ?_InitPath@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x69BF9C18 (-_InitPath@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_InitSize@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BF9E13 (-_InitSize@CItemTile@@AAEJPBUCONFIRM_CONFLICT_ITEM@@@Z.c)
 */

int __thiscall CItemTile::Initialize(
        DirectUI::Element *this,
        struct DirectUI::Element *a2,
        int a3,
        DirectUI::DUIXmlParser *a4,
        int a5,
        int a6,
        int a7)
{
  int Element; // esi
  const unsigned __int16 *ItemResId; // eax
  int v10; // edx
  int (__thiscall *v11)(_DWORD, _DWORD, int, CONFIRM_CONFLICT_ITEM *); // ecx
  int inited; // eax
  uintptr_t StackCookie; // [esp+Ch] [ebp-24h] BYREF
  CONFIRM_CONFLICT_ITEM v15; // [esp+14h] [ebp-1Ch] BYREF

  *((_DWORD *)this + 33) = a5;
  *((_DWORD *)this + 34) = a6;
  ATL::AtlComPtrAssign((_DWORD *)this + 35, a7);
  Element = DirectUI::Element::Initialize(this, 0, a2, 0);
  if ( Element >= 0 )
  {
    ItemResId = (const unsigned __int16 *)CItemTile::_GetItemResId(a5);
    Element = DirectUI::DUIXmlParser::CreateElement(
                a4,
                ItemResId,
                this,
                0,
                0,
                (struct DirectUI::Element **)&StackCookie + 1);
    if ( Element >= 0 )
    {
      v10 = *((_DWORD *)this + 34);
      if ( v10 >= 0 )
      {
        v11 = *(int (__thiscall **)(_DWORD, _DWORD, int, CONFIRM_CONFLICT_ITEM *))(**((_DWORD **)this + 35) + 16);
        Element = v11(v11, *((_DWORD *)this + 35), v10, &v15);
        if ( Element >= 0 )
        {
          if ( a5 == 12 )
          {
            CItemTile::_InitName(this, &v15);
            CItemTile::_InitPath(this, &v15, 1);
            CItemTile::_InitDate(this, &v15, 1);
          }
          else
          {
            CItemTile::_InitIcon(this, &v15);
            CItemTile::_InitName(this, &v15);
            CItemTile::_InitPath(this, &v15, 0);
            CItemTile::_InitSize(this, &v15);
            CItemTile::_InitDate(this, &v15, 0);
          }
          FreeConfirmConflictItem((LPVOID *)&v15.pShellItem);
        }
        goto LABEL_18;
      }
      if ( v10 != -1 )
      {
        Element = -2147024809;
        goto LABEL_18;
      }
      if ( a5 == 3 || a5 == 6 || a5 == 8 )
      {
        inited = CItemTile::_InitAlternateName(this);
      }
      else
      {
        if ( a5 != 9 )
        {
LABEL_18:
          CItemTile::_InitAccName(this);
          return Element;
        }
        inited = CItemTile::_InitKeepAll(this);
      }
      Element = inited;
      goto LABEL_18;
    }
  }
  return Element;
}
