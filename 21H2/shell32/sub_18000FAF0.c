/*
 * XREFs of sub_18000FAF0 @ 0x18000FAF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000FB44 @ 0x18000FB44 (sub_18000FB44.c)
 *     sub_18000FCF4 @ 0x18000FCF4 (sub_18000FCF4.c)
 */

__int64 __fastcall sub_18000FAF0(__int64 a1)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( (int)sub_18000FCF4(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 84), a1) >= 0 )
  {
    sub_18000FB44(*(_QWORD *)(a1 + 48), 0LL, *(_QWORD *)(a1 + 8), *(unsigned int *)(a1 + 36));
    return 1;
  }
  return v2;
}
