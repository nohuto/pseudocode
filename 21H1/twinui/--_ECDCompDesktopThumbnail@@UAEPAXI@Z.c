/*
 * XREFs of ??_ECDCompDesktopThumbnail@@UAEPAXI@Z @ 0x1022C420
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompDesktopThumbnail@@UAE@XZ @ 0x1022C123 (--1CDCompDesktopThumbnail@@UAE@XZ.c)
 */

CDCompDesktopThumbnail *__thiscall CDCompDesktopThumbnail::`vector deleting destructor'(
        CDCompDesktopThumbnail *this,
        char a2)
{
  CDCompDesktopThumbnail::~CDCompDesktopThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
