/*
 * XREFs of sub_18049F060 @ 0x18049F060
 * Callers:
 *     sub_18049E8B0 @ 0x18049E8B0 (sub_18049E8B0.c)
 *     sub_18049E9A8 @ 0x18049E9A8 (sub_18049E9A8.c)
 *     sub_18049EFC0 @ 0x18049EFC0 (sub_18049EFC0.c)
 *     sub_1804A07CC @ 0x1804A07CC (sub_1804A07CC.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 */

void __fastcall sub_18049F060(__int64 a1)
{
  LPVOID *v2; // rcx

  v2 = *(LPVOID **)(a1 + 8);
  if ( v2 )
  {
    sub_1800C5110(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    sub_180048D20(*(LPVOID *)a1, (unsigned int (__fastcall *)(__int64, __int64))sub_1804A0E00, 0LL);
    *(_QWORD *)a1 = 0LL;
  }
}
