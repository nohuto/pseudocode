/*
 * XREFs of ?_InitSource@CAssocShellElement@@MAEJXZ @ 0x69A70FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CAssocShellElement::_InitSource(CAssocShellElement *this)
{
  return QuerySourceCreateFromKey(
           *((_DWORD *)this + 7),
           *((_DWORD *)this + 6),
           0,
           &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           (char *)this + 12);
}
