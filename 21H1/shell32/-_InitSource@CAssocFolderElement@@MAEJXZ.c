/*
 * XREFs of ?_InitSource@CAssocFolderElement@@MAEJXZ @ 0x69A70DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CAssocFolderElement::_InitSource(CAssocFolderElement *this)
{
  return QuerySourceCreateFromKey(
           *((_DWORD *)this + 7),
           L"Folder",
           0,
           &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           (char *)this + 12);
}
