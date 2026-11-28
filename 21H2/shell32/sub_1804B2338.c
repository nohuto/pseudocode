/*
 * XREFs of sub_1804B2338 @ 0x1804B2338
 * Callers:
 *     sub_1804B5D78 @ 0x1804B5D78 (sub_1804B5D78.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1804B2060 @ 0x1804B2060 (sub_1804B2060.c)
 *     sub_1804B21C8 @ 0x1804B21C8 (sub_1804B21C8.c)
 *     sub_1804B3D10 @ 0x1804B3D10 (sub_1804B3D10.c)
 *     sub_1804B5260 @ 0x1804B5260 (sub_1804B5260.c)
 */

__int64 __fastcall sub_1804B2338(__int64 a1, __int64 a2, LPVOID **a3)
{
  LPVOID *v6; // rax
  LPVOID *v7; // rbx
  int v8; // edi

  v6 = (LPVOID *)sub_180114470(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    *v6 = &off_1805EF4F8;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_1804B3D10(v7, a2, 1LL);
    if ( v8 < 0 || (v8 = sub_1804B21C8(a1, (__int64)v7), v8 < 0) )
    {
      sub_1804B2060(v7, 1);
      v7 = 0LL;
    }
    else
    {
      sub_1804B5260(v7, a1);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( a3 )
    *a3 = v7;
  return (unsigned int)v8;
}
