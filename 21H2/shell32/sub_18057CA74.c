/*
 * XREFs of sub_18057CA74 @ 0x18057CA74
 * Callers:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_18057CC34 @ 0x18057CC34 (sub_18057CC34.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057CA74(void *a1, __int64 a2, void *a3, __int64 a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  SIZE_T v7; // rax
  LPVOID v8; // rax

  v6 = 0;
  v7 = 8 * a5;
  if ( is_mul_ok(8uLL, a5) )
  {
    if ( a3 )
      v8 = HeapReAlloc(a1, 8u, a3, v7);
    else
      v8 = HeapAlloc(a1, 8u, v7);
    if ( v8 )
      *a6 = v8;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v6;
}
