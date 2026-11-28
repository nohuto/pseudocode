/*
 * XREFs of sub_1805668EC @ 0x1805668EC
 * Callers:
 *     sub_180566620 @ 0x180566620 (sub_180566620.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HWND __fastcall sub_1805668EC(HWND *a1)
{
  int v2; // ebx
  int v3; // eax

  v2 = (*((__int64 (__fastcall **)(HWND *))*a1 + 14))(a1);
  v3 = sub_18005AE28();
  return sub_180076EC0(
           v2 | (v3 != 0 ? 0x400000 : 0),
           L"BaseBar",
           0LL,
           a1[12] != 0LL ? 1107296256 : -2113929216,
           0,
           0,
           100,
           100,
           a1[12],
           0LL,
           hInstance,
           a1 + 5);
}
