/*
 * XREFs of sub_1803BC478 @ 0x1803BC478
 * Callers:
 *     sub_1803BC43C @ 0x1803BC43C (sub_1803BC43C.c)
 *     sub_1803BDBA0 @ 0x1803BDBA0 (sub_1803BDBA0.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801EB084 @ 0x1801EB084 (sub_1801EB084.c)
 */

void __fastcall sub_1803BC478(_DWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960((__int64)(a1 + 56));
  sub_1800C619C((__int64)(a1 + 10));
  if ( *a1 == 1 )
  {
    *a1 = 2;
    v3 = sub_180089268(v2, sub_18006A9A0);
    sub_1801EB084((_DWORD *)v3[1]);
  }
  *a1 = 3;
}
