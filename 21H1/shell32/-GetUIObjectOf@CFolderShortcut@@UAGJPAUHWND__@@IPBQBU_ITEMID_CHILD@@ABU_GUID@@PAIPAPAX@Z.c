/*
 * XREFs of ?GetUIObjectOf@CFolderShortcut@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BB8260
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::GetUIObjectOf(
        CFolderShortcut *this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **a7)
{
  int result; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, HWND, unsigned int, const struct _ITEMID_CHILD *const *, const struct _GUID *, unsigned int *, void **); // ecx

  result = CFolderShortcut::_GetFolder(this, 0);
  if ( result >= 0 )
  {
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, unsigned int, const struct _ITEMID_CHILD *const *, const struct _GUID *, unsigned int *, void **))(**((_DWORD **)this + 20) + 40);
    return v8(v8, *((_DWORD *)this + 20), a2, a3, a4, a5, a6, a7);
  }
  return result;
}
