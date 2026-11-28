/*
 * XREFs of ?_GetHandlerInfoFromPartialSelection@CDefFolderMenu@@AAEXPAU_CMINVOKECOMMANDINFO@@PAW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PAU_GUID@@@Z @ 0x69A777A3
 * Callers:
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x69A7790F (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z @ 0x69A2B1A9 (-SHMapICIVerbToCmdID@@YGJPAU_CMINVOKECOMMANDINFO@@PBUICIVERBTOIDMAP@@PAI@Z.c)
 *     ?GetAnsiOrUnicodeParam@@YGPBGHPBGPBDPAGI@Z @ 0x69A75FDD (-GetAnsiOrUnicodeParam@@YGPBGHPBGPBDPAGI@Z.c)
 */

void __thiscall CDefFolderMenu::_GetHandlerInfoFromPartialSelection(
        CDefFolderMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3,
        struct _GUID *a4)
{
  signed int v5; // eax
  unsigned int lpVerb_low; // esi
  struct _DSA *v7; // ecx
  unsigned int v8; // esi
  _DWORD *ItemPtr; // eax
  BOOL v10; // ecx
  HWND hwnd; // eax
  const struct ICIVERBTOIDMAP *v12; // [esp+0h] [ebp-A0h]
  unsigned __int16 *v13; // [esp+0h] [ebp-A0h]
  unsigned int *v14; // [esp+4h] [ebp-9Ch]
  unsigned int v15; // [esp+4h] [ebp-9Ch]
  struct _CMINVOKECOMMANDINFO v16; // [esp+18h] [ebp-88h] BYREF

  v5 = 0;
  v16.cbSize = 0;
  *a3 = DFMR_DEFAULT;
  *a4 = GUID_NULL;
  if ( ((int)a2->lpVerb & 0xFFFF0000) != 0 )
  {
    if ( SHMapICIVerbToCmdID((unsigned int)&off_69804090, (int)a2, &v16, v12, v14) >= 0 )
      goto LABEL_21;
    v10 = a2->cbSize >= 0x38 && (a2->fMask & 0x4000) != 0;
    GetAnsiOrUnicodeParam(
      (unsigned __int16 *)a2[1].fMask,
      v10,
      a2->lpVerb,
      (char *)&v16.fMask,
      (const char *)0x40,
      v13,
      v15);
    v16.cbSize = -1;
    if ( LOWORD(v16.fMask) )
    {
      hwnd = a2->hwnd;
      if ( !hwnd )
        hwnd = (HWND)*((_DWORD *)this + 20);
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, HWND, _DWORD, int, struct _CMINVOKECOMMANDINFO *, DWORD *))(**((_DWORD **)this + 15) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 15) + 12),
             *((_DWORD *)this + 15),
             *((_DWORD *)this + 19),
             hwnd,
             *((_DWORD *)this + 16),
             13,
             &v16,
             &v16.fMask) >= 0 )
LABEL_21:
        *a3 = DFMR_RESOURCE_AND_FOLDER_VERBS_ONLY;
    }
    return;
  }
  lpVerb_low = LOWORD(a2->lpVerb);
  if ( lpVerb_low < *((_DWORD *)this + 24) )
  {
LABEL_11:
    *a3 = DFMR_RESOURCE_AND_FOLDER_VERBS_ONLY;
    return;
  }
  if ( lpVerb_low >= *((_DWORD *)this + 25) )
  {
    if ( lpVerb_low >= *((_DWORD *)this + 26) )
      return;
    goto LABEL_11;
  }
  v7 = (struct _DSA *)*((_DWORD *)this + 29);
  v8 = lpVerb_low - *((_DWORD *)this + 24);
  if ( *(int *)v7 > 0 )
  {
    while ( 1 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(v7, v5);
      if ( v8 >= ItemPtr[1] && v8 < ItemPtr[2] )
        break;
      v7 = (struct _DSA *)*((_DWORD *)this + 29);
      v5 = v16.cbSize + 1;
      v16.cbSize = v5;
      if ( v5 >= *(_DWORD *)v7 )
        return;
    }
    *a4 = (struct _GUID)*((_OWORD *)ItemPtr + 1);
  }
}
