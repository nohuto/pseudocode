/*
 * XREFs of sub_1801D5660 @ 0x1801D5660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1801D5660(__int64 a1, IEnumFORMATETC **a2)
{
  return SHCreateStdEnumFmtEtc(*(_DWORD *)(a1 + 16), (const FORMATETC *)(a1 + 24), a2);
}
