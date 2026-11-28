/*
 * XREFs of sub_180219DE8 @ 0x180219DE8
 * Callers:
 *     sub_1800BDF40 @ 0x1800BDF40 (sub_1800BDF40.c)
 *     sub_18021AA64 @ 0x18021AA64 (sub_18021AA64.c)
 * Callees:
 *     sub_180047A30 @ 0x180047A30 (sub_180047A30.c)
 *     sub_1800C4E80 @ 0x1800C4E80 (sub_1800C4E80.c)
 *     sub_1800CF814 @ 0x1800CF814 (sub_1800CF814.c)
 */

void __fastcall sub_180219DE8(__int64 a1)
{
  int *v2; // rcx
  int v3; // eax
  __int64 v4; // rcx

  if ( (*(_DWORD *)(a1 + 800) & 0x8000000) == 0 && !(unsigned int)sub_1800CF814(a1) )
  {
    v2 = *(int **)(a1 + 856);
    if ( v2 )
      v3 = *v2;
    else
      v3 = 0;
    if ( v3 > 0 )
    {
      sub_180047A30(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_1802249C0, 0LL);
      v4 = *(_QWORD *)(a1 + 856);
      if ( v4 )
        sub_1800C4E80(v4);
    }
  }
}
