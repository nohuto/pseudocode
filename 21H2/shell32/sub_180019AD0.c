/*
 * XREFs of sub_180019AD0 @ 0x180019AD0
 * Callers:
 *     sub_18015D550 @ 0x18015D550 (sub_18015D550.c)
 *     sub_18015D560 @ 0x18015D560 (sub_18015D560.c)
 *     sub_18015D570 @ 0x18015D570 (sub_18015D570.c)
 *     sub_18015D580 @ 0x18015D580 (sub_18015D580.c)
 * Callees:
 *     sub_18007EE50 @ 0x18007EE50 (sub_18007EE50.c)
 */

HRESULT __fastcall sub_180019AD0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805B13C0, riid, ppv);
  if ( result < 0 )
    return sub_18007EE50(that, riid, ppv);
  return result;
}
