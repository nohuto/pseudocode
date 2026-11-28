/*
 * XREFs of ?_InitSource@CAssocFolderElement@@MEAAJXZ @ 0x180249CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocFolderElement::_InitSource(CAssocFolderElement *this, __int64 a2, __int64 a3)
{
  return _QuerySourceCreateFromKey(*((HKEY *)this + 7), L"Folder", a3, (struct IQuerySource **)this + 3);
}
