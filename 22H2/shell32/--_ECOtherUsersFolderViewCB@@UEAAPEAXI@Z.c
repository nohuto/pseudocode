/*
 * XREFs of ??_ECOtherUsersFolderViewCB@@UEAAPEAXI@Z @ 0x180361C5C
 * Callers:
 *     ??_ECOtherUsersFolderViewCB@@WCA@EAAPEAXI@Z @ 0x180156C40 (--_ECOtherUsersFolderViewCB@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180108FA4 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

COtherUsersFolderViewCB *__fastcall COtherUsersFolderViewCB::`vector deleting destructor'(
        COtherUsersFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
