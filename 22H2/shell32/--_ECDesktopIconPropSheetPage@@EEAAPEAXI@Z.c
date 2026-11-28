/*
 * XREFs of ??_ECDesktopIconPropSheetPage@@EEAAPEAXI@Z @ 0x1804F8150
 * Callers:
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1804FE500 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenCommand@@UEAA@XZ @ 0x18027CC70 (--1COpenCommand@@UEAA@XZ.c)
 */

CDesktopIconPropSheetPage *__fastcall CDesktopIconPropSheetPage::`vector deleting destructor'(
        CDesktopIconPropSheetPage *this,
        char a2)
{
  COpenCommand::~COpenCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x1508);
  return this;
}
