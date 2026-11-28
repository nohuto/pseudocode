/*
 * XREFs of ??_ECOpenWithGalleryButton@@UEAAPEAXI@Z @ 0x18027CF00
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1COpenCommand@@UEAA@XZ @ 0x18027CC70 (--1COpenCommand@@UEAA@XZ.c)
 */

COpenWithGalleryButton *__fastcall COpenWithGalleryButton::`vector deleting destructor'(
        COpenWithGalleryButton *this,
        char a2)
{
  COpenCommand::~COpenCommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
