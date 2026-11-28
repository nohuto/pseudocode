/*
 * XREFs of sub_180325090 @ 0x180325090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803312D0 @ 0x1803312D0 (sub_1803312D0.c)
 *     sub_180338C80 @ 0x180338C80 (sub_180338C80.c)
 */

__int64 __fastcall sub_180325090(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax
  __int64 v3; // rbx

  v1 = *(_DWORD *)(a1 + 192);
  result = 1LL;
  if ( v1 == 1 || v1 == 7 )
  {
    v3 = a1 - 24;
    sub_180338C80(a1 - 24, 0LL);
    sub_1803312D0(v3);
    return 0LL;
  }
  return result;
}
