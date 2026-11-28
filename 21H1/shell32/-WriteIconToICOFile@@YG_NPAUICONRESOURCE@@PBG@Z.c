/*
 * XREFs of ?WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z @ 0x69CF6EAB
 * Callers:
 *     ?WriteIconToICOFile@@YG_NPBGH0@Z @ 0x69CF7044 (-WriteIconToICOFile@@YG_NPBGH0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateFileW@28 @ 0x6997CF81 (_CreateFileW@28.c)
 *     _WINRT_CloseHandle@4 @ 0x6997CF87 (_WINRT_CloseHandle@4.c)
 *     _WriteFile@20 @ 0x6997CFC2 (_WriteFile@20.c)
 *     ?CalculateImageOffset@@YGKPAUICONRESOURCE@@I@Z @ 0x69CF65AA (-CalculateImageOffset@@YGKPAUICONRESOURCE@@I@Z.c)
 *     ?WriteICOHeader@@YG_NPAXI@Z @ 0x69CF6E30 (-WriteICOHeader@@YG_NPAXI@Z.c)
 */

char __fastcall WriteIconToICOFile(int a1, const WCHAR *a2)
{
  char v2; // bl
  HANDLE FileW; // eax
  unsigned int v5; // ecx
  char v6; // al
  int v7; // esi
  int v8; // eax
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // ax
  int v11; // eax
  int v12; // edx
  DWORD *v13; // esi
  DWORD v14; // eax
  DWORD v15; // ecx
  unsigned int v17; // [esp+8h] [ebp-24h]
  HANDLE hFile; // [esp+Ch] [ebp-20h]
  DWORD NumberOfBytesWritten; // [esp+10h] [ebp-1Ch] BYREF
  int v20; // [esp+14h] [ebp-18h]
  _BYTE Buffer[2]; // [esp+18h] [ebp-14h] BYREF
  char v22; // [esp+1Ah] [ebp-12h]
  char v23; // [esp+1Bh] [ebp-11h]
  unsigned __int16 v24; // [esp+1Ch] [ebp-10h]
  unsigned __int16 v25; // [esp+1Eh] [ebp-Eh]
  int v26; // [esp+20h] [ebp-Ch]
  int v27; // [esp+24h] [ebp-8h]

  v2 = 0;
  FileW = CreateFileW(a2, 0x40000000u, 0, 0, 2u, 0x80u, 0);
  hFile = FileW;
  if ( FileW != (HANDLE)-1 )
  {
    if ( WriteICOHeader(FileW, *(_DWORD *)(a1 + 1044)) )
    {
      v5 = *(_DWORD *)(a1 + 1044);
      v6 = 1;
      v20 = 0;
      if ( v5 )
      {
        v7 = a1 + 1052;
        while ( v6 )
        {
          Buffer[0] = *(_BYTE *)(v7 - 4);
          Buffer[1] = *(_BYTE *)v7;
          v8 = *(_DWORD *)(v7 + 16);
          v23 = 0;
          if ( v8 )
          {
            v9 = *(_WORD *)(v8 + 12);
            v24 = v9;
            v10 = *(_WORD *)(v8 + 14);
          }
          else
          {
            v11 = *(_DWORD *)(v7 + 20);
            if ( !v11 )
            {
              v6 = 0;
              break;
            }
            v9 = 0;
            v24 = 0;
            v10 = *(unsigned __int8 *)(v11 + 8);
          }
          v25 = v10;
          v12 = v9 * v10;
          if ( v12 < 8 )
            v22 = 1 << v12;
          else
            v22 = 0;
          v26 = *(_DWORD *)(v7 + 12);
          v27 = CalculateImageOffset(a1, v20);
          NumberOfBytesWritten = 0;
          if ( !WriteFile(hFile, Buffer, 0x10u, &NumberOfBytesWritten, 0) || (v6 = 1, NumberOfBytesWritten != 16) )
            v6 = 0;
          v7 += 36;
          v5 = *(_DWORD *)(a1 + 1044);
          if ( ++v20 >= v5 )
            break;
        }
      }
      v17 = 0;
      if ( v5 )
      {
        v13 = (DWORD *)(a1 + 1064);
        do
        {
          if ( !v6 )
            break;
          v14 = v13[1];
          v20 = 0;
          if ( v14 )
          {
            v20 = *(_DWORD *)(v14 + 20);
            *(_DWORD *)(v14 + 20) = 0;
          }
          NumberOfBytesWritten = 0;
          if ( WriteFile(hFile, (LPCVOID)*(v13 - 1), *v13, &NumberOfBytesWritten, 0) )
          {
            v6 = 1;
            if ( NumberOfBytesWritten == *v13 )
              continue;
          }
          v6 = 0;
          v15 = v13[1];
          if ( v15 )
            *(_DWORD *)(v15 + 20) = v20;
          v13 += 9;
          ++v17;
        }
        while ( v17 < *(_DWORD *)(a1 + 1044) );
      }
      v2 = v6;
    }
    WINRT_CloseHandle(hFile);
  }
  return v2;
}
