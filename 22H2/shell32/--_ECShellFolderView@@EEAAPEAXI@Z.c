/*
 * XREFs of ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x1800E86C8
 * Callers:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x1800A0080 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ??_ECShellFolderView@@GCI@EAAPEAXI@Z @ 0x18015D280 (--_ECShellFolderView@@GCI@EAAPEAXI@Z.c)
 *     ??_ECShellFolderView@@GEA@EAAPEAXI@Z @ 0x18015D290 (--_ECShellFolderView@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x1800E8704 (--1CShellFolderView@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CShellFolderView *__fastcall CShellFolderView::`vector deleting destructor'(CShellFolderView *this, char a2)
{
  CShellFolderView::~CShellFolderView(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
