/*
 * XREFs of ?Invoke@CNavPaneOptionCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B19510
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CNavPaneOptionCommand::Invoke(
        CNavPaneOptionCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int (__thiscall *v3)(_DWORD, bool); // edi
  int v4; // eax

  v3 = (int (__thiscall *)(_DWORD, bool))*((_DWORD *)this + 14);
  v4 = (*((int (__thiscall **)(_DWORD))this + 13))(*((_DWORD *)this + 13));
  return v3(v3, v4 == 0);
}
