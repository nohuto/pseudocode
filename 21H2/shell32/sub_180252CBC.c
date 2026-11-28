/*
 * XREFs of sub_180252CBC @ 0x180252CBC
 * Callers:
 *     sub_180252200 @ 0x180252200 (sub_180252200.c)
 *     sub_180291AC0 @ 0x180291AC0 (sub_180291AC0.c)
 *     sub_1802D3DE0 @ 0x1802D3DE0 (sub_1802D3DE0.c)
 *     sub_180316940 @ 0x180316940 (sub_180316940.c)
 *     sub_180341F60 @ 0x180341F60 (sub_180341F60.c)
 *     pfn @ 0x1803443A0 (pfn.c)
 *     sub_1803AA450 @ 0x1803AA450 (sub_1803AA450.c)
 *     sub_1803D9AC0 @ 0x1803D9AC0 (sub_1803D9AC0.c)
 *     sub_1803E4D90 @ 0x1803E4D90 (sub_1803E4D90.c)
 *     sub_18047A0F0 @ 0x18047A0F0 (sub_18047A0F0.c)
 *     sub_18047B890 @ 0x18047B890 (sub_18047B890.c)
 *     sub_18047BB40 @ 0x18047BB40 (sub_18047BB40.c)
 * Callees:
 *     sub_180016670 @ 0x180016670 (sub_180016670.c)
 *     sub_1800166E4 @ 0x1800166E4 (sub_1800166E4.c)
 *     sub_1802136B0 @ 0x1802136B0 (sub_1802136B0.c)
 */

__int64 __fastcall sub_180252CBC(__int64 a1, int a2, WCHAR *a3, WCHAR *a4, __int64 a5)
{
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rax
  int v10; // ecx

  switch ( a2 )
  {
    case 5:
      v8 = sub_1802136B0((const WCHAR *)(unsigned __int16)a3, 1, hInstance, a5, a4, WORD1(a3));
      goto LABEL_18;
    case 9:
      return sub_1800166E4(a3, 4, a5) == 0;
    case 11:
      v8 = sub_1802136B0((const WCHAR *)(unsigned __int16)a3, 5, hInstance, a5, a4, WORD1(a3));
LABEL_18:
      v7 = v8;
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147467263 && a2 != 13 )
        return 1;
      return v7;
  }
  if ( a2 != 13 )
  {
    if ( a2 == 15 )
    {
      v8 = sub_180016670((const CHAR *)(unsigned __int16)a3, 4, a5, (__int64)a4, WORD1(a3));
    }
    else
    {
      if ( a2 != 16 )
        return (unsigned int)-2147467263;
      v8 = sub_180016670((const CHAR *)(unsigned __int16)a3, 0, a5, (__int64)a4, WORD1(a3));
    }
    goto LABEL_18;
  }
  v9 = sub_1800166E4(a4, 1, a5);
  if ( v9 )
    v10 = *(_DWORD *)(v9 + 16);
  else
    v10 = -1;
  *(_DWORD *)a3 = v10;
  return v9 == 0 ? 0x80004005 : 0;
}
