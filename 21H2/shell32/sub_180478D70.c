/*
 * XREFs of sub_180478D70 @ 0x180478D70
 * Callers:
 *     sub_18015DCD0 @ 0x18015DCD0 (sub_18015DCD0.c)
 *     sub_18015DCE0 @ 0x18015DCE0 (sub_18015DCE0.c)
 *     sub_18015DCF0 @ 0x18015DCF0 (sub_18015DCF0.c)
 *     sub_18015DD00 @ 0x18015DD00 (sub_18015DD00.c)
 *     sub_18015DD10 @ 0x18015DD10 (sub_18015DD10.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180478D70(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805B71B0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805FCD80, riid, ppv);
  return result;
}
