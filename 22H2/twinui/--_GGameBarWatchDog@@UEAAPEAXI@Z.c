/*
 * XREFs of ??_GGameBarWatchDog@@UEAAPEAXI@Z @ 0x180186CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1GameBarWatchDog@@UEAA@XZ @ 0x180186C14 (--1GameBarWatchDog@@UEAA@XZ.c)
 */

GameBarWatchDog *__fastcall GameBarWatchDog::`scalar deleting destructor'(GameBarWatchDog *this, char a2)
{
  GameBarWatchDog::~GameBarWatchDog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
