/*
 * XREFs of SaveDIBSectionToFile @ 0x69CBCD57
 * Callers:
 *     _SHConvertImageToUserTile@8 @ 0x69CBCF9E (_SHConvertImageToUserTile@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall SaveDIBSectionToFile(HANDLE h, LPCWSTR lpFileName)
{
  HANDLE FileW; // edi
  int v3; // ecx
  BOOL v4; // esi
  HDC CompatibleDC; // eax
  HDC v6; // ebx
  UINT DIBColorTable; // eax
  HGDIOBJ hb; // [esp+Ch] [ebp-470h]
  DWORD NumberOfBytesWritten; // [esp+10h] [ebp-46Ch] BYREF
  _BYTE pv[12]; // [esp+14h] [ebp-468h] BYREF
  int v13; // [esp+20h] [ebp-45Ch]
  LPCVOID lpBuffer; // [esp+28h] [ebp-454h]
  _BYTE v15[8]; // [esp+2Ch] [ebp-450h] BYREF
  int v16; // [esp+34h] [ebp-448h]
  unsigned __int16 v17; // [esp+3Ah] [ebp-442h]
  int v18; // [esp+3Ch] [ebp-440h]
  DWORD nNumberOfBytesToWrite; // [esp+40h] [ebp-43Ch]
  int v20; // [esp+4Ch] [ebp-430h]
  _BYTE v21[20]; // [esp+54h] [ebp-428h] BYREF
  __int16 Buffer; // [esp+68h] [ebp-414h] BYREF
  unsigned __int32 v23; // [esp+6Ah] [ebp-412h]
  int v24; // [esp+6Eh] [ebp-40Eh]
  LONG lDistanceToMove; // [esp+72h] [ebp-40Ah]
  RGBQUAD prgbq; // [esp+78h] [ebp-404h] BYREF

  if ( !GetObjectW(h, 84, pv) )
    return 0;
  if ( !nNumberOfBytesToWrite )
    nNumberOfBytesToWrite = v16 * v13;
  if ( v17 <= 8u && !v20 )
    v20 = 1 << v17;
  FileW = CreateFileW(lpFileName, 0x40000000u, 0, 0, 2u, 0x80u, 0);
  if ( FileW == (HANDLE)-1 )
    return 0;
  v24 = 0;
  lDistanceToMove = 0;
  Buffer = 19778;
  v3 = 4 * v20 + 54;
  if ( v18 == 3 )
    v3 = 4 * v20 + 66;
  lDistanceToMove = (v3 + 15) & 0xFFFFFFF0;
  v23 = lDistanceToMove + nNumberOfBytesToWrite;
  v4 = WriteFile(FileW, &Buffer, 0xEu, &NumberOfBytesWritten, 0);
  if ( v4 )
  {
    v4 = WriteFile(FileW, v15, 0x28u, &NumberOfBytesWritten, 0);
    if ( v4 )
    {
      if ( v18 == 3 )
        v4 = WriteFile(FileW, v21, 0xCu, &NumberOfBytesWritten, 0);
      if ( v4 )
      {
        if ( !v20 )
        {
LABEL_20:
          if ( v4 )
          {
            SetFilePointer(FileW, lDistanceToMove, 0, 0);
            v4 = WriteFile(FileW, lpBuffer, nNumberOfBytesToWrite, &NumberOfBytesWritten, 0);
            SetEndOfFile(FileW);
          }
          goto LABEL_22;
        }
        v4 = 0;
        CompatibleDC = CreateCompatibleDC(0);
        v6 = CompatibleDC;
        if ( CompatibleDC )
        {
          hb = SelectObject(CompatibleDC, h);
          DIBColorTable = GetDIBColorTable(v6, 0, 0x100u, &prgbq);
          if ( DIBColorTable == v20 )
            v4 = WriteFile(FileW, &prgbq, 4 * v20, &NumberOfBytesWritten, 0);
          SelectObject(v6, hb);
          DeleteDC(v6);
          goto LABEL_20;
        }
      }
    }
  }
LABEL_22:
  CloseHandle(FileW);
  if ( !v4 )
    DeleteFileW(lpFileName);
  return v4;
}
