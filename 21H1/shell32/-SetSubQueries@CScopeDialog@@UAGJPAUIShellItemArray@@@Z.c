/*
 * XREFs of ?SetSubQueries@CScopeDialog@@UAGJPAUIShellItemArray@@@Z @ 0x69A56370
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeSubQueries@CScopeDialog@@AAEJPAUIShellItemArray@@@Z @ 0x69A57E3D (-_InitializeSubQueries@CScopeDialog@@AAEJPAUIShellItemArray@@@Z.c)
 */

int __stdcall CScopeDialog::SetSubQueries(CScopeDialog *this, struct IShellItemArray *a2)
{
  return CScopeDialog::_InitializeSubQueries(this, a2);
}
