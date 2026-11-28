/*
 * XREFs of sub_18045E2B0 @ 0x18045E2B0
 * Callers:
 *     sub_1802BEFD0 @ 0x1802BEFD0 (sub_1802BEFD0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 */

void __fastcall sub_18045E2B0(__int64 a1)
{
  unsigned int v2; // ecx

  *(_QWORD *)a1 = &off_1805EB4B0;
  sub_180034C40((__int64 *)(a1 + 536));
  v2 = *(_DWORD *)(a1 + 532);
  if ( v2 != -1 )
  {
    sub_1800CF950(v2);
    *(_DWORD *)(a1 + 532) = -1;
  }
}
