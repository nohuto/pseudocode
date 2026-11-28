/*
 * XREFs of _SHCopyUserTile@20 @ 0x69CAFAD7
 * Callers:
 *     ?NetGetUserPicture@@YGJPBG0PAGK1K@Z @ 0x69AD8A1F (-NetGetUserPicture@@YGJPBG0PAGK1K@Z.c)
 * Callees:
 *     _SHGetUserPictureBytes@28 @ 0x69CB00C1 (_SHGetUserPictureBytes@28.c)
 */

int __fastcall SHCopyUserTile(DWORD a1, const WCHAR *a2, const WCHAR *lpFileName, _WORD *a4, int a5)
{
  DWORD v5; // eax
  const WCHAR *v6; // ebx
  signed int v7; // esi
  HANDLE FileW; // ebx
  signed int v9; // eax
  bool v10; // sf
  signed int LastError; // eax
  bool v12; // sf
  DWORD NumberOfBytesWritten; // [esp+Ch] [ebp-Ch] BYREF
  DWORD nNumberOfBytesToWrite; // [esp+10h] [ebp-8h] BYREF
  LPCVOID lpBuffer; // [esp+14h] [ebp-4h] BYREF

  v5 = a1;
  nNumberOfBytesToWrite = a1;
  v6 = a2;
  if ( a4 )
    *a4 = 0;
  if ( !a2 )
  {
    v6 = L"bmp";
LABEL_8:
    v7 = 0;
    lpBuffer = 0;
    nNumberOfBytesToWrite = 0;
    if ( SHGetUserPictureBytes(v5, v6, 0, &lpBuffer, &nNumberOfBytesToWrite, a4, 260) >= 0
      && lpBuffer
      && nNumberOfBytesToWrite )
    {
      FileW = CreateFileW(lpFileName, 2u, 0, 0, 2u, 0x80u, 0);
      if ( FileW == (HANDLE)-1 )
      {
        LastError = GetLastError();
        v7 = LastError;
        v12 = LastError < 0;
        if ( LastError > 0 )
        {
          v7 = (unsigned __int16)LastError | 0x80070000;
          v12 = 1;
        }
        if ( !v12 )
        {
          v7 = -2147467259;
LABEL_20:
          if ( a4 )
            *a4 = 0;
          goto LABEL_27;
        }
      }
      else
      {
        NumberOfBytesWritten = 0;
        if ( !WriteFile(FileW, lpBuffer, nNumberOfBytesToWrite, &NumberOfBytesWritten, 0) )
        {
          v9 = GetLastError();
          v7 = v9;
          v10 = v9 < 0;
          if ( v9 > 0 )
          {
            v7 = (unsigned __int16)v9 | 0x80070000;
            v10 = 1;
          }
          if ( !v10 )
            v7 = -2147467259;
        }
        CloseHandle(FileW);
        if ( v7 >= 0 )
          goto LABEL_27;
        DeleteFileW(lpFileName);
      }
      if ( v7 < 0 )
        goto LABEL_20;
    }
    else
    {
      v7 = -2147023890;
    }
LABEL_27:
    LocalFree((HLOCAL)lpBuffer);
    return v7;
  }
  if ( CompareStringW(0x7Fu, 1u, a2, -1, L"bmp", -1) == 2 )
  {
    v5 = nNumberOfBytesToWrite;
    goto LABEL_8;
  }
  return -2147023890;
}
