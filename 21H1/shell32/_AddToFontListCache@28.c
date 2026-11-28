/*
 * XREFs of _AddToFontListCache@28 @ 0x69A144CD
 * Callers:
 *     _AddOneNewTrueTypeFontToFontListA@24 @ 0x69A142BD (_AddOneNewTrueTypeFontToFontListA@24.c)
 *     _RasterFontEnum@16 @ 0x69A15B00 (_RasterFontEnum@16.c)
 * Callees:
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     _ULongLongToUInt@12 @ 0x6995F56F (_ULongLongToUInt@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _StringCchPrintfW @ 0x69A10DE0 (_StringCchPrintfW.c)
 *     _lcbGetCount@8 @ 0x69A1621D (_lcbGetCount@8.c)
 *     _lcbSetItemDataPair@20 @ 0x69A16248 (_lcbSetItemDataPair@20.c)
 */

int __userpurge AddToFontListCache@<eax>(
        HWND hWnd@<ecx>,
        int a2@<edx>,
        int a3@<ebx>,
        int a4@<edi>,
        const wchar_t *a5,
        const wchar_t *a6,
        unsigned int a7,
        STRSAFE_LPCWSTR pszFormat,
        int a9)
{
  HWND v9; // esi
  BOOL v11; // edi
  unsigned int v12; // eax
  STRSAFE_LPCWSTR *v13; // ebx
  unsigned int v14; // ecx
  int v15; // ebx
  char *v16; // eax
  unsigned int v17; // edx
  int v18; // ecx
  char *v19; // eax
  int v20; // edx
  char *v21; // ebx
  unsigned int i; // edi
  unsigned int v23; // eax
  const wchar_t *v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // eax
  size_t v27; // [esp-18h] [ebp-DCh]
  WPARAM v28; // [esp-10h] [ebp-D4h]
  WPARAM v29; // [esp-10h] [ebp-D4h]
  LPARAM v30; // [esp-8h] [ebp-CCh]
  unsigned int v31; // [esp-8h] [ebp-CCh]
  UINT v32; // [esp-8h] [ebp-CCh]
  LPARAM v33; // [esp-8h] [ebp-CCh]
  unsigned int *v34; // [esp-4h] [ebp-C8h]
  BOOL v35; // [esp+4h] [ebp-C0h]
  int v36; // [esp+8h] [ebp-BCh]
  _BYTE *hMem; // [esp+14h] [ebp-B0h]
  HLOCAL hMema; // [esp+14h] [ebp-B0h]
  unsigned int uBytes; // [esp+1Ch] [ebp-A8h] BYREF
  wchar_t uBytes_4[80]; // [esp+20h] [ebp-A4h] BYREF

  v9 = hWnd;
  if ( a7 > 0x48 )
    return -3;
  HIDWORD(v30) = a4;
  v11 = a9 == 932 || a9 == 949;
  v12 = 0;
  LODWORD(v30) = a3;
  v13 = (STRSAFE_LPCWSTR *)((char *)lpCache + bpfdiStart[v11]);
  hMem = lpCache;
  v14 = cfdiCache[v11];
  v35 = v11;
  if ( v14 )
  {
    while ( 1 )
    {
      if ( *v13 == a6 )
      {
        v9 = hWnd;
        if ( v13[1] == a5 )
        {
          v9 = hWnd;
          if ( v13[2] == pszFormat && v13[3] == (STRSAFE_LPCWSTR)a7 )
            break;
        }
      }
      ++v12;
      v13 += 6;
      if ( v12 >= v14 )
        goto LABEL_13;
    }
    v24 = pszFormat;
    v25 = a7;
  }
  else
  {
LABEL_13:
    if ( v14 >= cfdiCacheActual[v11] )
    {
      if ( (SizeTAdd(dword_69D43AD4, cfdiCacheActual[0], (int *)&uBytes, v30, (unsigned int *)HIDWORD(v30)) & 0x80000000) != 0 )
        return -1;
      if ( (SizeTAdd(10, uBytes, (int *)&uBytes, v31, v34) & 0x80000000) != 0 )
        return -1;
      if ( uBytes >= 0xFFFF )
        return -1;
      v15 = (char *)v13 - hMem;
      v36 = v15;
      if ( ULongLongToUInt(24LL * uBytes, (UINT *)v30) < 0 )
        return -1;
      v16 = (char *)LocalReAlloc(hMem, uBytes | 0x4200000000LL, v32);
      v17 = (unsigned int)v16;
      uBytes = (unsigned int)v16;
      if ( !v16 )
        return -1;
      lpCache = v16;
      if ( !v11 && (g_uCodePage == 932 || g_uCodePage == 949) )
      {
        v18 = dword_69D46994;
        v19 = &v16[24 * dword_69D43ACC + 216 + dword_69D46994];
        if ( dword_69D43ACC )
        {
          v20 = dword_69D43ACC;
          v21 = v19 - 240;
          do
          {
            qmemcpy(v19, v21, 0x18u);
            v19 -= 24;
            v21 -= 24;
            --v20;
          }
          while ( v20 );
          v18 = dword_69D46994;
          v15 = v36;
          v9 = hWnd;
          v17 = uBytes;
        }
        dword_69D46994 = v18 + 10;
      }
      cfdiCacheActual[v11] += 10;
      v13 = (STRSAFE_LPCWSTR *)(v17 + v15);
      uBytes = v17 - (_DWORD)hMem;
      if ( v17 != (_DWORD)hMem )
      {
        hMema = (HLOCAL)lcbGetCount(v9);
        if ( hMema )
        {
          for ( i = 0; i < (unsigned int)hMema; ++i )
          {
            v23 = SendMessageW(hWnd, a2 != 0 ? 409 : 336, i, v30);
            if ( v23 < 0xFFFFFFFD )
              lcbSetItemDataPair(hWnd, __PAIR64__(uBytes + v23, i), *(_DWORD *)(uBytes + v23 + 16));
          }
          v11 = v35;
        }
      }
    }
    v24 = pszFormat;
    v9 = hWnd;
    *v13 = a6;
    v13[1] = a5;
    v25 = a7;
    v13[2] = pszFormat;
    v13[3] = (STRSAFE_LPCWSTR)a7;
    ++cfdiCache[v11];
  }
  if ( v9 )
  {
    HIDWORD(v27) = L"\t%2d\tx\t%2d";
    LODWORD(v27) = 80;
    StringCchPrintfW(uBytes_4, v27, v24, v25);
    HIDWORD(v28) = uBytes_4;
    LODWORD(v28) = -1;
    if ( (unsigned int)SendMessageW(v9, a2 != 0 ? 418 : 344, v28, v30) >= 0xFFFFFFFE )
    {
      HIDWORD(v29) = uBytes_4;
      LODWORD(v29) = 0;
      v26 = SendMessageW(v9, a2 != 0 ? 384 : 323, v29, v33);
      if ( v26 >= 0xFFFFFFFE )
        return -1;
      lcbSetItemDataPair(v9, __PAIR64__((unsigned int)v13, v26), (int)a5);
    }
  }
  return (int)v13;
}
