/*
 * XREFs of ??_ECShellItemThumbnailElement@@UAEPAXI@Z @ 0x103E23B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CShellItemThumbnailElement@@UAE@XZ @ 0x103E2268 (--1CShellItemThumbnailElement@@UAE@XZ.c)
 */

CShellItemThumbnailElement *__thiscall CShellItemThumbnailElement::`vector deleting destructor'(
        CShellItemThumbnailElement *this,
        char a2)
{
  CShellItemThumbnailElement::~CShellItemThumbnailElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
