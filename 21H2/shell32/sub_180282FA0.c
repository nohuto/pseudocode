/*
 * XREFs of sub_180282FA0 @ 0x180282FA0
 * Callers:
 *     sub_180156020 @ 0x180156020 (sub_180156020.c)
 *     sub_180156030 @ 0x180156030 (sub_180156030.c)
 *     sub_18027EF9C @ 0x18027EF9C (sub_18027EF9C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180282FA0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805F7FA8, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805D0860, riid, ppv);
  return result;
}
