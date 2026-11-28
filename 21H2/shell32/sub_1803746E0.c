/*
 * XREFs of sub_1803746E0 @ 0x1803746E0
 * Callers:
 *     sub_1800FBE10 @ 0x1800FBE10 (sub_1800FBE10.c)
 *     sub_1802FAAA4 @ 0x1802FAAA4 (sub_1802FAAA4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803746E0(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 576);
  if ( !v1 )
    return 0LL;
  result = 1LL;
  if ( (*(_BYTE *)(v1 + 80) & 1) == 0 )
    return 0LL;
  return result;
}
