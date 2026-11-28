/*
 * XREFs of ?_SetThumbnail@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE8A0
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z @ 0x69AAE36C (-_InitDialog@CFolderCustomize@@AAEXPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _GetFolderString@20 @ 0x69A64ABD (_GetFolderString@20.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AAEJPAPAUICachedPrivateProfile@@@Z @ 0x69AADF6C (-_GetDesktopIni@CFolderCustomize@@AAEJPAPAUICachedPrivateProfile@@@Z.c)
 */

void __thiscall CFolderCustomize::_SetThumbnail(CFolderCustomize *this, HWND a2)
{
  char *v3; // ebx
  int v4; // ecx
  IPropertyBag *v5; // [esp-10h] [ebp-24h]
  struct ICachedPrivateProfile *v6; // [esp+Ch] [ebp-8h] BYREF

  v3 = (char *)this + 36;
  v5 = (IPropertyBag *)*((_DWORD *)this + 4);
  *((_WORD *)this + 18) = 0;
  if ( PSPropertyBag_ReadStr(v5, L"Logo", (LPWSTR)this + 18, 260) < 0
    && CFolderCustomize::_GetDesktopIni(this, &v6) >= 0 )
  {
    GetFolderString(v6, (unsigned int)L".ShellClassInfo", (int)L"Logo", v3, v4);
    (*(void (__thiscall **)(_DWORD, struct ICachedPrivateProfile *))(*(_DWORD *)v6 + 8))(
      *(_DWORD *)(*(_DWORD *)v6 + 8),
      v6);
  }
  *((_DWORD *)this + 5) = *(unsigned __int16 *)v3;
}
