/*
 * XREFs of ?OnItemClick@CScopeDialog@@UAGJPAUIShellItem@@KK@Z @ 0x69A55E00
 * Callers:
 *     ?_AddPathToTree@CScopeDialog@@AAEJXZ @ 0x69A565D8 (-_AddPathToTree@CScopeDialog@@AAEJXZ.c)
 * Callees:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 */

HRESULT __stdcall CScopeDialog::OnItemClick(CScopeDialog *this, struct IShellItem *a2, char a3, char a4)
{
  int v4; // edx

  v4 = 1;
  if ( (a4 & 3) == 1 && (a3 & 0x10) == 0 && (a4 & 4) == 0 )
    return CScopeDialog::OnBeforeStateImageChange(this, a2);
  return v4;
}
