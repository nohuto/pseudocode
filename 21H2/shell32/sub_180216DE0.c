/*
 * XREFs of sub_180216DE0 @ 0x180216DE0
 * Callers:
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 *     sub_1803B1BE8 @ 0x1803B1BE8 (sub_1803B1BE8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180216DE0(__int64 a1, _QWORD *a2)
{
  char result; // al
  __int64 v3; // r8

  result = 0;
  *a2 = 0LL;
  if ( *(_WORD *)a1 == 31 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
    {
      *a2 = v3;
      *(_OWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 16) = 0LL;
      return 1;
    }
  }
  return result;
}
