/*
 * XREFs of sub_1802AF43C @ 0x1802AF43C
 * Callers:
 *     sub_1802B0E00 @ 0x1802B0E00 (sub_1802B0E00.c)
 *     sub_1802B0F00 @ 0x1802B0F00 (sub_1802B0F00.c)
 * Callees:
 *     memmove @ 0x180153C93 (memmove.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_1802B2DE8 @ 0x1802B2DE8 (sub_1802B2DE8.c)
 */

__int64 __fastcall sub_1802AF43C(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // edi
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  char *v8; // rcx

  v2 = a1[1];
  v3 = 0;
  v6 = 1LL;
  if ( v2 )
    v6 = v2 + 1;
  if ( v6 <= a1[3] || (v3 = sub_1802B2DE8(a1, v6), v3 >= 0) )
  {
    v7 = a1[1];
    if ( v7 )
      memmove((void *)(*a1 + 16LL), (const void *)*a1, 16 * v7);
    a1[1] = v6;
    v8 = (char *)*a1;
    if ( *a1 )
    {
      *(_DWORD *)v8 = *(_DWORD *)a2;
      v8[4] = *(_BYTE *)(a2 + 4);
      sub_1802AF584(v8 + 8, a2 + 8);
    }
  }
  return (unsigned int)v3;
}
