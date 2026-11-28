/*
 * XREFs of ?DragEnter@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3D737
 * Callers:
 *     ?DragEnter@CDefView@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3D830 (-DragEnter@CDefView@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QAEXXZ @ 0x698FFD25 (-ReleaseCurrentDropTarget@CDVDropTarget@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDragHelper@CDefView@@AAEJABU_GUID@@PAPAX@Z @ 0x69A4C2D5 (-_GetDragHelper@CDefView@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CDVDropTarget::DragEnter(
        CDVDropTarget *this,
        IUnknown *punk,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CDefView *v6; // edi
  int v7; // eax
  void *v9; // [esp+Ch] [ebp-14h] BYREF
  int v10; // [esp+10h] [ebp-10h] BYREF
  _DWORD v11[2]; // [esp+14h] [ebp-Ch] BYREF

  v6 = (CDVDropTarget *)((char *)this - 260);
  IUnknown_Set((IUnknown **)this, punk);
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 9) = a3;
  CDVDropTarget::ReleaseCurrentDropTarget(this);
  *((_DWORD *)this + 3) = 0;
  SafeRelease<IFolderFilter>((int *)this + 1);
  *((_DWORD *)this + 2) = -1;
  if ( *((_DWORD *)v6 + 195)
    && *((_DWORD *)v6 + 90)
    && CDefView::_GetDragHelper(v6, &_GUID_43886924_c7d0_462b_b6ee_8b2432d2bc88, &v9) >= 0 )
  {
    v11[0] = a4.y;
    v11[1] = a5;
    v7 = *((_DWORD *)v6 + 195);
    v10 = 0;
    (*(void (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v7 + 196))(
      *(_DWORD *)(*(_DWORD *)v7 + 196),
      v7,
      &_GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
      &v10);
    (*(void (__thiscall **)(_DWORD, void *, _DWORD, int, IUnknown *, _DWORD *, _DWORD))(*(_DWORD *)v9 + 32))(
      *(_DWORD *)(*(_DWORD *)v9 + 32),
      v9,
      *((_DWORD *)v6 + 90),
      v10,
      punk,
      v11,
      0);
    SafeRelease<IBrowserProgressSessionProvider>(&v10);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return 0;
}
