/*
 * XREFs of sub_180252664 @ 0x180252664
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_180254844 @ 0x180254844 (sub_180254844.c)
 *     sub_1803E8440 @ 0x1803E8440 (sub_1803E8440.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_180252664(int a1, __int64 a2, const CHAR *a3, WCHAR *a4, unsigned int cwchBuf)
{
  if ( a1 && a2 )
  {
    sub_180092E30(a4, cwchBuf, a2);
  }
  else if ( a3 )
  {
    SHAnsiToUnicode(a3, a4, cwchBuf);
  }
  else
  {
    *a4 = 0;
  }
  return (unsigned __int64)a4 & -(__int64)(*a4 != 0);
}
