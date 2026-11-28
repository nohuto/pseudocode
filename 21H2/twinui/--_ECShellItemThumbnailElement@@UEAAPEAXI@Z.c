/*
 * XREFs of ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z @ 0x18000F070
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x18000EF48 (--1CShellItemThumbnailElement@@UEAA@XZ.c)
 */

CShellItemThumbnailElement *__fastcall CShellItemThumbnailElement::`vector deleting destructor'(
        CShellItemThumbnailElement *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CShellItemThumbnailElement::~CShellItemThumbnailElement(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
