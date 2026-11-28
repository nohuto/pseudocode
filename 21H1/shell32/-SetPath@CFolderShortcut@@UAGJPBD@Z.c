/*
 * XREFs of ?SetPath@CFolderShortcut@@UAGJPBD@Z @ 0x69BB9090
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB960B (-_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::SetPath(CFolderShortcut *this, LPCSTR pszPath)
{
  int LinkQI; // esi

  LinkQI = 0;
  if ( *((_DWORD *)this + 21)
    || (LinkQI = CFolderShortcut::_GetLinkQI(
                   (CFolderShortcut *)((char *)this - 8),
                   &_GUID_000214ee_0000_0000_c000_000000000046,
                   (void **)this + 21),
        LinkQI >= 0) )
  {
    if ( PathIsDirectoryA(pszPath) )
    {
      LinkQI = (*(int (__thiscall **)(_DWORD, _DWORD, LPCSTR))(**((_DWORD **)this + 21) + 80))(
                 *(_DWORD *)(**((_DWORD **)this + 21) + 80),
                 *((_DWORD *)this + 21),
                 pszPath);
      Pidl_Set((volatile __int32 *)this + 16, 0);
    }
  }
  return LinkQI;
}
