/*
 * XREFs of ??_EGameBarWatchDog@@UAEPAXI@Z @ 0x101E0740
 * Callers:
 *     <none>
 * Callees:
 *     ??1GameBarWatchDog@@UAE@XZ @ 0x101E06B4 (--1GameBarWatchDog@@UAE@XZ.c)
 */

GameBarWatchDog *__thiscall GameBarWatchDog::`vector deleting destructor'(GameBarWatchDog *this, char a2)
{
  GameBarWatchDog::~GameBarWatchDog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
