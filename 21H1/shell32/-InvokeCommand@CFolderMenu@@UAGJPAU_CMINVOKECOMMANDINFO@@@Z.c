/*
 * XREFs of ?InvokeCommand@CFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB5020
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     _ICI2ICIX@12 @ 0x69904A70 (_ICI2ICIX@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?FindItemByCommandId@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@I@Z @ 0x69BB4D29 (-FindItemByCommandId@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@I@Z.c)
 *     ?FindItemByVerbName@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@PBU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB4D83 (-FindItemByVerbName@CFolderMenu@@AAEPBUFOLDERMENUITEMDATA@@PAUHMENU__@@PBU_CMINVOKECOMMANDINFO@@.c)
 *     ?_GetSelection@CFolderMenu@@AAEJPAPAUIShellItemArray@@@Z @ 0x69BB6033 (-_GetSelection@CFolderMenu@@AAEJPAPAUIShellItemArray@@@Z.c)
 */

int __stdcall CFolderMenu::InvokeCommand(HMENU *this, struct _CMINVOKECOMMANDINFO *a2)
{
  CFolderMenu *lpVerb; // ecx
  const struct FOLDERMENUITEMDATA *ItemByVerbName; // eax
  const struct FOLDERMENUITEMDATA *v4; // ebx
  int Selection; // eax
  int v6; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, struct IShellItemArray *, _DWORD); // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, struct IShellItemArray *, _DWORD); // ecx
  size_t v10; // [esp+Ch] [ebp-6Ch]
  HLOCAL hMem; // [esp+24h] [ebp-54h] BYREF
  struct IShellItemArray *v12; // [esp+28h] [ebp-50h] BYREF
  void *v13; // [esp+2Ch] [ebp-4Ch] BYREF
  unsigned int v14[17]; // [esp+30h] [ebp-48h] BYREF

  lpVerb = (CFolderMenu *)a2->lpVerb;
  if ( ((unsigned int)lpVerb & 0xFFFF0000) != 0 )
    ItemByVerbName = CFolderMenu::FindItemByVerbName((CFolderMenu *)(this - 2), this[9], a2);
  else
    ItemByVerbName = CFolderMenu::FindItemByCommandId(lpVerb, this[9], (UINT)this[13] + (_DWORD)lpVerb);
  v4 = ItemByVerbName;
  if ( !ItemByVerbName )
    return -2147467259;
  v12 = 0;
  Selection = CFolderMenu::_GetSelection((CFolderMenu *)(this - 2), &v12);
  v6 = Selection;
  if ( Selection >= 0 || Selection == -2147023728 )
  {
    IUnknown_SetSite(*((IUnknown **)v4 + 3), (IUnknown *)*(this - 1));
    if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))v4 + 3))(
           ***((_DWORD ***)v4 + 3),
           *((_DWORD *)v4 + 3),
           &_GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
           &v13) < 0 )
    {
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItemArray *, _DWORD))(**((_DWORD **)v4 + 3) + 32);
      v6 = v8(v8, *((_DWORD *)v4 + 3), v12, 0);
    }
    else
    {
      LODWORD(v10) = 60;
      v14[0] = 64;
      memset(&v14[1], 0, v10);
      v6 = ICI2ICIX((int *)a2, (LPCCH *)v14, (int *)&hMem);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, struct IShellItemArray *))(*(_DWORD *)v13 + 24))(
               *(_DWORD *)(*(_DWORD *)v13 + 24),
               v13,
               v14,
               v12);
        if ( v6 == -2147467263 )
        {
          v7 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItemArray *, _DWORD))(**((_DWORD **)v4 + 3) + 32);
          v6 = v7(v7, *((_DWORD *)v4 + 3), v12, 0);
        }
        LocalFree(hMem);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
    IUnknown_SetSite(*((IUnknown **)v4 + 3), 0);
  }
  SafeRelease<IFolderFilter>((int *)&v12);
  return v6;
}
