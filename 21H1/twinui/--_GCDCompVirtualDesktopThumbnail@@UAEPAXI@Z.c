/*
 * XREFs of ??_GCDCompVirtualDesktopThumbnail@@UAEPAXI@Z @ 0x1022C480
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompVirtualDesktopThumbnail@@UAE@XZ @ 0x1022C252 (--1CDCompVirtualDesktopThumbnail@@UAE@XZ.c)
 */

CDCompVirtualDesktopThumbnail *__thiscall CDCompVirtualDesktopThumbnail::`scalar deleting destructor'(
        CDCompVirtualDesktopThumbnail *this,
        char a2)
{
  CDCompVirtualDesktopThumbnail::~CDCompVirtualDesktopThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
