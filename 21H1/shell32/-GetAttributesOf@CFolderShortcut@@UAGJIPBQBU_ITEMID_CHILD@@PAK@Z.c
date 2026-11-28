/*
 * XREFs of ?GetAttributesOf@CFolderShortcut@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69BB75B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::GetAttributesOf(
        CFolderShortcut *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, const struct _ITEMID_CHILD **, unsigned int *); // ecx

  if ( IsSelf(a2, a3) )
  {
    *a4 = IsAppCompatModeEnabled(9) != 0 ? 1073807735 : -536805057;
    return 0;
  }
  else
  {
    result = CFolderShortcut::_GetFolder(this, 0);
    if ( result >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, const struct _ITEMID_CHILD **, unsigned int *))(**((_DWORD **)this + 20) + 36);
      return v5(v5, *((_DWORD *)this + 20), a2, a3, a4);
    }
  }
  return result;
}
