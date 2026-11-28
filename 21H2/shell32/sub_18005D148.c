/*
 * XREFs of sub_18005D148 @ 0x18005D148
 * Callers:
 *     sub_18002D16C @ 0x18002D16C (sub_18002D16C.c)
 *     sub_18002E80C @ 0x18002E80C (sub_18002E80C.c)
 *     sub_18005D120 @ 0x18005D120 (sub_18005D120.c)
 *     sub_180498790 @ 0x180498790 (sub_180498790.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_18008A528 @ 0x18008A528 (sub_18008A528.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

_BOOL8 __fastcall sub_18005D148(__int64 a1, __int64 a2, void **a3)
{
  int v4; // ebx
  __int64 v5; // rax
  const void *v7; // rsi
  SIZE_T v8; // rbp
  __int64 v9; // rcx

  v4 = -2147467259;
  v5 = sub_18008A528(a1, a2);
  if ( v5 )
  {
    if ( *(_WORD *)(v5 + 8) == 2 )
    {
      v7 = (const void *)(v5 + 10);
      v8 = 2 * SHCORE_213(v5 + 10) + 2;
      v4 = sub_18004867C(v9, 1, v8, a3);
      if ( v4 >= 0 )
        memcpy(*a3, v7, v8);
    }
  }
  return v4 >= 0;
}
