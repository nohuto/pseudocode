/*
 * XREFs of ?GetVerbFromInvokeCommandInfo@@YGJPAUIContextMenu@@PAU_CMINVOKECOMMANDINFO@@PAGK@Z @ 0x69BB3198
 * Callers:
 *     ?InvokeCommand@CResultsMenuWrap@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69BB33C0 (-InvokeCommand@CResultsMenuWrap@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CPinnedList@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C398A0 (-InvokeCommand@CPinnedList@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuRenameVerb@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB6450 (-InvokeCommand@CContextMenuRenameVerb@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CContextMenuReplaceVerb@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CB64D0 (-InvokeCommand@CContextMenuReplaceVerb@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z @ 0x6995C507 (-ContextMenu_GetCommandStringVerb@@YGJPAUIContextMenu@@IPAGH@Z.c)
 */

int __userpurge GetVerbFromInvokeCommandInfo@<eax>(
        int a1@<edx>,
        wchar_t *a2@<ecx>,
        struct IContextMenu *pwszDst,
        struct _CMINVOKECOMMANDINFO *cwchBuf,
        unsigned __int16 *a5,
        unsigned int a6)
{
  const CHAR *v6; // eax
  int result; // eax
  unsigned __int16 *v8; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-4h]

  LOWORD(pwszDst->lpVtbl) = 0;
  v6 = *(const CHAR **)(a1 + 12);
  if ( ((unsigned int)v6 & 0xFFFF0000) != 0 )
  {
    if ( *(_DWORD *)a1 >= 0x38u && (*(_DWORD *)(a1 + 4) & 0x4000) != 0 && *(_DWORD *)(a1 + 40) )
      result = StringCchCopyW((int)cwchBuf, (char *)pwszDst, *(unsigned __int16 **)(a1 + 40), (unsigned int)v8, v9);
    else
      result = SHAnsiToUnicode(v6, (PWSTR)pwszDst, (int)cwchBuf) != 0 ? 0 : -2147467259;
  }
  else
  {
    result = ContextMenu_GetCommandStringVerb(
               (WCHAR *)(unsigned __int16)v6,
               a2,
               (PWSTR)pwszDst,
               (unsigned int)cwchBuf,
               v8,
               (int)v9);
  }
  if ( !LOWORD(pwszDst->lpVtbl) )
    return -2147467259;
  return result;
}
