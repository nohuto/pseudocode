/*
 * XREFs of sub_180278D94 @ 0x180278D94
 * Callers:
 *     sub_18027A110 @ 0x18027A110 (sub_18027A110.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180278A30 @ 0x180278A30 (sub_180278A30.c)
 *     sub_180279120 @ 0x180279120 (sub_180279120.c)
 */

__int64 __fastcall sub_180278D94(__int64 a1, __int64 a2, __int64 a3, __int64 a4, HLOCAL **a5)
{
  int v6; // edi
  HLOCAL *v7; // rax
  HLOCAL *v8; // rbx

  v6 = -2147024882;
  *a5 = 0LL;
  v7 = (HLOCAL *)sub_180114470(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *(_WORD *)v7 = 0;
    *((_DWORD *)v7 + 1) = 0;
    v7[1] = 0LL;
    v7[2] = 0LL;
    *((_DWORD *)v7 + 7) = 0;
    *((_DWORD *)v7 + 6) = 0;
    *((_WORD *)v7 + 1) = 8;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = sub_180279120(v8, a1);
    if ( v6 < 0 )
      sub_180278A30(v8);
    else
      *a5 = v8;
  }
  return (unsigned int)v6;
}
