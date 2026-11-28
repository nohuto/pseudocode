/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_a0a3c69f1ba9ac2626150a3923de49f6___ @ 0x1037AD7D
 * Callers:
 *     ?StartDelayedAction@ProgressTile@@QAEJXZ @ 0x1037B645 (-StartDelayedAction@ProgressTile@@QAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall DirectUI::SimpleTimer::SetHandler__lambda_a0a3c69f1ba9ac2626150a3923de49f6___(void **this, _DWORD *a2)
{
  _DWORD *v3; // eax

  operator delete(this[1]);
  v3 = operator new(8u);
  if ( v3 )
  {
    *v3 = &off_10022514;
    v3[1] = *a2;
  }
  else
  {
    v3 = 0;
  }
  this[1] = v3;
  return v3 != 0 ? 0 : -2147024882;
}
