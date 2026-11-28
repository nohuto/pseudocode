/*
 * XREFs of sub_180005B20 @ 0x180005B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005B54 @ 0x180005B54 (sub_180005B54.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_180005B20(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 568;
  sub_180005B54(*(_QWORD *)(a1 + 568), (unsigned __int16)word_180701B94);
  sub_180034C40(v1);
  return 0LL;
}
