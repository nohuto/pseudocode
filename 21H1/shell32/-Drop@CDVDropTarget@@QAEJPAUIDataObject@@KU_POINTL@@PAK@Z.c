/*
 * XREFs of ?Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3DDD3
 * Callers:
 *     ?Drop@CDefView@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3E070 (-Drop@CDefView@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?DragLeave@CDVDropTarget@@QAEJXZ @ 0x698FFCE4 (-DragLeave@CDVDropTarget@@QAEJXZ.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsMoveInSameFolder@CDefView@@UAGJXZ @ 0x69A41820 (-IsMoveInSameFolder@CDefView@@UAGJXZ.c)
 *     ?IsSafeToDrop@CDefView@@AAEHPAUIDataObject@@H@Z @ 0x69A418B4 (-IsSafeToDrop@CDefView@@AAEHPAUIDataObject@@H@Z.c)
 *     ?_AlterEffect@CDefView@@AAEXKPAKI@Z @ 0x69A490F8 (-_AlterEffect@CDefView@@AAEXKPAKI@Z.c)
 *     ?_GetItemAfterInsertMark@CDVDropTarget@@AAEJPAPAUIChildId@@@Z @ 0x69A4CA86 (-_GetItemAfterInsertMark@CDVDropTarget@@AAEJPAPAUIChildId@@@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AAEXPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@KU_POINTL@@PBU_ITEMID_CHILD@@PAK@Z @ 0x69A5096B (-_PerformDrop@CDVDropTarget@@AAEXPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@KU_POINTL@@PBU_ITEMI.c)
 *     ?_SameViewMoveIcons@CDefView@@AAEXXZ @ 0x69A5116A (-_SameViewMoveIcons@CDefView@@AAEXXZ.c)
 */

int __thiscall CDVDropTarget::Drop(
        CDVDropTarget *this,
        struct IDataObject *punk,
        unsigned int a3,
        uintptr_t a4,
        unsigned int *a5)
{
  char *v6; // edi
  int v7; // ecx
  unsigned int *v8; // eax
  _DWORD **v9; // ecx
  int v10; // eax
  struct IDropTarget *v11; // esi
  int v12; // ecx
  int v13; // eax
  IUnknown *v15; // [esp+2Ch] [ebp-Ch] BYREF
  struct IChildId *v16; // [esp+30h] [ebp-8h] BYREF

  v6 = (char *)this - 260;
  _InterlockedIncrement((volatile signed __int32 *)this - 1);
  IUnknown_Set((IUnknown **)this, punk);
  *((_DWORD *)v6 + 95) = HIDWORD(a4);
  *((_DWORD *)v6 + 96) = a5;
  v7 = *((_DWORD *)v6 + 195);
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD, char *, int, char *))(*(_DWORD *)v7 + 56))(
      *(_DWORD *)(*(_DWORD *)v7 + 56),
      v7,
      0,
      v6 + 380,
      1,
      v6 + 380);
  CDefView::_AlterEffect((CDVDropTarget *)((char *)this - 260), *((_DWORD *)this + 9), (unsigned int *)a4, 3);
  v8 = (unsigned int *)a4;
  if ( (*((_BYTE *)this + 36) & 1) != 0 && *(_DWORD *)a4 == 2 )
  {
    if ( !CDefView::IsMoveInSameFolder((CDefView *)(v6 + 4)) )
    {
      v16 = 0;
      CDVDropTarget::_GetItemAfterInsertMark(this, &v16);
      CDefView::_SameViewMoveIcons((CDVDropTarget *)((char *)this - 260));
      v9 = (_DWORD **)*((_DWORD *)this + 6);
      if ( v9
        && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**v9)(
             **v9,
             v9,
             &_GUID_e0eecf93_8b48_44af_a377_07852487b85c,
             &v15) >= 0 )
      {
        IUnknown_SetSite(v15, (IUnknown *)this - 65);
        if ( v16 )
          v10 = (*(int (__thiscall **)(_DWORD, struct IChildId *))(*(_DWORD *)v16 + 12))(
                  *(_DWORD *)(*(_DWORD *)v16 + 12),
                  v16);
        else
          v10 = 0;
        CDVDropTarget::_PerformDrop(
          this,
          *((HWND *)v6 + 88),
          *((struct IDropTarget **)this + 6),
          punk,
          a3,
          (struct _POINTL)__PAIR64__(a4, v10),
          (const struct _ITEMID_CHILD *)HIDWORD(a4),
          a5);
        IUnknown_SetSite(v15, 0);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v15->Release)(v15->Release, v15);
      }
      SetForegroundWindow(*((HWND *)v6 + 88));
      *(_DWORD *)a4 = 0;
      SafeRelease<IBrowserProgressSessionProvider>((int *)&v16);
      goto LABEL_26;
    }
    v8 = (unsigned int *)a4;
  }
  v11 = (struct IDropTarget *)*((_DWORD *)this + 6);
  v15 = v11;
  if ( v11 && *((_DWORD *)this + 8) )
  {
    *((_DWORD *)this + 6) = 0;
    *((_DWORD *)v6 + 113) |= 2u;
    CDefView::_AlterEffect((CDVDropTarget *)((char *)this - 260), a3, v8, 3);
    v12 = *((_DWORD *)v6 + 147);
    if ( v12 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v12 + 16))(
        *(_DWORD *)(*(_DWORD *)v12 + 16),
        *((_DWORD *)v6 + 147));
      v11 = (struct IDropTarget *)v15;
    }
    IUnknown_SetSite(v11, (IUnknown *)this - 65);
    if ( CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 260), punk, 1) )
    {
      v16 = 0;
      CDVDropTarget::_GetItemAfterInsertMark(this, &v16);
      if ( v16 )
      {
        v13 = (*(int (__thiscall **)(_DWORD, struct IChildId *))(*(_DWORD *)v16 + 12))(
                *(_DWORD *)(*(_DWORD *)v16 + 12),
                v16);
        v11 = (struct IDropTarget *)v15;
      }
      else
      {
        v13 = 0;
      }
      CDVDropTarget::_PerformDrop(
        this,
        *((HWND *)v6 + 88),
        v11,
        punk,
        a3,
        (struct _POINTL)__PAIR64__(a4, v13),
        (const struct _ITEMID_CHILD *)HIDWORD(a4),
        a5);
      SafeRelease<IBrowserProgressSessionProvider>((int *)&v16);
    }
    else
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IDropTarget *__hidden), struct IDropTarget *))v11->DragLeave)(
        v11->DragLeave,
        v11);
      v11 = (struct IDropTarget *)v15;
    }
    IUnknown_SetSite(v11, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IDropTarget *))v11->Release)(v11->Release, v11);
    *((_DWORD *)v6 + 113) &= ~2u;
  }
  else
  {
    *v8 = 0;
  }
LABEL_26:
  CDVDropTarget::DragLeave(this);
  CDefView::Release((CDVDropTarget *)((char *)this - 260));
  return 0;
}
