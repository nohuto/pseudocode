/*
 * XREFs of sub_180438EC0 @ 0x180438EC0
 * Callers:
 *     sub_180154180 @ 0x180154180 (sub_180154180.c)
 *     sub_180154190 @ 0x180154190 (sub_180154190.c)
 *     sub_1801541A0 @ 0x1801541A0 (sub_1801541A0.c)
 *     sub_1801541B0 @ 0x1801541B0 (sub_1801541B0.c)
 *     sub_1801541C0 @ 0x1801541C0 (sub_1801541C0.c)
 *     sub_1801541D0 @ 0x1801541D0 (sub_1801541D0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180438EC0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805FC640, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
