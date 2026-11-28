/*
 * XREFs of sub_18056F8B0 @ 0x18056F8B0
 * Callers:
 *     sub_180160BC0 @ 0x180160BC0 (sub_180160BC0.c)
 *     sub_180160BD0 @ 0x180160BD0 (sub_180160BD0.c)
 *     sub_180160BE0 @ 0x180160BE0 (sub_180160BE0.c)
 *     sub_180160BF0 @ 0x180160BF0 (sub_180160BF0.c)
 *     sub_180160C00 @ 0x180160C00 (sub_180160C00.c)
 *     sub_180160C10 @ 0x180160C10 (sub_180160C10.c)
 *     sub_180160C20 @ 0x180160C20 (sub_180160C20.c)
 *     sub_180160C30 @ 0x180160C30 (sub_180160C30.c)
 *     sub_180571EA0 @ 0x180571EA0 (sub_180571EA0.c)
 * Callees:
 *     sub_18056A5A0 @ 0x18056A5A0 (sub_18056A5A0.c)
 */

HRESULT __fastcall sub_18056F8B0(void **that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1806015C0, riid, ppv);
  if ( result < 0 )
  {
    result = sub_18056A5A0(that + 47, riid, ppv);
    if ( result < 0 )
      return QISearch(that, &stru_1805D37D0, riid, ppv);
  }
  return result;
}
