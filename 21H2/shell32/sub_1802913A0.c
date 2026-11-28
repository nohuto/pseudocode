/*
 * XREFs of sub_1802913A0 @ 0x1802913A0
 * Callers:
 *     sub_180291010 @ 0x180291010 (sub_180291010.c)
 * Callees:
 *     sub_180291214 @ 0x180291214 (sub_180291214.c)
 */

__int64 __fastcall sub_1802913A0(__int64 a1)
{
  sub_180291214(a1);
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)a1 = &off_1805D91B0;
  *(_QWORD *)(a1 + 8) = off_1805D9168;
  return a1;
}
