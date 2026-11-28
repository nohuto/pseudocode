/*
 * XREFs of sub_180016610 @ 0x180016610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180016670 @ 0x180016670 (sub_180016670.c)
 *     sub_1800166E4 @ 0x1800166E4 (sub_1800166E4.c)
 *     sub_1803D3A40 @ 0x1803D3A40 (sub_1803D3A40.c)
 */

__int64 __fastcall sub_180016610(__int64 a1, const CHAR *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !(_DWORD)a3 )
    return sub_180016670((_DWORD)a2, a3, (unsigned int)&off_1805B0928, a5, a6);
  if ( (_DWORD)a3 != 1 )
  {
    if ( (_DWORD)a3 == 2 )
    {
LABEL_9:
      LOBYTE(v6) = sub_1800166E4(a2) == 0;
      return v6;
    }
    if ( (_DWORD)a3 == 4 )
      return sub_180016670((_DWORD)a2, a3, (unsigned int)&off_1805B0928, a5, a6);
    if ( (_DWORD)a3 != 5 )
    {
      if ( (_DWORD)a3 != 6 )
        return 2147500033LL;
      goto LABEL_9;
    }
  }
  return sub_1803D3A40(a1, a2, a3, a5, a6);
}
