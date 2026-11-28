/*
 * XREFs of sub_18013EB4C @ 0x18013EB4C
 * Callers:
 *     sub_18013E7E0 @ 0x18013E7E0 (sub_18013E7E0.c)
 *     sub_180144798 @ 0x180144798 (sub_180144798.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18013EB4C(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v2 = a2[1];
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 12));
  *a1 = *a2;
  a1[1] = a2[1];
  return a1;
}
