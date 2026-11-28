/*
 * XREFs of ?_ShowContextMenu@ConflictItemElement@@AAE_NXZ @ 0x69C611B8
 * Callers:
 *     ?OnInput@ConflictItemElement@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x69C61080 (-OnInput@ConflictItemElement@@UAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z @ 0x69BB5406 (-SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z.c)
 *     ?_GetTopLevelHWND@ConflictItemElement@@AAEPAUHWND__@@XZ @ 0x69C61105 (-_GetTopLevelHWND@ConflictItemElement@@AAEPAUHWND__@@XZ.c)
 *     _Create_ContextMenuWithoutVerbs@16 @ 0x69CB74CB (_Create_ContextMenuWithoutVerbs@16.c)
 */

bool __thiscall ConflictItemElement::_ShowContextMenu(ConflictItemElement *this)
{
  int ParentAndChildIDListFromItem; // ebx
  void *v2; // esi
  int (__thiscall *v3)(_DWORD, void *, int, int, LPVOID *, GUID *, _DWORD, int *); // edi
  int TopLevelHWND; // eax
  int v5; // ecx
  int v6; // ecx
  struct tagTPMPARAMS *v8; // [esp+0h] [ebp-40h]
  unsigned int v9; // [esp+4h] [ebp-3Ch]
  int v11; // [esp+14h] [ebp-2Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-28h] BYREF
  tagPOINT Point; // [esp+1Ch] [ebp-24h] BYREF
  void *v14; // [esp+24h] [ebp-1Ch] BYREF
  int v15; // [esp+28h] [ebp-18h] BYREF
  int v16[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v17; // [esp+3Ch] [ebp-4h]

  v14 = 0;
  v17 = 0;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   *((_DWORD ***)this + 34),
                                   (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                   &v14,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v16[0] = 0;
    LOBYTE(v17) = 1;
    v2 = v14;
    v3 = *(int (__thiscall **)(_DWORD, void *, int, int, LPVOID *, GUID *, _DWORD, int *))(*(_DWORD *)v14 + 40);
    TopLevelHWND = ConflictItemElement::_GetTopLevelHWND(this);
    ParentAndChildIDListFromItem = v3(v3, v2, TopLevelHWND, 1, &pv, &_GUID_000214e4_0000_0000_c000_000000000046, 0, v16);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v11, v16);
      v15 = 0;
      LOBYTE(v17) = 3;
      if ( Create_ContextMenuWithoutVerbs(v16[0], v5, &v15) >= 0 )
        ATL::AtlComPtrAssign(&v11, v15);
      Point.x = 0;
      Point.y = 0;
      GetCursorPos(&Point);
      ParentAndChildIDListFromItem = SHTrackContextMenu(0, v11, 0, (HWND)Point.x, Point.y, 0, v6, v8, v9);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v15);
      LOBYTE(v17) = 1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v11);
    }
    CoTaskMemFree(pv);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v16);
  }
  ++*(_DWORD *)(*((_DWORD *)this + 35) + 40);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
  return ParentAndChildIDListFromItem >= 0;
}
