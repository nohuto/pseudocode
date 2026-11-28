/*
 * XREFs of _OpenPIFFile@8 @ 0x69A182DF
 * Callers:
 *     _PifMgr_OpenProperties@16 @ 0x69A187C0 (_PifMgr_OpenProperties@16.c)
 * Callees:
 *     _StringCchCopyW@12 @ 0x699207F0 (_StringCchCopyW@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
int __fastcall OpenPIFFile(WCHAR *lpFileName, DWORD *a2)
{
  WCHAR *v2; // esi
  DWORD v4; // eax
  HANDLE FileW; // eax
  int v6; // esi
  DWORD LastError; // eax
  WCHAR *v8; // ebx
  wchar_t *v9; // edi
  size_t v11; // [esp-4h] [ebp-42Ch]
  int v12; // [esp+4h] [ebp-424h] OVERLAPPED
  const wchar_t *v13; // [esp+8h] [ebp-420h]
  LPWSTR v14; // [esp+Ch] [ebp-41Ch] BYREF
  LPWSTR FilePart; // [esp+10h] [ebp-418h] BYREF
  WCHAR Buffer[260]; // [esp+14h] [ebp-414h] BYREF
  _BYTE v17[520]; // [esp+21Ch] [ebp-20Ch] BYREF

  v2 = lpFileName;
  v4 = SearchPathW(0, lpFileName, 0, 0x104u, Buffer, &FilePart);
  if ( v4 && v4 <= 0x104 )
    v2 = Buffer;
  FilePart = v2;
  FileW = CreateFileW(v2, 0x80000000, 1u, 0, 3u, 0x80u, 0);
  v6 = (int)FileW;
  if ( FileW == (HANDLE)-1 )
  {
    LastError = GetLastError();
    *a2 = LastError;
    if ( LastError == 3 )
      goto LABEL_9;
  }
  else
  {
    if ( !SetFilePointer(FileW, 0, 0, 2u) )
    {
      CloseHandle((HANDLE)v6);
      v6 = -1;
LABEL_9:
      *a2 = 2;
      return v6;
    }
    SetFilePointer((HANDLE)v6, 0, 0, 0);
    *a2 = 0;
    v8 = (WCHAR *)(a2 + 1);
    v9 = FilePart;
    if ( FilePart == v8 )
    {
      LODWORD(v11) = 520;
      memset(v17, 0, v11);
      StringCchCopyW(v9, *(size_t *)(&v12 - 1), v13);
      v9 = (wchar_t *)v17;
    }
    GetFullPathNameW(v9, 0x104u, v8, &v14);
  }
  return v6;
}
