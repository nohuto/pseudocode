/*
 * XREFs of ?SetWorkingDirectory@CFolderShortcut@@UAGJPBD@Z @ 0x69BB9200
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB960B (-_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::SetWorkingDirectory(CFolderShortcut *this, const char *a2)
{
  int result; // eax

  if ( *((_DWORD *)this + 21) )
    return (*(int (__thiscall **)(_DWORD, _DWORD, const char *))(**((_DWORD **)this + 21) + 36))(
             *(_DWORD *)(**((_DWORD **)this + 21) + 36),
             *((_DWORD *)this + 21),
             a2);
  result = CFolderShortcut::_GetLinkQI(
             (CFolderShortcut *)((char *)this - 8),
             &_GUID_000214ee_0000_0000_c000_000000000046,
             (void **)this + 21);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, const char *))(**((_DWORD **)this + 21) + 36))(
             *(_DWORD *)(**((_DWORD **)this + 21) + 36),
             *((_DWORD *)this + 21),
             a2);
  return result;
}
