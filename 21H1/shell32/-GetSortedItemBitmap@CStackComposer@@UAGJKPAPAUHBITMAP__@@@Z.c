/*
 * XREFs of ?GetSortedItemBitmap@CStackComposer@@UAGJKPAPAUHBITMAP__@@@Z @ 0x69CB0BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Sort@CStackComposer@@AAEHXZ @ 0x69CB135F (-_Sort@CStackComposer@@AAEHXZ.c)
 */

int __stdcall CStackComposer::GetSortedItemBitmap(CStackComposer *this, unsigned int a2, HBITMAP *a3)
{
  int result; // eax
  int v4; // ecx
  HBITMAP v5; // ecx

  result = -2147024809;
  if ( a2 < 3 && a3 )
  {
    v4 = CStackComposer::_Sort(this);
    result = 0;
    if ( v4 < 0 || a2 > v4 )
      v5 = 0;
    else
      v5 = (HBITMAP)*((_DWORD *)this + 4 * a2 + 1);
    *a3 = v5;
  }
  return result;
}
