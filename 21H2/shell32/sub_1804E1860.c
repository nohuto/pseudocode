/*
 * XREFs of sub_1804E1860 @ 0x1804E1860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180016670 @ 0x180016670 (sub_180016670.c)
 *     sub_1800166E4 @ 0x1800166E4 (sub_1800166E4.c)
 */

__int64 __fastcall sub_1804E1860(__int64 a1, const WCHAR *a2, int a3, __int64 a4, WCHAR *a5, unsigned int a6)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( a3 )
  {
    if ( a3 == 1 )
      return sub_1802136B0(a2, a3, hInstance, (__int64)&off_1805FD8A0, a5, a6);
    if ( a3 == 2 )
    {
LABEL_8:
      LOBYTE(v6) = sub_1800166E4(a2, a3 & 4, (__int64)&off_1805FD8A0) == 0;
      return v6;
    }
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return 2147500033LL;
        goto LABEL_8;
      }
      return sub_1802136B0(a2, a3, hInstance, (__int64)&off_1805FD8A0, a5, a6);
    }
  }
  return sub_180016670((const CHAR *)a2, a3, (__int64)&off_1805FD8A0, (__int64)a5, a6);
}
