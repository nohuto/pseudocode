/*
 * XREFs of sub_180297C50 @ 0x180297C50
 * Callers:
 *     SHELL32_840 @ 0x180297BE0 (SHELL32_840.c)
 * Callees:
 *     sub_1800203A4 @ 0x1800203A4 (sub_1800203A4.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180109600 @ 0x180109600 (sub_180109600.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E0EAC @ 0x1801E0EAC (sub_1801E0EAC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180297C50(const WCHAR *a1, _QWORD *a2)
{
  int v4; // ebx
  LPWSTR FileNameW; // rbx
  int v6; // eax
  __int64 v8[3]; // [rsp+20h] [rbp-29h] BYREF
  LPWSTR ppwsz; // [rsp+38h] [rbp-11h] BYREF
  WCHAR Buffer[32]; // [rsp+40h] [rbp-9h] BYREF

  *a2 = 0LL;
  v4 = SHStrDupW(a1, &ppwsz);
  if ( v4 >= 0 )
  {
    memset(v8, 0, sizeof(v8));
    FileNameW = PathFindFileNameW(ppwsz);
    if ( FileNameW <= ppwsz )
      goto LABEL_7;
    do
    {
      if ( *FileNameW == 92 )
        break;
      --FileNameW;
    }
    while ( FileNameW > ppwsz );
    if ( FileNameW <= ppwsz )
    {
LABEL_7:
      v6 = sub_180109600((__int64)v8, (__int64)a1);
    }
    else
    {
      *FileNameW = 0;
      LoadStringW(hInstance, 0x79B2u, Buffer, 32);
      v6 = sub_1801E0EAC((__int64)v8, (__int64)Buffer, FileNameW + 1, ppwsz);
    }
    v4 = v6;
    if ( v6 >= 0 )
      v4 = sub_1800203A4(v8, a2);
    CoTaskMemFree(ppwsz);
    sub_180055200((__int64)v8);
  }
  return (unsigned int)v4;
}
