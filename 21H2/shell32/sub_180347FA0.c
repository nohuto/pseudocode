/*
 * XREFs of sub_180347FA0 @ 0x180347FA0
 * Callers:
 *     sub_180347F64 @ 0x180347F64 (sub_180347F64.c)
 *     sub_18034A908 @ 0x18034A908 (sub_18034A908.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_18007F878 @ 0x18007F878 (sub_18007F878.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

void __fastcall sub_180347FA0(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_18007F878(v2, (void (*)(void))sub_180110E80);
    sub_1801EB084((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
