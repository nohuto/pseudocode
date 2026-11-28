/*
 * XREFs of ??_ECDCompShellTabThumbnail@@UAEPAXI@Z @ 0x1022C450
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompShellTabThumbnail@@UAE@XZ @ 0x1022C1A7 (--1CDCompShellTabThumbnail@@UAE@XZ.c)
 */

CDCompShellTabThumbnail *__thiscall CDCompShellTabThumbnail::`vector deleting destructor'(
        CDCompShellTabThumbnail *this,
        char a2)
{
  CDCompShellTabThumbnail::~CDCompShellTabThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
