/*
 * XREFs of sub_18002AEC0 @ 0x18002AEC0
 * Callers:
 *     sub_18015CF70 @ 0x18015CF70 (sub_18015CF70.c)
 *     sub_18015CF80 @ 0x18015CF80 (sub_18015CF80.c)
 *     sub_18015CF90 @ 0x18015CF90 (sub_18015CF90.c)
 *     sub_18015CFA0 @ 0x18015CFA0 (sub_18015CFA0.c)
 *     sub_18015CFB0 @ 0x18015CFB0 (sub_18015CFB0.c)
 *     sub_18015CFC0 @ 0x18015CFC0 (sub_18015CFC0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18002AEC0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDAC0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
