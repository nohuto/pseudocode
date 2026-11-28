/*
 * XREFs of sub_180136438 @ 0x180136438
 * Callers:
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_180136B09 @ 0x180136B09 (sub_180136B09.c)
 * Callees:
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1801362F4 @ 0x1801362F4 (sub_1801362F4.c)
 *     sub_180136B9C @ 0x180136B9C (sub_180136B9C.c)
 *     sub_1801381FC @ 0x1801381FC (sub_1801381FC.c)
 */

void __fastcall sub_180136438(__int64 a1)
{
  *(_QWORD *)a1 = off_1805CEA58;
  sub_180136B9C();
  sub_1801381FC(a1 + 304);
  sub_1801362F4((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_18009A814(a1 + 8);
}
