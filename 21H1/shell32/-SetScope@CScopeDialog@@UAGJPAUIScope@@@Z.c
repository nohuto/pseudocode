/*
 * XREFs of ?SetScope@CScopeDialog@@UAGJPAUIScope@@@Z @ 0x69A56330
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CScopeDialog::SetScope(CScopeDialog *this, struct IScope *a2)
{
  int result; // eax

  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 19);
  result = 0;
  if ( a2 )
    return (*(int (__thiscall **)(_DWORD, struct IScope *, GUID *, char *))(*(_DWORD *)a2 + 40))(
             *(_DWORD *)(*(_DWORD *)a2 + 40),
             a2,
             &_GUID_801cc45e_43ce_4774_b22d_f557f090d81c,
             (char *)this + 76);
  return result;
}
