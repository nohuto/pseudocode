/*
 * XREFs of sub_18059D274 @ 0x18059D274
 * Callers:
 *     sub_18059D2F8 @ 0x18059D2F8 (sub_18059D2F8.c)
 *     sub_18059E7D0 @ 0x18059E7D0 (sub_18059E7D0.c)
 * Callees:
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

void __fastcall sub_18059D274(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180014C90(v2, (void (*)(void))sub_18059CFE0);
    sub_1801EB084((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
