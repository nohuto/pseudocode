/*
 * XREFs of sub_1804C29FC @ 0x1804C29FC
 * Callers:
 *     sub_1800EBA60 @ 0x1800EBA60 (sub_1800EBA60.c)
 *     sub_1804C2B90 @ 0x1804C2B90 (sub_1804C2B90.c)
 *     sub_1804C2C94 @ 0x1804C2C94 (sub_1804C2C94.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1804C2938 @ 0x1804C2938 (sub_1804C2938.c)
 *     sub_1804C2AE4 @ 0x1804C2AE4 (sub_1804C2AE4.c)
 */

__int64 __fastcall sub_1804C29FC(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int v8; // ebx
  _QWORD *v9; // rsi
  __int64 v11; // [rsp+50h] [rbp+8h]

  v3 = *(_DWORD *)a1 & 0xFFFFFFF;
  v4 = a2;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = 0;
    if ( (*(_DWORD *)a1 & 0x10000000) == 0 && v3 == 2 )
      v8 = sub_1804C2AE4(a1, v7);
    if ( v8 >= 0 )
    {
      if ( (*(_DWORD *)a1 & 0x10000000) != 0 )
      {
        v8 = sub_1804C2938(a1, v7);
        v9 = (_QWORD *)(v8 < 0 ? v11 : *(_QWORD *)(a1 + 8) + 8 * v4);
      }
      else
      {
        v8 = 0;
        v9 = (_QWORD *)(a1 + 8 * (v4 + 1));
      }
      if ( v8 >= 0 )
      {
        memmove(v9 + 1, v9, 8LL * ((*(_DWORD *)a1 & 0xFFFFFFF) - (unsigned int)v4));
        *(_DWORD *)a1 ^= (v7 ^ *(_DWORD *)a1) & 0xFFFFFFF;
        if ( (*(_DWORD *)a1 & 0x20000000) != 0 )
          *v9 = 0LL;
        *a3 = v9;
      }
    }
  }
  return (unsigned int)v8;
}
