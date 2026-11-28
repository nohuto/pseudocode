/*
 * XREFs of sub_1800C37C0 @ 0x1800C37C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C3818 @ 0x1800C3818 (sub_1800C3818.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 */

__int64 __fastcall sub_1800C37C0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  v4 = sub_180114470(32LL, &unk_180704D38);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_1800C3818(v4, a1, 0LL);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
