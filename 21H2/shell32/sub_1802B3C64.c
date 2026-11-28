/*
 * XREFs of sub_1802B3C64 @ 0x1802B3C64
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 *     sub_1802B1940 @ 0x1802B1940 (sub_1802B1940.c)
 * Callees:
 *     sub_1802B346C @ 0x1802B346C (sub_1802B346C.c)
 *     sub_1802B3F50 @ 0x1802B3F50 (sub_1802B3F50.c)
 */

__int64 __fastcall sub_1802B3C64(void *a1, __int64 a2, const WCHAR *a3, unsigned int a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  pv = a1;
  v6 = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      v6 = sub_1802B346C(a3, a4, 1, a2, &pv);
      if ( v6 >= 0 )
      {
        v6 = sub_1802B3F50(v7, a3, a4, pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v6;
}
