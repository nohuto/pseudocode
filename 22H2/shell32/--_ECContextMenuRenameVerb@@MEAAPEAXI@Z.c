/*
 * XREFs of ??_ECContextMenuRenameVerb@@MEAAPEAXI@Z @ 0x180533DA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CContextMenuRenameVerb@@MEAA@XZ @ 0x180533B50 (--1CContextMenuRenameVerb@@MEAA@XZ.c)
 */

CContextMenuRenameVerb *__fastcall CContextMenuRenameVerb::`vector deleting destructor'(
        CContextMenuRenameVerb *this,
        char a2)
{
  CContextMenuRenameVerb::~CContextMenuRenameVerb(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
