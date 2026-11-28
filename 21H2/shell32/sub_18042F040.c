/*
 * XREFs of sub_18042F040 @ 0x18042F040
 * Callers:
 *     sub_18042DE90 @ 0x18042DE90 (sub_18042DE90.c)
 *     sub_18042E0B0 @ 0x18042E0B0 (sub_18042E0B0.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18042FC74 @ 0x18042FC74 (sub_18042FC74.c)
 */

__int64 __fastcall sub_18042F040(__int64 a1)
{
  sub_18042FC74();
  sub_180035558((__int64 *)(a1 + 240));
  *(_DWORD *)(a1 + 344) = 1;
  return sub_18002033C(a1);
}
