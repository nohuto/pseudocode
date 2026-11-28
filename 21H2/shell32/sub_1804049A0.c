/*
 * XREFs of sub_1804049A0 @ 0x1804049A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180200448 @ 0x180200448 (sub_180200448.c)
 */

HRESULT __fastcall sub_1804049A0(__int64 a1, IUnknown *a2)
{
  sub_180200448((__int64 *)(a1 + 16), (__int64)a2);
  return IUnknown_SetSite(*(IUnknown **)(a1 + 64), a2);
}
