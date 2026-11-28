/*
 * XREFs of sub_180282DA0 @ 0x180282DA0
 * Callers:
 *     sub_180155F30 @ 0x180155F30 (sub_180155F30.c)
 *     sub_180155F40 @ 0x180155F40 (sub_180155F40.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180282DA0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805F7F10, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805D0A00, riid, ppv);
  return result;
}
