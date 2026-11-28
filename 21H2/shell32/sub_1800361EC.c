/*
 * XREFs of sub_1800361EC @ 0x1800361EC
 * Callers:
 *     sub_180036138 @ 0x180036138 (sub_180036138.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800361EC(__int64 a1)
{
  return CoRegisterClassObject(
           &stru_180625B40,
           (LPUNKNOWN)((a1 + 16) & -(__int64)(a1 != 0)),
           4u,
           1u,
           (LPDWORD)(a1 + 1076));
}
