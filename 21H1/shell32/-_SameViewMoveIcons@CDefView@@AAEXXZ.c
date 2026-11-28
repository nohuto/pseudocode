/*
 * XREFs of ?_SameViewMoveIcons@CDefView@@AAEXXZ @ 0x69A5116A
 * Callers:
 *     ?Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69A3DDD3 (-Drop@CDVDropTarget@@QAEJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IViewSettings_GetViewMode@@YG?AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z @ 0x69951EB1 (-IViewSettings_GetViewMode@@YG-AW4FOLDERVIEWMODE@@PAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetInsertMark@CDefView@@UAGJPAH@Z @ 0x69A3EFD0 (-GetInsertMark@CDefView@@UAGJPAH@Z.c)
 *     ?_GetInsertPoint@CDefView@@AAEHPAUtagPOINT@@@Z @ 0x69A4C9E4 (-_GetInsertPoint@CDefView@@AAEHPAUtagPOINT@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AAEHPAPAHPAH@Z @ 0x69A4D28F (-_GetSelectedItemsArray@CDefView@@AAEHPAPAHPAH@Z.c)
 *     ?_MoveItems@CDefView@@AAEJHPBHHPAH@Z @ 0x69A4F017 (-_MoveItems@CDefView@@AAEJHPBHHPAH@Z.c)
 *     ?_PositionSelectedItems@CDefView@@AAEXHHH@Z @ 0x69A50A75 (-_PositionSelectedItems@CDefView@@AAEXHHH@Z.c)
 */

void __thiscall CDefView::_SameViewMoveIcons(CDefView *this)
{
  HWND v2; // eax
  int ViewMode; // esi
  int v4; // ecx
  int v5; // eax
  LONG v6; // eax
  int v7; // ecx
  int (__thiscall ***v8)(_DWORD, _DWORD, GUID *, void **); // esi
  int (__thiscall *v9)(_DWORD, _DWORD, GUID *, void **); // edi
  int v10; // ecx
  void *v11; // eax
  HWND v12; // eax
  LPARAM v13; // [esp+0h] [ebp-48h]
  int v14; // [esp+8h] [ebp-40h]
  unsigned int v15; // [esp+10h] [ebp-38h] BYREF
  int v16; // [esp+14h] [ebp-34h] BYREF
  int v17; // [esp+18h] [ebp-30h]
  HLOCAL hMem; // [esp+1Ch] [ebp-2Ch] BYREF
  unsigned int v19[2]; // [esp+20h] [ebp-28h] BYREF
  struct tagPOINT v20; // [esp+28h] [ebp-20h] BYREF
  void *v21[5]; // [esp+30h] [ebp-18h] BYREF
  int v22; // [esp+44h] [ebp-4h]

  v2 = (HWND)*((_DWORD *)this + 90);
  hMem = 0;
  if ( v2 )
    SendMessageW(v2, 0xBu, 0LL, v13);
  ViewMode = IViewSettings_GetViewMode();
  if ( (IViewSettings_GetFolderFlags(*((void **)this + 211)) & 1) != 0 || ViewMode == 4 || ViewMode == 3 )
  {
    v4 = 0;
    v17 = 0;
  }
  else
  {
    v4 = 1;
    v17 = 1;
  }
  v5 = *((_DWORD *)this + 195);
  if ( v5 )
  {
    if ( (*((_DWORD *)this + 113) & 0x10000000) != 0 || v4 )
    {
      if ( CDefView::_GetInsertPoint((void **)this, &v20) )
      {
        hMem = (HLOCAL)1;
      }
      else
      {
        v6 = *((_DWORD *)this + 95) - *((_DWORD *)this + 97);
        v20.y = *((_DWORD *)this + 96) - *((_DWORD *)this + 98);
        v7 = *((_DWORD *)this + 195);
        v20.x = v6;
        (*(void (__thiscall **)(_DWORD, int, int, struct tagPOINT *, int, struct tagPOINT *))(*(_DWORD *)v7 + 56))(
          *(_DWORD *)(*(_DWORD *)v7 + 56),
          v7,
          1,
          &v20,
          2,
          &v20);
      }
      v21[0] = 0;
      v22 = 0;
      v8 = (int (__thiscall ***)(_DWORD, _DWORD, GUID *, void **))*((_DWORD *)this + 195);
      v9 = **v8;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
      if ( v9(v9, v8, &_GUID_4e91d91e_d2a0_47df_9345_428e9843b1ee, v21) >= 0
        && (*((_DWORD *)this + 113) & 0x10000000) != 0 )
      {
        v10 = *((_DWORD *)this + 195);
        v19[0] = *((_DWORD *)this + 95);
        v19[1] = *((_DWORD *)this + 96);
        (*(void (__thiscall **)(_DWORD, int, int, unsigned int *, int, unsigned int *))(*(_DWORD *)v10 + 56))(
          *(_DWORD *)(*(_DWORD *)v10 + 56),
          v10,
          1,
          v19,
          2,
          v19);
        v11 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *, char *, char *, HLOCAL))(*(_DWORD *)v21[0] + 16))(
                        *(_DWORD *)(*(_DWORD *)v21[0] + 16),
                        v21[0],
                        v19,
                        (char *)this + 380,
                        (char *)this + 388,
                        hMem);
        if ( (int)v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\defview.cpp",
            v11,
            v13,
            (const char *)HIDWORD(v13),
            v14);
      }
      else
      {
        CDefView::_PositionSelectedItems(this, v20.x, v20.y, (int)hMem);
      }
      v22 = -1;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
      v5 = *((_DWORD *)this + 195);
    }
    if ( v5
      && !v17
      && CDefView::GetInsertMark((CDefView *)((char *)this + 16), (int *)&v15) >= 0
      && CDefView::_GetSelectedItemsArray(this, (int)this, (int **)&hMem, &v16) )
    {
      CDefView::_MoveItems(this, v15, (const int *)hMem, v16, 0);
      LocalFree(hMem);
    }
  }
  v12 = (HWND)*((_DWORD *)this + 90);
  if ( v12 )
    SendMessageW(v12, 0xBu, 1uLL, v13);
}
