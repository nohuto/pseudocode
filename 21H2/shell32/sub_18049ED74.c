/*
 * XREFs of sub_18049ED74 @ 0x18049ED74
 * Callers:
 *     sub_18049FC30 @ 0x18049FC30 (sub_18049FC30.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180022C38 @ 0x180022C38 (sub_180022C38.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18049F0B4 @ 0x18049F0B4 (sub_18049F0B4.c)
 *     sub_18049F2B0 @ 0x18049F2B0 (sub_18049F2B0.c)
 *     sub_18049F5B0 @ 0x18049F5B0 (sub_18049F5B0.c)
 */

__int64 __fastcall sub_18049ED74(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  int v6; // ebx
  _DWORD *v7; // rax
  _DWORD *v8; // rdi
  _DWORD *v10; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v11[12]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x68uLL);
  v10 = v7;
  v8 = v7;
  if ( v7 )
  {
    v7[10] = 1;
    v7[11] = 1;
    *(_QWORD *)v7 = &off_1805EE6C0;
    *((_QWORD *)v7 + 4) = &off_1805EE6A8;
    *((_QWORD *)v7 + 6) = off_1805EE668;
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    dword_1807026C0 += 3;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = sub_18049F2B0(a1);
    if ( v6 >= 0 )
    {
      v6 = sub_18049F0B4(v8, a1);
      if ( v6 >= 0 )
      {
        v8[20] = v8[4];
        v11[0] = 1;
        v10 = a2;
        sub_180018090((__int64 *)v8 + 7);
        v6 = sub_180022C38((__int64 *)v8 + 7, (__int64)&stru_18061F450, &v10, v11);
        if ( v6 >= 0 )
        {
          *a3 = v8;
          _InterlockedIncrement(v8 + 10);
        }
      }
    }
    sub_18049F5B0(v8 + 8);
  }
  return (unsigned int)v6;
}
