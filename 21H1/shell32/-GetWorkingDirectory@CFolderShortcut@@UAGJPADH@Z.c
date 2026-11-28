/*
 * XREFs of ?GetWorkingDirectory@CFolderShortcut@@UAGJPADH@Z @ 0x69BB82A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB960B (-_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::GetWorkingDirectory(CFolderShortcut *this, char *a2, int a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, char *, int); // ecx

  if ( *((_DWORD *)this + 21)
    || (result = CFolderShortcut::_GetLinkQI(
                   (CFolderShortcut *)((char *)this - 8),
                   &_GUID_000214ee_0000_0000_c000_000000000046,
                   (void **)this + 21),
        result >= 0) )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, char *, int))(**((_DWORD **)this + 21) + 32);
    return v4(v4, *((_DWORD *)this + 21), a2, a3);
  }
  return result;
}
