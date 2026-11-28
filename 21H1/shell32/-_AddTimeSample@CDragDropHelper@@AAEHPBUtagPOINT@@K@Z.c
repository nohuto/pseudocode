/*
 * XREFs of ?_AddTimeSample@CDragDropHelper@@AAEHPBUtagPOINT@@K@Z @ 0x69A8F990
 * Callers:
 *     ?_AutoScroll@CDragDropHelper@@AAEHPAUHWND__@@PBUtagPOINT@@@Z @ 0x69A8FD36 (-_AutoScroll@CDragDropHelper@@AAEHPAUHWND__@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDragDropHelper::_AddTimeSample(struct tagPOINT *this, const struct tagPOINT *a2, unsigned int a3)
{
  unsigned int v3; // eax
  int y; // esi
  unsigned int v5; // edx
  int result; // eax

  this[this[149].y + 151] = *a2;
  *(&this[154].x + this[149].y) = a3;
  v3 = this[149].y + 1;
  if ( this[149].y == 2 )
  {
    y = 1;
    this[150].y = 1;
  }
  else
  {
    y = this[150].y;
  }
  v5 = v3 % 3;
  result = y;
  this[149].y = v5;
  return result;
}
