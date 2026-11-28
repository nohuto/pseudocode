/*
 * XREFs of ?_ProcessLink@CDefFolderMenu@@AAEJPAUHWND__@@PBGK@Z @ 0x69A77F43
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69905BA0 (-InvokeCommand@CDefFolderMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     _SHCreateLinksEx@28 @ 0x69A74B50 (_SHCreateLinksEx@28.c)
 */

int __thiscall CDefFolderMenu::_ProcessLink(CDefFolderMenu *this, HWND a2, unsigned __int16 *a3, __int16 a4)
{
  unsigned int v4; // eax

  v4 = 2 * (a3 == 0) + 1;
  if ( (v4 & 2) != 0 && (a4 & 0x400) == 0 )
    v4 |= 4u;
  SHCreateLinksEx(a2, *((_DWORD *)this + 1), a3, *((CIDLDataObj **)this + 16), v4, 0, 0);
  return 0;
}
