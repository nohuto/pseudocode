/*
 * XREFs of sub_1802F2D60 @ 0x1802F2D60
 * Callers:
 *     sub_1802F20B0 @ 0x1802F20B0 (sub_1802F20B0.c)
 * Callees:
 *     sub_180007EC0 @ 0x180007EC0 (sub_180007EC0.c)
 *     sub_1800080B0 @ 0x1800080B0 (sub_1800080B0.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1802F2D60(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rbx
  const WCHAR *v5; // rsi
  __int64 v6; // rcx
  unsigned int v7; // ebx
  HANDLE FileW; // rdi
  LONG v9; // eax
  FILETIME *v10; // r9
  unsigned __int64 v11; // rdx
  FILETIME v13[10]; // [rsp+40h] [rbp-2C8h] BYREF
  _DWORD FileInformation[148]; // [rsp+90h] [rbp-278h] BYREF

  v2 = *(_QWORD *)(a1 + 72);
  v5 = (const WCHAR *)(v2 + 40);
  memset(v13, 0, sizeof(v13));
  sub_1800080B0(v2, (__int64)v13, 1u);
  v6 = *(_QWORD *)(a1 + 72);
  v7 = 0;
  if ( v6 )
    sub_180007EC0(v6);
  memset(FileInformation, 0, sizeof(FileInformation));
  GetFileAttributesExW(v5, GetFileExInfoStandard, FileInformation);
  if ( ReplaceFileW(v5, a2, 0LL, 1u, 0LL, 0LL) )
  {
    FileW = CreateFileW(v5, 0xC0000000, 7u, 0LL, 3u, 0, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v9 = CompareFileTime((const FILETIME *)&FileInformation[5], &v13[3]);
      v10 = &v13[3];
      if ( v9 >= 0 )
        v10 = (FILETIME *)&FileInformation[5];
      v11 = ((unsigned __int64)v10->dwHighDateTime << 32) + 20000000 + v10->dwLowDateTime;
      v10->dwLowDateTime += 20000000;
      v10->dwHighDateTime = HIDWORD(v11);
      SetFileTime(FileW, 0LL, 0LL, v10);
      CloseHandle(FileW);
    }
    SetFileAttributesW(v5, v13[9].dwHighDateTime);
    SHChangeNotify(0x2000, 0x3005u, v5, 0LL);
  }
  else
  {
    return (unsigned int)sub_1800B4744();
  }
  return v7;
}
