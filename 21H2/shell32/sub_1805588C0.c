/*
 * XREFs of sub_1805588C0 @ 0x1805588C0
 * Callers:
 *     sub_1801604E0 @ 0x1801604E0 (sub_1801604E0.c)
 *     sub_1801604F0 @ 0x1801604F0 (sub_1801604F0.c)
 *     sub_180160500 @ 0x180160500 (sub_180160500.c)
 *     sub_180160510 @ 0x180160510 (sub_180160510.c)
 *     sub_180160520 @ 0x180160520 (sub_180160520.c)
 *     sub_180160530 @ 0x180160530 (sub_180160530.c)
 *     sub_180160540 @ 0x180160540 (sub_180160540.c)
 *     sub_180160550 @ 0x180160550 (sub_180160550.c)
 *     sub_180577840 @ 0x180577840 (sub_180577840.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1805588C0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180601470, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805D3850, riid, ppv);
  return result;
}
