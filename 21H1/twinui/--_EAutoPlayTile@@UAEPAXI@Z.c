/*
 * XREFs of ??_EAutoPlayTile@@UAEPAXI@Z @ 0x101CA4A0
 * Callers:
 *     ??_EAutoPlayTile@@WBAA@AEPAXI@Z @ 0x10157750 (--_EAutoPlayTile@@WBAA@AEPAXI@Z.c)
 * Callees:
 *     ??1AutoPlayTile@@UAE@XZ @ 0x101CA34E (--1AutoPlayTile@@UAE@XZ.c)
 */

AutoPlayTile *__thiscall AutoPlayTile::`vector deleting destructor'(AutoPlayTile *this, char a2)
{
  AutoPlayTile::~AutoPlayTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
