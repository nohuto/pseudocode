/*
 * XREFs of ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x18024FFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800512A8 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDefFolderMenu *__fastcall CDefFolderMenu::`vector deleting destructor'(CDefFolderMenu *this, char a2)
{
  CDefFolderMenu::~CDefFolderMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x570);
  return this;
}
