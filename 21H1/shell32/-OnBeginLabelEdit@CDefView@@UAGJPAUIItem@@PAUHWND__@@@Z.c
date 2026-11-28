/*
 * XREFs of ?OnBeginLabelEdit@CDefView@@UAGJPAUIItem@@PAUHWND__@@@Z @ 0x69A42C90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _SHBeginLabelEdit@20 @ 0x69CB7B29 (_SHBeginLabelEdit@20.c)
 */

int __stdcall CDefView::OnBeginLabelEdit(CDefView *this, struct IItem *a2, HWND a3)
{
  int v3; // esi
  struct _ITEMIDLIST_ABSOLUTE **v4; // eax
  IUnknown **v5; // edx
  int (__stdcall *v6)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  enum FOLDERFLAGS FolderFlags; // edi
  unsigned int Data1; // ebx
  const ITEMIDLIST *v9; // eax
  int v10; // eax
  WPARAM v12; // [esp-8h] [ebp-38h]
  struct _GUID wParam; // [esp+18h] [ebp-18h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  *(_DWORD *)&wParam.Data2 = 0;
  v14 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, struct IItem *, int *, GUID *, unsigned __int16 *))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         dword_698477A8,
         &_GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
         &wParam.Data2);
  if ( v3 >= 0 )
  {
    wParam.Data1 = 0;
    v4 = (struct _ITEMIDLIST_ABSOLUTE **)(*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&wParam.Data2 + 12))(
                                           *(_DWORD *)(**(_DWORD **)&wParam.Data2 + 12),
                                           *(_DWORD *)&wParam.Data2);
    v5 = (IUnknown **)*((_DWORD *)this + 78);
    if ( v5 )
    {
      v6 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v5)[3].__vftable;
      if ( v6 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v5, 0xDu, v4, &wParam);
      else
        ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))v6)(
          v6,
          v5,
          13,
          v4,
          &wParam);
    }
    FolderFlags = IViewSettings_GetFolderFlags(*((void **)this + 167));
    Data1 = wParam.Data1;
    v9 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)&wParam.Data2 + 12))(
                               *(_DWORD *)(**(_DWORD **)&wParam.Data2 + 12),
                               *(_DWORD *)&wParam.Data2);
    HIDWORD(v12) = FolderFlags >= FWF_NONE;
    LODWORD(v12) = Data1;
    v3 = SHBeginLabelEdit(*((void **)this + 33), v9, a3, v12);
    if ( v3 )
    {
      MessageBeep(0);
      v3 = -2147467259;
    }
    else
    {
      v10 = *((_DWORD *)this + 69);
      if ( (v10 & 0x80000) != 0 )
        v10 |= 0x100000u;
      *((_DWORD *)this + 69) = v10 | 0x20;
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&wParam.Data2);
  return v3;
}
