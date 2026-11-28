/*
 * XREFs of sub_1800487F0 @ 0x1800487F0
 * Callers:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800487F0(void *a1, __int64 a2, __int64 a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  LPVOID v6; // rax

  v5 = 0;
  *a5 = 0LL;
  if ( is_mul_ok(2uLL, a4) )
  {
    v6 = HeapAlloc(a1, (2 * (unsigned __int128)a4) >> 64, 2 * a4);
    if ( v6 )
      *a5 = v6;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v5;
}
