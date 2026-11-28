/*
 * XREFs of sub_1800DC5B4 @ 0x1800DC5B4
 * Callers:
 *     sub_1800DC520 @ 0x1800DC520 (sub_1800DC520.c)
 * Callees:
 *     sub_1800B7608 @ 0x1800B7608 (sub_1800B7608.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DC640 @ 0x1800DC640 (sub_1800DC640.c)
 */

__int64 __fastcall sub_1800DC5B4(__int64 *a1)
{
  int v2; // edi
  _DWORD *v3; // rax
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = sub_1800B8AC0(0x28uLL);
  v4 = (__int64)v3;
  if ( v3 )
  {
    v3[4] = 1;
    *(_QWORD *)v3 = off_1805C6D18;
    *((_QWORD *)v3 + 1) = off_1805C6CE0;
    *((_QWORD *)v3 + 4) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = sub_1800B7608(v4);
    if ( v2 < 0 )
      sub_1800DC640(v4);
    else
      *a1 = v4;
  }
  return (unsigned int)v2;
}
