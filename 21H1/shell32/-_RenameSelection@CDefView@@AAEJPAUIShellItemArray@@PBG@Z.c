/*
 * XREFs of ?_RenameSelection@CDefView@@AAEJPAUIShellItemArray@@PBG@Z @ 0x69A50E81
 * Callers:
 *     ?_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z @ 0x69A4B57C (-_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z @ 0x69A3D4F6 (-DoBulkRename@@YGJPAUIShellItemArray@@PAUIDataObject@@PBG@Z.c)
 */

HRESULT __thiscall CDefView::_RenameSelection(CDefView *this, struct IShellItemArray *a2, struct IShellItemArray *a3)
{
  HRESULT v4; // ebx
  struct IDataObject *v6; // [esp+0h] [ebp-2Ch]
  const unsigned __int16 *v7; // [esp+4h] [ebp-28h]
  void *v8[5]; // [esp+18h] [ebp-14h] BYREF

  v4 = -2147023673;
  if ( LOWORD(a3->lpVtbl) )
  {
    v8[0] = 0;
    v8[4] = 0;
    (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 197))(
      ***((_DWORD ***)this + 197),
      *((_DWORD *)this + 197),
      &_GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
      v8);
    if ( v8[0] && (IViewSettings_GetFolderFlags(*((void **)this + 211)) & 0x80000) == 0 )
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v8[0] + 60))(
        *(_DWORD *)(*(_DWORD *)v8[0] + 60),
        v8[0],
        1);
    v4 = DoBulkRename(*((struct IUnknown **)this + 82), (int)a2, a3, v6, v7);
    if ( v8[0] && (IViewSettings_GetFolderFlags(*((void **)this + 211)) & 0x80000) == 0 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v8[0] + 60))(
        *(_DWORD *)(*(_DWORD *)v8[0] + 60),
        v8[0],
        0);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  }
  return v4;
}
