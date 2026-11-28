/*
 * XREFs of ??_GCEmptyThumbnail@@UAEPAXI@Z @ 0x100DF6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDCompAbstractThumbnail@@IAE@XZ @ 0x100DF6D0 (--1CDCompAbstractThumbnail@@IAE@XZ.c)
 */

CEmptyThumbnail *__thiscall CEmptyThumbnail::`scalar deleting destructor'(CEmptyThumbnail *this, char a2)
{
  *((_DWORD *)this + 93) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
