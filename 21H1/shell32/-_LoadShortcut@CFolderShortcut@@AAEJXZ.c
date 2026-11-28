/*
 * XREFs of ?_LoadShortcut@CFolderShortcut@@AAEJXZ @ 0x69BB98B0
 * Callers:
 *     ?InitializeEx@CFolderShortcut@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x69BB8390 (-InitializeEx@CFolderShortcut@@UAGJPAUIBindCtx@@PBU_ITEMIDLIST_ABSOLUTE@@PBU_PERSIST_FOLDER_TARG.c)
 *     ?Load@CFolderShortcut@@UAGJPBGK@Z @ 0x69BB86E0 (-Load@CFolderShortcut@@UAGJPBGK@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AAEJH@Z @ 0x69BB9675 (-_GetTargetIDList@CFolderShortcut@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetTargetPath@CFolderShortcut@@AAEJPAGK@Z @ 0x69BB97F7 (-_GetTargetPath@CFolderShortcut@@AAEJPAGK@Z.c)
 */

HRESULT __thiscall CFolderShortcut::_LoadShortcut(WCHAR *this)
{
  HRESULT TargetPath; // esi
  WCHAR psz1[260]; // [esp+8h] [ebp-20Ch] BYREF

  TargetPath = 0;
  if ( !*((_DWORD *)this + 22) )
  {
    TargetPath = CFolderShortcut::_GetTargetPath((CFolderShortcut *)this, psz1, (unsigned int)this);
    if ( TargetPath >= 0 && !StrCmpIW(psz1, this + 66) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 22) + 8))(
        *(_DWORD *)(**((_DWORD **)this + 22) + 8),
        *((_DWORD *)this + 22));
      *((_DWORD *)this + 22) = 0;
      return -2147467259;
    }
  }
  return TargetPath;
}
