/*
 * XREFs of sub_1802136B0 @ 0x1802136B0
 * Callers:
 *     sub_1802526D0 @ 0x1802526D0 (sub_1802526D0.c)
 *     sub_180252CBC @ 0x180252CBC (sub_180252CBC.c)
 *     sub_180346D30 @ 0x180346D30 (sub_180346D30.c)
 *     sub_1803D3A40 @ 0x1803D3A40 (sub_1803D3A40.c)
 *     sub_1804E1860 @ 0x1804E1860 (sub_1804E1860.c)
 *     sub_1804E6C80 @ 0x1804E6C80 (sub_1804E6C80.c)
 * Callees:
 *     sub_1800166E4 @ 0x1800166E4 (sub_1800166E4.c)
 *     sub_180058ACC @ 0x180058ACC (sub_180058ACC.c)
 */

__int64 __fastcall sub_1802136B0(
        const WCHAR *a1,
        char a2,
        HINSTANCE a3,
        __int64 a4,
        WCHAR *lpBuffer,
        unsigned int cchBufferMax)
{
  int v7; // esi
  unsigned int v8; // edi
  __int64 v9; // rax
  WCHAR *v10; // rbx
  UINT v11; // edx
  int StringW; // eax
  __int64 v13; // rdx
  WCHAR v14; // ax
  WCHAR *v15; // rax

  v7 = a2 & 4;
  v8 = -2147467259;
  v9 = sub_1800166E4(a1, v7, a4);
  v10 = lpBuffer;
  if ( v9 )
  {
    v11 = *(_DWORD *)(v9 + 20);
    if ( v11 )
    {
      if ( v7 )
        StringW = LoadStringW(a3, v11, lpBuffer, cchBufferMax);
      else
        StringW = LoadStringA(a3, v11, (LPSTR)lpBuffer, cchBufferMax);
      if ( StringW )
        return 0;
      v8 = -2147024882;
    }
  }
  v13 = cchBufferMax;
  if ( v7 )
  {
    if ( (unsigned __int64)cchBufferMax - 1 > 0x7FFFFFFE )
    {
      if ( cchBufferMax )
        *lpBuffer = 0;
    }
    else
    {
      do
      {
        if ( !(2147483646LL - cchBufferMax + v13) )
          break;
        v14 = *(WCHAR *)((char *)v10 + (char *)&pszStart - (char *)lpBuffer);
        if ( !v14 )
          break;
        *v10++ = v14;
        --v13;
      }
      while ( v13 );
      v15 = v10 - 1;
      if ( v13 )
        v15 = v10;
      *v15 = 0;
    }
  }
  else
  {
    sub_180058ACC(lpBuffer, cchBufferMax, (__int64)&unk_180627730);
  }
  return v8;
}
