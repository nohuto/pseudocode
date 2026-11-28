/*
 * XREFs of sub_1804C4C70 @ 0x1804C4C70
 * Callers:
 *     sub_1804C4CF0 @ 0x1804C4CF0 (sub_1804C4CF0.c)
 * Callees:
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 */

__int64 __fastcall sub_1804C4C70(__int64 a1, unsigned __int16 *a2)
{
  __int64 *v2; // rdi
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 8) || (sub_180035524((__int64 *)(a1 + 8), 16LL), *v2) )
  {
    v4 = sub_18004BD04(a2, (__int64 *)&pv);
    if ( v4 >= 0 )
    {
      v4 = sub_1800FE694(v2, (__int64)pv);
      if ( v4 < 0 )
        CoTaskMemFree(pv);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
