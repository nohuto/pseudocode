/*
 * XREFs of sub_18007EEC0 @ 0x18007EEC0
 * Callers:
 *     sub_180159D90 @ 0x180159D90 (sub_180159D90.c)
 *     sub_180159DA0 @ 0x180159DA0 (sub_180159DA0.c)
 *     sub_180159DB0 @ 0x180159DB0 (sub_180159DB0.c)
 *     sub_180159DC0 @ 0x180159DC0 (sub_180159DC0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18007EEC0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BD9B0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
