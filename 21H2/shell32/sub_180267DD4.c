/*
 * XREFs of sub_180267DD4 @ 0x180267DD4
 * Callers:
 *     sub_180267A80 @ 0x180267A80 (sub_180267A80.c)
 *     sub_180268080 @ 0x180268080 (sub_180268080.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180267DD4(__int64 a1)
{
  return StrCmpNICW((LPCWSTR)(a1 + 220), L"prop:", 5) == 0;
}
