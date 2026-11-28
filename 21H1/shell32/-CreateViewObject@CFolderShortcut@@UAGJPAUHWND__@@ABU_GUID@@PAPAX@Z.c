/*
 * XREFs of ?CreateViewObject@CFolderShortcut@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB72C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?QueryInterface@CFolderShortcut@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB88B0 (-QueryInterface@CFolderShortcut@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?_GetFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB958D (-_GetFolder@CFolderShortcut@@AAEJH@Z.c)
 */

int __stdcall CFolderShortcut::CreateViewObject(CFolderShortcut *this, HWND a2, const struct _GUID *a3, void **a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, HWND, const struct _GUID *, void **); // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  *a4 = 0;
  if ( IsEqualGUID(v6, savedregs) )
    return CFolderShortcut::QueryInterface(this, a3, a4);
  result = CFolderShortcut::_GetFolder(this, 0);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, const struct _GUID *, void **))(**((_DWORD **)this + 20) + 32);
    return v5(v5, *((_DWORD *)this + 20), a2, a3, a4);
  }
  return result;
}
