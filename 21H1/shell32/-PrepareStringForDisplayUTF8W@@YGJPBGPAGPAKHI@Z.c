/*
 * XREFs of ?PrepareStringForDisplayUTF8W@@YGJPBGPAGPAKHI@Z @ 0x69CAEE58
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z @ 0x69BA7642 (-_GetNextItem@CACLHistory@@IAEJPAPAGPAU_FILETIME@@@Z.c)
 *     ?PrepareURLForDisplayUTF8W@@YGJPBGPAGPAKH@Z @ 0x69CAEFC0 (-PrepareURLForDisplayUTF8W@@YGJPBGPAGPAKH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsTextUTF8@@YGHPBGK@Z @ 0x69CAEDD5 (-IsTextUTF8@@YGHPBGK@Z.c)
 *     _SHCleanupUrlForDisplay@12 @ 0x69CAEFF3 (_SHCleanupUrlForDisplay@12.c)
 */

HRESULT __userpurge PrepareStringForDisplayUTF8W@<eax>(
        WCHAR *a1@<edx>,
        WCHAR *a2@<ecx>,
        DWORD *pcchUnescaped,
        unsigned __int16 *a4,
        unsigned int *a5,
        int a6,
        unsigned int a7)
{
  _BYTE *v7; // edi
  int v8; // ecx
  HRESULT v9; // ebx
  DWORD v10; // ecx
  WCHAR *v12; // edx
  _BYTE *v13; // ebx
  DWORD v14; // eax
  SIZE_T v15; // [esp-4h] [ebp-84Ch]
  HRESULT v16; // [esp+Ch] [ebp-83Ch]
  int v17; // [esp+14h] [ebp-834h]
  char v19; // [esp+1Fh] [ebp-829h]
  _BYTE hMem[2084]; // [esp+20h] [ebp-828h] BYREF

  v7 = hMem;
  if ( !a2 || !a1 )
  {
    if ( pcchUnescaped )
      *pcchUnescaped = 0;
    return -2147467259;
  }
  if ( !pcchUnescaped )
    return -2147467259;
  v17 = *pcchUnescaped;
  v9 = UrlUnescapeW(a2, a1, pcchUnescaped, 0);
  v16 = v9;
  if ( v9 >= 0 )
  {
    if ( a4 && IsTextUTF8(a1, v17) )
    {
      v10 = 2084;
      if ( *pcchUnescaped > 0x824 )
      {
        LODWORD(v15) = *pcchUnescaped + 1;
        v7 = LocalAlloc(0x40u, v15);
        if ( !v7 )
        {
          *pcchUnescaped = 0;
          return -2147024882;
        }
        v10 = *pcchUnescaped;
      }
      v12 = a1;
      v13 = v7;
      while ( 1 )
      {
        v19 = *(_BYTE *)v12;
        if ( !*(_BYTE *)v12 && !*((_BYTE *)v12 + 1) )
          break;
        if ( v10 <= 1 )
          break;
        if ( v19 )
        {
          *v13++ = v19;
          --v10;
        }
        v12 = (WCHAR *)((char *)v12 + 1);
      }
      *v13 = 0;
      v14 = SHAnsiToUnicodeCP(65001, v7, a1, v17);
      v9 = v16;
      if ( v14 )
      {
        v9 = 0;
        *pcchUnescaped = v14;
      }
      if ( v7 != hMem )
        LocalFree(v7);
    }
    else
    {
      v9 = 0;
    }
    if ( v9 >= 0 )
      SHCleanupUrlForDisplay(a1, v17, v8);
  }
  return v9;
}
