/*
 * XREFs of ?_InitSource@CAssocStarElement@@MAEJXZ @ 0x69A71000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CAssocStarElement::_InitSource(CAssocStarElement *this)
{
  return QuerySourceCreateFromKey(
           *((_DWORD *)this + 7),
           L"*",
           0,
           &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           (char *)this + 12);
}
