/*
 * XREFs of ??_GAutoPlayTile@@UEAAPEAXI@Z @ 0x180168080
 * Callers:
 *     ??_EAutoPlayTile@@WBHA@EAAPEAXI@Z @ 0x1800E91D0 (--_EAutoPlayTile@@WBHA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1AutoPlayTile@@UEAA@XZ @ 0x180167E68 (--1AutoPlayTile@@UEAA@XZ.c)
 */

AutoPlayTile *__fastcall AutoPlayTile::`scalar deleting destructor'(AutoPlayTile *this, char a2)
{
  AutoPlayTile::~AutoPlayTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
