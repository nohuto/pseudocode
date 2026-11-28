/*
 * XREFs of sub_1802000BC @ 0x1802000BC
 * Callers:
 *     sub_180065778 @ 0x180065778 (sub_180065778.c)
 * Callees:
 *     sub_180058960 @ 0x180058960 (sub_180058960.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     sub_1800C619C @ 0x1800C619C (sub_1800C619C.c)
 *     sub_1801FF574 @ 0x1801FF574 (sub_1801FF574.c)
 */

void __fastcall sub_1802000BC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax

  sub_180058960(a1 + 224);
  sub_1800C619C(a1 + 40);
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = sub_1800AAD98(v2, (void (*)(void))sub_18006AF30);
    sub_1801FF574((_DWORD *)v3[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
