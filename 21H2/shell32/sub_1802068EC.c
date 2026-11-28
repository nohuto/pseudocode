/*
 * XREFs of sub_1802068EC @ 0x1802068EC
 * Callers:
 *     sub_180206874 @ 0x180206874 (sub_180206874.c)
 *     sub_180224964 @ 0x180224964 (sub_180224964.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1802062F0 @ 0x1802062F0 (sub_1802062F0.c)
 */

void __fastcall sub_1802068EC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960(a1 + 224);
  sub_1800C619C(a1 + 40);
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = sub_180089268(v2, sub_18006A9A0);
    sub_1802062F0((_DWORD *)v3[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
