/*
 * XREFs of ?Release@CDefFolderMenu@@UEAAKXZ @ 0x1800517E0
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180051710 (SHCreateDefaultContextMenu.c)
 *     ?Release@CDefFolderMenu@@WBA@EAAKXZ @ 0x1801530E0 (-Release@CDefFolderMenu@@WBA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WBI@EAAKXZ @ 0x1801530F0 (-Release@CDefFolderMenu@@WBI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WCA@EAAKXZ @ 0x180153100 (-Release@CDefFolderMenu@@WCA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WCI@EAAKXZ @ 0x180153110 (-Release@CDefFolderMenu@@WCI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WDA@EAAKXZ @ 0x180153120 (-Release@CDefFolderMenu@@WDA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WDI@EAAKXZ @ 0x180153130 (-Release@CDefFolderMenu@@WDI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WEA@EAAKXZ @ 0x180153140 (-Release@CDefFolderMenu@@WEA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WEI@EAAKXZ @ 0x180153150 (-Release@CDefFolderMenu@@WEI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WFA@EAAKXZ @ 0x180153160 (-Release@CDefFolderMenu@@WFA@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WFI@EAAKXZ @ 0x180153170 (-Release@CDefFolderMenu@@WFI@EAAKXZ.c)
 *     ?Release@CDefFolderMenu@@WGA@EAAKXZ @ 0x180153180 (-Release@CDefFolderMenu@@WGA@EAAKXZ.c)
 *     CDefFolderMenu_CreateInstance @ 0x1802538E0 (CDefFolderMenu_CreateInstance.c)
 * Callees:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800512A8 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDefFolderMenu::Release(CDefFolderMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v2 && this )
  {
    CDefFolderMenu::~CDefFolderMenu(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x570);
  }
  return v2;
}
