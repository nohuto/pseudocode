/*
 * XREFs of sub_1803C1530 @ 0x1803C1530
 * Callers:
 *     sub_18015A540 @ 0x18015A540 (sub_18015A540.c)
 *     sub_18015A550 @ 0x18015A550 (sub_18015A550.c)
 *     sub_18015A560 @ 0x18015A560 (sub_18015A560.c)
 *     sub_18015A570 @ 0x18015A570 (sub_18015A570.c)
 *     sub_18015A580 @ 0x18015A580 (sub_18015A580.c)
 *     sub_1803C1A50 @ 0x1803C1A50 (sub_1803C1A50.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803C1530(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805F9EA0, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805D00A0, riid, ppv);
  return result;
}
