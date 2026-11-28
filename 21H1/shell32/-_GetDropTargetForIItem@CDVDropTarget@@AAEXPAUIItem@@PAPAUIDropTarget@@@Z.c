/*
 * XREFs of ?_GetDropTargetForIItem@CDVDropTarget@@AAEXPAUIItem@@PAPAUIDropTarget@@@Z @ 0x69A4C455
 * Callers:
 *     ?DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z @ 0x69A3D877 (-DragOver@CDVDropTarget@@QAEJKU_POINTL@@PAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     BindCtx_RegisterUIWindow @ 0x69A3C519 (BindCtx_RegisterUIWindow.c)
 */

void __thiscall CDVDropTarget::_GetDropTargetForIItem(CDVDropTarget *this, struct IItem *a2, struct IDropTarget **a3)
{
  int v3; // ecx
  LPBC ppbc; // [esp+14h] [ebp-18h] BYREF
  void *v6[4]; // [esp+18h] [ebp-14h] BYREF
  int v7; // [esp+28h] [ebp-4h]

  v6[0] = 0;
  *a3 = 0;
  v7 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IItem *, int *, GUID *, void **))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         IHID_RootScopeItem,
         &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         v6) < 0 )
    (*(void (__thiscall **)(_DWORD, struct IItem *, int *, GUID *, void **))(*(_DWORD *)a2 + 36))(
      *(_DWORD *)(*(_DWORD *)a2 + 36),
      a2,
      dword_6987BA08,
      &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      v6);
  if ( v6[0] )
  {
    ppbc = 0;
    LOBYTE(v7) = 1;
    if ( BindCtx_RegisterUIWindow(v3, *((_DWORD *)this + 23), &ppbc) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, LPBC, const GUID *, GUID *, struct IDropTarget **))(*(_DWORD *)v6[0] + 12))(
        *(_DWORD *)(*(_DWORD *)v6[0] + 12),
        v6[0],
        ppbc,
        &BHID_SFUIObject,
        &_GUID_00000122_0000_0000_c000_000000000046,
        a3);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppbc);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v6);
}
