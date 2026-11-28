/*
 * XREFs of sub_1803B0020 @ 0x1803B0020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B0020(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        __int64 a4,
        PWSTR pwszDst,
        unsigned int cwchBuf)
{
  if ( !*(_DWORD *)(a1 + 68) )
    return 2147500037LL;
  if ( a3 )
  {
    if ( a3 == 4 && a2 < 2 )
    {
      SHAnsiToUnicode(off_1805F9E70[a2], pwszDst, cwchBuf);
      return 0LL;
    }
  }
  else if ( a2 < 2 )
  {
    return sub_180058ACC(pwszDst, cwchBuf, (__int64)off_1805F9E70[a2]);
  }
  return 2147500033LL;
}
