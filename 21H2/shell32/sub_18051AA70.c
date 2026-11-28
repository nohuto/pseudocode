/*
 * XREFs of sub_18051AA70 @ 0x18051AA70
 * Callers:
 *     sub_18015F660 @ 0x18015F660 (sub_18015F660.c)
 *     sub_18015F670 @ 0x18015F670 (sub_18015F670.c)
 *     sub_18015F680 @ 0x18015F680 (sub_18015F680.c)
 *     sub_18015F690 @ 0x18015F690 (sub_18015F690.c)
 *     sub_18015F6A0 @ 0x18015F6A0 (sub_18015F6A0.c)
 *     sub_18015F6B0 @ 0x18015F6B0 (sub_18015F6B0.c)
 *     sub_18051EA60 @ 0x18051EA60 (sub_18051EA60.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18051AA70(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D3180, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805FE1F0, riid, ppv);
  return result;
}
