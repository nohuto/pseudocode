/*
 * XREFs of ?GetPath@CFolderShortcut@@UAGJPADHPAU_WIN32_FIND_DATAA@@K@Z @ 0x69BB7F90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB960B (-_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::GetPath(
        CFolderShortcut *this,
        char *a2,
        int a3,
        struct _WIN32_FIND_DATAA *a4,
        unsigned int a5)
{
  int result; // eax
  int (__thiscall *v6)(_DWORD, _DWORD, char *, int, struct _WIN32_FIND_DATAA *, unsigned int); // ecx

  if ( *((_DWORD *)this + 21)
    || (result = CFolderShortcut::_GetLinkQI(
                   (CFolderShortcut *)((char *)this - 8),
                   &_GUID_000214ee_0000_0000_c000_000000000046,
                   (void **)this + 21),
        result >= 0) )
  {
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, char *, int, struct _WIN32_FIND_DATAA *, unsigned int))(**((_DWORD **)this + 21) + 12);
    return v6(v6, *((_DWORD *)this + 21), a2, a3, a4, a5);
  }
  return result;
}
