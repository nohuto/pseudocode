/*
 * XREFs of ?PostCreate@CMVPEditControl@@UAGJJ@Z @ 0x69971E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMVPEditControl::PostCreate(CMVPEditControl *this, int a2)
{
  *((_BYTE *)this + 264) &= ~2u;
  return a2;
}
