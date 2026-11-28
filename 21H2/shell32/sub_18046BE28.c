/*
 * XREFs of sub_18046BE28 @ 0x18046BE28
 * Callers:
 *     sub_1804657C0 @ 0x1804657C0 (sub_1804657C0.c)
 *     sub_180468C74 @ 0x180468C74 (sub_180468C74.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_18046BE28(LPCWSTR pszStr2, WCHAR *pszStart)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  const WCHAR **v4; // r14
  const WCHAR *v7; // rcx
  __int64 v8; // r8
  UINT v9; // edx
  PWSTR v10; // rax

  v2 = 0;
  *pszStart = 0;
  v3 = 0;
  v4 = (const WCHAR **)&off_1805FCAA0;
  while ( 1 )
  {
    v7 = *v4;
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( !StrCmpNICW(v7, pszStr2, v8) )
      break;
    ++v3;
    v4 += 2;
    if ( v3 >= 8 )
      goto LABEL_9;
  }
  v9 = *((_DWORD *)&off_1805FCAA0 + 4 * v3 + 2);
  if ( v9 )
    LoadStringW(hInstance, v9, pszStart, 128);
LABEL_9:
  if ( v3 == 8 )
  {
    if ( *pszStr2 )
    {
      if ( pszStr2[1] != 5 )
      {
        sub_180092E30(pszStart, 128LL, (__int64)pszStr2);
        v10 = StrChrW_0(pszStart, 0x24u);
        if ( v10 )
          *v10 = 0;
      }
    }
  }
  LOBYTE(v2) = *pszStart != 0;
  return v2;
}
