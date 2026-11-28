/*
 * XREFs of sub_1800B9EF8 @ 0x1800B9EF8
 * Callers:
 *     sub_1800B9E30 @ 0x1800B9E30 (sub_1800B9E30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B9EF8(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 120);
  if ( !v1 )
  {
    v1 = SHCORE_188(sub_180057E60, -3LL, 0LL, 0LL, 0LL, a1);
    *(_QWORD *)(a1 + 120) = v1;
  }
  return v1 == 0 ? 0x80004005 : 0;
}
