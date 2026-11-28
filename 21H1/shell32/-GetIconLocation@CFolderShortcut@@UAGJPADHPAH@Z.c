/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UAGJPADHPAH@Z @ 0x69BB7C50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z @ 0x69BB960B (-_GetLinkQI@CFolderShortcut@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CFolderShortcut::GetIconLocation(CFolderShortcut *this, char *a2, int a3, int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, char *, int, int *); // ecx

  if ( *((_DWORD *)this + 21)
    || (result = CFolderShortcut::_GetLinkQI(
                   (CFolderShortcut *)((char *)this - 8),
                   &_GUID_000214ee_0000_0000_c000_000000000046,
                   (void **)this + 21),
        result >= 0) )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, char *, int, int *))(**((_DWORD **)this + 21) + 64);
    return v5(v5, *((_DWORD *)this + 21), a2, a3, a4);
  }
  return result;
}
