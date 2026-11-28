/*
 * XREFs of sub_18051AAE0 @ 0x18051AAE0
 * Callers:
 *     sub_18015F6C0 @ 0x18015F6C0 (sub_18015F6C0.c)
 *     sub_18015F6D0 @ 0x18015F6D0 (sub_18015F6D0.c)
 *     sub_18015F6E0 @ 0x18015F6E0 (sub_18015F6E0.c)
 *     sub_180519F80 @ 0x180519F80 (sub_180519F80.c)
 *     sub_18051AB70 @ 0x18051AB70 (sub_18051AB70.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18051AAE0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805B2110, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805FE250, riid, ppv);
  return result;
}
