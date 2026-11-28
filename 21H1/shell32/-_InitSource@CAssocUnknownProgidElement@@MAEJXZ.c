/*
 * XREFs of ?_InitSource@CAssocUnknownProgidElement@@MAEJXZ @ 0x69A71020
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 */

int __thiscall CAssocUnknownProgidElement::_InitSource(CAssocUnknownProgidElement *this)
{
  QuerySourceCreateFromKey(
    *((_DWORD *)this + 7),
    *((_DWORD *)this + 6),
    0,
    &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
    (char *)this + 168);
  return CAssocProgidElement::_InitProgid(this, L"Unknown", 0);
}
