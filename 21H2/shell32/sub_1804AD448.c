/*
 * XREFs of sub_1804AD448 @ 0x1804AD448
 * Callers:
 *     sub_1804AE7C4 @ 0x1804AE7C4 (sub_1804AE7C4.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 *     sub_18056136C @ 0x18056136C (sub_18056136C.c)
 *     sub_180564050 @ 0x180564050 (sub_180564050.c)
 *     sub_180571590 @ 0x180571590 (sub_180571590.c)
 *     sub_1805719B0 @ 0x1805719B0 (sub_1805719B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804AD448(__int64 a1)
{
  int v2; // edx
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rcx

  v2 = *(_DWORD *)a1 - 1;
  if ( v2 >= 0 )
  {
    v3 = 8LL * v2;
    do
    {
      result = *(_QWORD *)(a1 + 8);
      v5 = *(_QWORD *)(result + v3);
      v3 -= 8LL;
      *(_DWORD *)(v5 + 8) = v2--;
    }
    while ( v2 >= 0 );
  }
  return result;
}
