/*
 * XREFs of sub_18001CDF8 @ 0x18001CDF8
 * Callers:
 *     sub_18001CD80 @ 0x18001CD80 (sub_18001CD80.c)
 *     sub_1800BBB1C @ 0x1800BBB1C (sub_1800BBB1C.c)
 *     sub_1800CD260 @ 0x1800CD260 (sub_1800CD260.c)
 *     sub_1800CD498 @ 0x1800CD498 (sub_1800CD498.c)
 *     sub_180251E80 @ 0x180251E80 (sub_180251E80.c)
 *     sub_180253F70 @ 0x180253F70 (sub_180253F70.c)
 *     sub_180362E6C @ 0x180362E6C (sub_180362E6C.c)
 *     sub_1803665E8 @ 0x1803665E8 (sub_1803665E8.c)
 *     sub_18046DBA0 @ 0x18046DBA0 (sub_18046DBA0.c)
 *     sub_180474124 @ 0x180474124 (sub_180474124.c)
 *     sub_180474914 @ 0x180474914 (sub_180474914.c)
 *     sub_18052BA54 @ 0x18052BA54 (sub_18052BA54.c)
 *     sub_18052BB48 @ 0x18052BB48 (sub_18052BB48.c)
 *     sub_18052BBB8 @ 0x18052BBB8 (sub_18052BBB8.c)
 *     sub_18052C38C @ 0x18052C38C (sub_18052C38C.c)
 *     sub_18052C54C @ 0x18052C54C (sub_18052C54C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18001CDF8(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
