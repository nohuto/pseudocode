/*
 * XREFs of ?GetShowCmd@CFolderShortcut@@UAGJPAH@Z @ 0x69BB8130
 * Callers:
 *     ?GetShowCmd@CFolderShortcut@@W3AGJPAH@Z @ 0x699AFA50 (-GetShowCmd@CFolderShortcut@@W3AGJPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetLink@CFolderShortcut@@AAEJXZ @ 0x69BB95E3 (-_GetLink@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetShowCmd(CFolderShortcut *this, int *a2)
{
  int result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 8));
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 20) + 56))(
             *(_DWORD *)(**((_DWORD **)this + 20) + 56),
             *((_DWORD *)this + 20),
             a2);
  return result;
}
