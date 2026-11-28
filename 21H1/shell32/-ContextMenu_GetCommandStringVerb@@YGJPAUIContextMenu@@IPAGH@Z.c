/*
 * XREFs of ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507
 * Callers:
 *     ?_GetMenuVerb@CDefFolderMenu@@AAEJPAUHMENU__@@HHHPAGK@Z @ 0x6995C46D (-_GetMenuVerb@CDefFolderMenu@@AAEJPAUHMENU__@@HHHPAGK@Z.c)
 *     ?ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MAEXXZ @ 0x69A3CCB0 (-ComputeTelemetryData@ContextMenuActionDetails@FileExplorerTelemetry@@MAEXXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z @ 0x69A76125 (-GetMenuIndexForCanonicalVerb@@YGIPAUHMENU__@@PAUIContextMenu@@IPBG@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x69A7790F (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AAEJPAUIShellItemArray@@PAIPAPAUIContextMenu@@@Z @ 0x69A9D00D (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AAEJPAUIShellItemArray@@PAIPAPAUIContextMenu.c)
 *     ?GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z @ 0x69BB3198 (-GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z.c)
 *     ?_CreateCommandFromContextMenuItem@@YGJ_NPAUHMENU__@@PAUIShellItem@@PAUIContextMenu@@IPAPAUIItemCommand@Storage@Internal@Windows@@@Z @ 0x69C5950F (-_CreateCommandFromContextMenuItem@@YGJ_NPAUHMENU__@@PAUIShellItem@@PAUIContextMenu@@IPAPAUIItem.c)
 *     ?QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB68D0 (-QueryContextMenu@CContextMenuOnContextMenuArrayNoDuplicateVerbs@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HH@Z @ 0x69CD9ABD (-_HandleSpecialCommand@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     StringCopyWorkerW_0 @ 0x69920820 (StringCopyWorkerW_0.c)
 *     ?GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z @ 0x69933D10 (-GetCommandString@CDefFolderMenu@@UAGJIIPAIPADI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge ContextMenu_GetCommandStringVerb@<eax>(
        WCHAR *a1@<edx>,
        wchar_t *a2@<ecx>,
        PWSTR pwszDst,
        unsigned int cwchBuf,
        unsigned __int16 *a5,
        int a6)
{
  int (__stdcall *v6)(HDSA *, WCHAR *, unsigned int, unsigned int *, char *, unsigned int); // esi
  int CommandString; // eax
  wchar_t *v8; // ecx
  int v9; // esi
  HRESULT v10; // eax
  size_t v12; // [esp-8h] [ebp-32Ch]
  size_t v13; // [esp-8h] [ebp-32Ch]
  size_t *v14; // [esp+0h] [ebp-324h]
  const wchar_t *v15; // [esp+4h] [ebp-320h]
  size_t v16; // [esp+8h] [ebp-31Ch]
  wchar_t *v17; // [esp+10h] [ebp-314h]
  char cchDest[520]; // [esp+14h] [ebp-310h] BYREF
  CHAR pszSrc[260]; // [esp+21Ch] [ebp-108h] BYREF

  HIDWORD(v16) = a1;
  v17 = a2;
  if ( cwchBuf )
  {
    if ( cwchBuf > 0x7FFFFFFF )
    {
      *pwszDst = 0;
    }
    else
    {
      HIDWORD(v12) = a2;
      LODWORD(v12) = &pszSubIdList;
      StringCopyWorkerW_0(a2, v12, v14, v15, v16);
      a2 = v17;
      a1 = (WCHAR *)HIDWORD(v16);
    }
  }
  v6 = *(int (__stdcall **)(HDSA *, WCHAR *, unsigned int, unsigned int *, char *, unsigned int))(*(_DWORD *)a2 + 20);
  if ( cwchBuf >= 0x41 )
  {
    v10 = ((int (__thiscall *)(int (__stdcall *)(HDSA *, WCHAR *, unsigned int, unsigned int *, char *, unsigned int), wchar_t *, WCHAR *, int, _DWORD, PWSTR, unsigned int))v6)(
            v6,
            a2,
            a1,
            4,
            0,
            pwszDst,
            cwchBuf);
    goto LABEL_12;
  }
  *(_WORD *)cchDest = 0;
  if ( v6 == CDefFolderMenu::GetCommandString )
    CommandString = CDefFolderMenu::GetCommandString((HDSA *)a2, a1, 4u, 0, cchDest, 0x41u);
  else
    CommandString = ((int (__thiscall *)(int (__stdcall *)(HDSA *, WCHAR *, unsigned int, unsigned int *, char *, unsigned int), wchar_t *, WCHAR *, int, _DWORD, char *, int))v6)(
                      v6,
                      a2,
                      a1,
                      4,
                      0,
                      cchDest,
                      65);
  v9 = CommandString;
  if ( CommandString >= 0 )
  {
    v9 = 0;
    if ( !cwchBuf )
      v9 = -2147024809;
    if ( v9 < 0 )
    {
      if ( cwchBuf )
        *pwszDst = 0;
LABEL_13:
      if ( v9 >= 0 )
        return v9;
      goto LABEL_20;
    }
    HIDWORD(v13) = v8;
    LODWORD(v13) = cchDest;
    v10 = StringCopyWorkerW_0(v8, v13, v14, v15, v16);
LABEL_12:
    v9 = v10;
    goto LABEL_13;
  }
LABEL_20:
  if ( v9 != -2147024774 )
  {
    pszSrc[0] = 0;
    v9 = (*(int (__thiscall **)(_DWORD, wchar_t *, _DWORD, _DWORD, _DWORD, CHAR *, int))(*(_DWORD *)v17 + 20))(
           *(_DWORD *)(*(_DWORD *)v17 + 20),
           v17,
           HIDWORD(v16),
           0,
           0,
           pszSrc,
           65);
    if ( v9 >= 0 )
      SHAnsiToUnicode(pszSrc, pwszDst, cwchBuf);
  }
  return v9;
}
