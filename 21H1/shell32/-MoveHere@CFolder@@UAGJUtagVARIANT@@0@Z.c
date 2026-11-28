/*
 * XREFs of ?MoveHere@CFolder@@UAGJUtagVARIANT@@0@Z @ 0x69CCB660
 * Callers:
 *     <none>
 * Callees:
 *     ?_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z @ 0x69CCBAC2 (-_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z.c)
 */

int __stdcall CFolder::MoveHere(CFolder *this, struct tagVARIANT a2, struct tagVARIANT a3)
{
  return CFolder::_MoveOrCopy(this, 1u, a2, a3);
}
