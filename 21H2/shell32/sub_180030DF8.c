/*
 * XREFs of sub_180030DF8 @ 0x180030DF8
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 *     sub_1800332A8 @ 0x1800332A8 (sub_1800332A8.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180030E40 @ 0x180030E40 (sub_180030E40.c)
 *     sub_1800312B0 @ 0x1800312B0 (sub_1800312B0.c)
 */

__int64 __fastcall sub_180030DF8(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -2147467259;
  if ( (unsigned __int8)sub_1800312B0() && (unsigned int)sub_180030E40() )
  {
    if ( *(_QWORD *)(a1 + 504) )
    {
      return 0;
    }
    else
    {
      sub_180018090((__int64 *)(a1 + 504));
      return (unsigned int)SHGetKnownFolderItem_0(&stru_18061D4A0, KF_FLAG_DEFAULT, 0LL, &riid, (void **)(a1 + 504));
    }
  }
  return v2;
}
