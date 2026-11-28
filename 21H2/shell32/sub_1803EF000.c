/*
 * XREFs of sub_1803EF000 @ 0x1803EF000
 * Callers:
 *     sub_18015B470 @ 0x18015B470 (sub_18015B470.c)
 *     sub_18015B480 @ 0x18015B480 (sub_18015B480.c)
 *     sub_18015B490 @ 0x18015B490 (sub_18015B490.c)
 *     sub_18015B4A0 @ 0x18015B4A0 (sub_18015B4A0.c)
 *     sub_18015B4B0 @ 0x18015B4B0 (sub_18015B4B0.c)
 *     sub_18015B4C0 @ 0x18015B4C0 (sub_18015B4C0.c)
 *     sub_1803F0D80 @ 0x1803F0D80 (sub_1803F0D80.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803EF000(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805FA500, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805D33C0, riid, ppv);
  return result;
}
