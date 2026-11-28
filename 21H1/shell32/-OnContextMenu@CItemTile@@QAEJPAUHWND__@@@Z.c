/*
 * XREFs of ?OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z @ 0x69BF85E1
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MAEXPAUEvent@DirectUI@@@Z @ 0x69BF8710 (-OnEvent@CConflictResolutionDlg@@MAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _FreeConfirmConflictItem@4 @ 0x69A252FB (_FreeConfirmConflictItem@4.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z @ 0x69BB5406 (-SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z.c)
 *     _Create_ContextMenuWithoutVerbs@16 @ 0x69CB74CB (_Create_ContextMenuWithoutVerbs@16.c)
 */

int __thiscall CItemTile::OnContextMenu(CItemTile *this, HWND a2)
{
  int ParentAndChildIDListFromItem; // esi
  int v3; // ecx
  int v4; // ecx
  struct tagTPMPARAMS *v6; // [esp+0h] [ebp-54h]
  unsigned int v7; // [esp+4h] [ebp-50h]
  int v8; // [esp+10h] [ebp-44h] BYREF
  void *v9[6]; // [esp+14h] [ebp-40h] BYREF
  LPVOID pv; // [esp+2Ch] [ebp-28h] BYREF
  tagPOINT Point; // [esp+30h] [ebp-24h] BYREF
  void *v12; // [esp+38h] [ebp-1Ch] BYREF
  int v13; // [esp+3Ch] [ebp-18h] BYREF
  int v14[4]; // [esp+40h] [ebp-14h] BYREF
  int v15; // [esp+50h] [ebp-4h]

  ParentAndChildIDListFromItem = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, void **))(**((_DWORD **)this + 35) + 16))(
                                   *(_DWORD *)(**((_DWORD **)this + 35) + 16),
                                   *((_DWORD *)this + 35),
                                   *((_DWORD *)this + 34),
                                   v9);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    if ( v9[5] != (void *)2 )
    {
      v12 = 0;
      v15 = 0;
      ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                       (_DWORD **)v9[0],
                                       (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                       &v12,
                                       &pv);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        v14[0] = 0;
        LOBYTE(v15) = 1;
        ParentAndChildIDListFromItem = (*(int (__thiscall **)(_DWORD, void *, HWND, int, LPVOID *, GUID *, _DWORD, int *))(*(_DWORD *)v12 + 40))(
                                         *(_DWORD *)(*(_DWORD *)v12 + 40),
                                         v12,
                                         a2,
                                         1,
                                         &pv,
                                         &_GUID_000214e4_0000_0000_c000_000000000046,
                                         0,
                                         v14);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v8, v14);
          v13 = 0;
          LOBYTE(v15) = 3;
          if ( Create_ContextMenuWithoutVerbs(v14[0], v3, &v13) >= 0 )
            ATL::AtlComPtrAssign(&v8, v13);
          GetCursorPos(&Point);
          ParentAndChildIDListFromItem = SHTrackContextMenu(0, v8, 0, (HWND)Point.x, Point.y, 0, v4, v6, v7);
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v13);
          LOBYTE(v15) = 1;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v8);
        }
        CoTaskMemFree(pv);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v14);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
    }
    FreeConfirmConflictItem(v9);
  }
  return ParentAndChildIDListFromItem;
}
