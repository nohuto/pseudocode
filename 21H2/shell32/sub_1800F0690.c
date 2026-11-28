/*
 * XREFs of sub_1800F0690 @ 0x1800F0690
 * Callers:
 *     sub_18015AED0 @ 0x18015AED0 (sub_18015AED0.c)
 *     sub_18015AEE0 @ 0x18015AEE0 (sub_18015AEE0.c)
 *     sub_18015AEF0 @ 0x18015AEF0 (sub_18015AEF0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800F0690(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805BDB10, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805BDC30, riid, ppv);
  return result;
}
