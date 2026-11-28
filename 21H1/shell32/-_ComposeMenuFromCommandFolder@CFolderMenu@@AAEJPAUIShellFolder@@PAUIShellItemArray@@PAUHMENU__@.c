/*
 * XREFs of ?_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@@IIIPAII@Z @ 0x69BB5972
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69BB52C0 (-QueryContextMenu@CFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z @ 0x698F561B (-SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z.c)
 *     ?IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x699614D2 (-IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AAEJPAUIEnumIDList@@PAUIShellFolder@@PAUIShellItemArray@@PAI3@Z @ 0x69BB5EED (-_GetRightSideAndTotalCommand@CFolderMenu@@AAEJPAUIEnumIDList@@PAUIShellFolder@@PAUIShellItemArr.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083 (-_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIP.c)
 */

int __thiscall CFolderMenu::_ComposeMenuFromCommandFolder(
        IUnknown **this,
        IUnknown *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int a9)
{
  int v10; // esi
  unsigned int v11; // edi
  unsigned int v12; // ecx
  unsigned int v13; // eax
  struct IShellFolderVtbl *v14; // eax
  unsigned int v15; // edi
  int v16; // esi
  unsigned int v18; // [esp+74h] [ebp-38h] BYREF
  int v19; // [esp+78h] [ebp-34h]
  unsigned int v20; // [esp+7Ch] [ebp-30h] BYREF
  CFolderMenu *v21; // [esp+80h] [ebp-2Ch]
  struct IShellItemArray *v22; // [esp+84h] [ebp-28h]
  unsigned int v23; // [esp+88h] [ebp-24h] BYREF
  unsigned int v24; // [esp+8Ch] [ebp-20h] BYREF
  HMENU v25; // [esp+90h] [ebp-1Ch]
  unsigned int *v26; // [esp+94h] [ebp-18h]
  IUnknown *punk; // [esp+98h] [ebp-14h] BYREF
  IUnknown *v28; // [esp+9Ch] [ebp-10h] BYREF
  LPVOID pv; // [esp+A0h] [ebp-Ch] BYREF
  void *v30; // [esp+A4h] [ebp-8h] BYREF

  v21 = (CFolderMenu *)this;
  v22 = a3;
  v25 = a4;
  v26 = a8;
  v23 = a7;
  v10 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, _DWORD, int, IUnknown **))a2->__vftable[1].AddRef)(
          a2->__vftable[1].AddRef,
          a2,
          0,
          96,
          &punk);
  v19 = v10;
  if ( !v10 )
  {
    IUnknown_SetSite(punk, this[1]);
    v11 = 0;
    CFolderMenu::_GetRightSideAndTotalCommand(
      v21,
      (struct IEnumIDList *)punk,
      (struct IShellFolder *)a2,
      v22,
      &v18,
      &v24);
    v12 = a9;
    if ( a9 > v18 )
      v11 = a9 - v18;
    v13 = 0;
    v20 = 0;
    v18 = 0;
    if ( v11 )
    {
      do
      {
        if ( v10 )
          break;
        v10 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, LPVOID *, _DWORD))punk->__vftable[1].QueryInterface)(
                punk->__vftable[1].QueryInterface,
                punk,
                1,
                &pv,
                0);
        v19 = v10;
        if ( v10 >= 0 )
        {
          v14 = (struct IShellFolderVtbl *)a2->__vftable;
          v30 = 0;
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **), IUnknown *, LPVOID, _DWORD, GUID *, IUnknown **))v14->BindToObject)(
                 v14->BindToObject,
                 a2,
                 pv,
                 0,
                 &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 &v28) >= 0 )
          {
            IUnknown_SetSite(v28, *((IUnknown **)v21 + 1));
            IUnknown_SetSelection(v28, (int)v22);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, _DWORD, void **))v28->__vftable[2].AddRef)(
              v28->__vftable[2].AddRef,
              v28,
              v22,
              0,
              &v30);
            IUnknown_SetSite(v28, 0);
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v28->Release)(v28->Release, v28);
          }
          if ( ((unsigned __int8)v30 & 2) != 0 )
            ++v18;
          else
            ++v20;
          CoTaskMemFree(pv);
          v10 = v19;
        }
      }
      while ( v20 < v11 );
      v13 = v18;
      v12 = a9;
    }
    v20 = 0;
    v15 = v13 + v12;
    v18 = 0;
    while ( v15 < v24
         && a7 <= a6
         && !((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int, LPVOID *, _DWORD))punk->__vftable[1].QueryInterface)(
               punk->__vftable[1].QueryInterface,
               punk,
               1,
               &pv,
               0) )
    {
      ++v15;
      IUnknown_SetSite(a2, *((IUnknown **)v21 + 1));
      v16 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, LPVOID, _DWORD, GUID *, void **))a2->__vftable[1].Release)(
              a2->__vftable[1].Release,
              a2,
              pv,
              0,
              &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              &v30);
      v19 = v16;
      IUnknown_SetSite(a2, 0);
      if ( v16 >= 0 )
      {
        CFolderMenu::_InsertCommandToMenu(v30, v22, v25, a5, a6, a7, &v20, &v18, *((_DWORD *)v21 + 14) == 0, &v23);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v30 + 8))(*(_DWORD *)(*(_DWORD *)v30 + 8), v30);
        a7 = v23;
      }
      CoTaskMemFree(pv);
    }
    IUnknown_SetSite(punk, 0);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    if ( (v18 & 4) != 0 )
      SHEnableMenuCheckMarkOrBmp(v25);
    v10 = v19;
  }
  *v26 = a7;
  return v10;
}
