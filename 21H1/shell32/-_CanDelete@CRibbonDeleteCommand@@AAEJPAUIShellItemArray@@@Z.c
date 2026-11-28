/*
 * XREFs of ?_CanDelete@CRibbonDeleteCommand@@AAEJPAUIShellItemArray@@@Z @ 0x69A9BDDC
 * Callers:
 *     ?GetState@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698F6610 (-GetState@CRibbonDeleteCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 * Callees:
 *     ?_CheckAttribs@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPAH@Z @ 0x69A9C4F9 (-_CheckAttribs@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPAH@Z.c)
 */

int __thiscall CRibbonDeleteCommand::_CanDelete(CRibbonDeleteCommand *this, struct IShellItemArray *a2)
{
  int result; // eax

  result = _CheckAttribs(0, a2);
  if ( result >= 0 && this == (CRibbonDeleteCommand *)1 )
    return 1;
  return result;
}
