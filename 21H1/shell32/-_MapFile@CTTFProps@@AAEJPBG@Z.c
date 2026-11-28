/*
 * XREFs of ?_MapFile@CTTFProps@@AAEJPBG@Z @ 0x69BBCAE5
 * Callers:
 *     ?Load@CTTFProps@@UAEJPBG@Z @ 0x69BBC110 (-Load@CTTFProps@@UAEJPBG@Z.c)
 * Callees:
 *     ?_UnMapFile@CTTFProps@@AAEXXZ @ 0x69BBD491 (-_UnMapFile@CTTFProps@@AAEXXZ.c)
 */

int __thiscall CTTFProps::_MapFile(CTTFProps *this, LPCWSTR lpFileName)
{
  HANDLE FileW; // eax
  signed int LastError; // eax
  signed int v5; // esi
  bool v6; // sf
  DWORD FileSize; // eax
  signed int v8; // eax
  bool v9; // sf
  HANDLE FileMappingW; // eax
  LPVOID v11; // eax
  signed int v12; // eax
  bool v13; // sf
  SIZE_T v15; // [esp-4h] [ebp-10h]

  FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0, 3u, 0x80u, 0);
  *((_DWORD *)this + 1) = FileW;
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    v5 = LastError;
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v6 = 1;
    }
    if ( !v6 )
      goto LABEL_21;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 < 0 )
    goto LABEL_22;
  FileSize = GetFileSize(*((HANDLE *)this + 1), 0);
  *((_DWORD *)this + 4) = FileSize;
  if ( FileSize == -1 )
  {
    v8 = GetLastError();
    v5 = v8;
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v5 = (unsigned __int16)v8 | 0x80070000;
      v9 = 1;
    }
    if ( !v9 )
    {
LABEL_21:
      v5 = -2147467259;
      goto LABEL_22;
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_22:
    CTTFProps::_UnMapFile(this);
    return v5;
  }
  FileMappingW = CreateFileMappingW(*((HANDLE *)this + 1), 0, 2u, 0, *((_DWORD *)this + 4), 0);
  *((_DWORD *)this + 2) = FileMappingW;
  if ( !FileMappingW
    || (LODWORD(v15) = 0, v11 = MapViewOfFile(FileMappingW, 4u, 0, 0, v15), (*((_DWORD *)this + 3) = v11) == 0) )
  {
    v12 = GetLastError();
    v5 = v12;
    v13 = v12 < 0;
    if ( v12 > 0 )
    {
      v5 = (unsigned __int16)v12 | 0x80070000;
      v13 = 1;
    }
    if ( v13 )
      goto LABEL_22;
    goto LABEL_21;
  }
  return 0;
}
