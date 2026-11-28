/*
 * XREFs of sub_18027A110 @ 0x18027A110
 * Callers:
 *     sub_18027ACC0 @ 0x18027ACC0 (sub_18027ACC0.c)
 * Callees:
 *     sub_18005609C @ 0x18005609C (sub_18005609C.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     sub_180278A30 @ 0x180278A30 (sub_180278A30.c)
 *     sub_180278D94 @ 0x180278D94 (sub_180278D94.c)
 */

__int64 __fastcall sub_18027A110(__int64 a1, void *a2)
{
  __int64 *v2; // rsi
  int v4; // ebx
  _DWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  HLOCAL *v9; // rdi
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)(a1 + 8);
  v4 = 0;
  v5 = (_DWORD *)sub_18005609C(a1, (int **)(a1 + 8), a2, 4, 0LL);
  lpMem = v5;
  if ( v5 )
  {
    v5[1] = 131097;
  }
  else
  {
    v4 = sub_180278D94((__int64)a2, v6, v7, v8, (HLOCAL **)&lpMem);
    if ( v4 >= 0 )
    {
      v9 = (HLOCAL *)lpMem;
      v4 = sub_1800FE694(v2, (__int64)lpMem);
      if ( v4 < 0 )
      {
        if ( v9 )
          sub_180278A30(v9);
      }
    }
  }
  return (unsigned int)v4;
}
