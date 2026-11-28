/*
 * XREFs of sub_1804E0D64 @ 0x1804E0D64
 * Callers:
 *     sub_18003B060 @ 0x18003B060 (sub_18003B060.c)
 *     sub_1804DFEC4 @ 0x1804DFEC4 (sub_1804DFEC4.c)
 * Callees:
 *     sub_1804DFDE4 @ 0x1804DFDE4 (sub_1804DFDE4.c)
 */

void __fastcall sub_1804E0D64(__int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    sub_1804DFDE4(a1);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
