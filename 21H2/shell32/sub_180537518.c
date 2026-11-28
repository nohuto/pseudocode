/*
 * XREFs of sub_180537518 @ 0x180537518
 * Callers:
 *     sub_1805375A0 @ 0x1805375A0 (sub_1805375A0.c)
 * Callees:
 *     sub_1800851A0 @ 0x1800851A0 (sub_1800851A0.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180206640 @ 0x180206640 (sub_180206640.c)
 *     sub_1805374B4 @ 0x1805374B4 (sub_1805374B4.c)
 */

__int64 __fastcall sub_180537518(__int64 a1, __int64 a2, LPBC *a3)
{
  LPVOID v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  v5 = sub_180114470(0x40uLL);
  if ( v5 )
    v8 = (_DWORD *)sub_180206640((__int64)v5, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = sub_1805374B4(v7, v6, (__int64)v8, a3);
    sub_1800851A0(v8);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v9;
}
