/*
 * XREFs of ?SetNameOf@CFolderShortcut@@UAGJPAUHWND__@@PBU_ITEMID_CHILD@@PBGKPAPAU3@@Z @ 0x69BB9040
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::SetNameOf(
        CFolderShortcut *this,
        HWND a2,
        const struct _ITEMID_CHILD *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct _ITEMID_CHILD **a6)
{
  int result; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, HWND, const struct _ITEMID_CHILD *, const unsigned __int16 *, unsigned int, struct _ITEMID_CHILD **); // ecx

  result = CFolderShortcut::_GetFolder(this, 0);
  if ( result < 0 )
  {
    if ( a6 )
      *a6 = 0;
  }
  else
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, const struct _ITEMID_CHILD *, const unsigned __int16 *, unsigned int, struct _ITEMID_CHILD **))(**((_DWORD **)this + 20) + 48);
    return v7(v7, *((_DWORD *)this + 20), a2, a3, a4, a5, a6);
  }
  return result;
}
