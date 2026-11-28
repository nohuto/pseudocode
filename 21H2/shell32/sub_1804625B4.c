/*
 * XREFs of sub_1804625B4 @ 0x1804625B4
 * Callers:
 *     sub_180466F90 @ 0x180466F90 (sub_180466F90.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804642C4 @ 0x1804642C4 (sub_1804642C4.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall sub_1804625B4(__int64 a1)
{
  const FILETIME *v2; // rdx
  const FILETIME *v3; // r9
  const FILETIME *v4; // r8
  HANDLE *v5; // rdi
  const WCHAR *v6; // rdx
  void *v7; // rcx
  char *v8; // rcx
  int result; // eax
  __int64 FileInformation; // [rsp+30h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)a1 = off_1805EB6A8;
  *(_QWORD *)(a1 + 8) = off_1805EB710;
  *(_QWORD *)(a1 + 16) = off_1805EB750;
  if ( !*(_DWORD *)(a1 + 108) )
  {
    v2 = (const FILETIME *)((a1 + 72) & -(__int64)(*(_DWORD *)(a1 + 96) != 0));
    v3 = (const FILETIME *)((a1 + 80) & -(__int64)(*(_DWORD *)(a1 + 100) != 0));
    v4 = (const FILETIME *)((a1 + 88) & -(__int64)(*(_DWORD *)(a1 + 104) != 0));
    if ( v2 || v3 || v4 )
      SetFileTime(*(HANDLE *)(a1 + 32), v2, v4, v3);
  }
  v5 = (HANDLE *)(a1 + 32);
  CancelIoEx(*(HANDLE *)(a1 + 32), 0LL);
  if ( *(_DWORD *)(a1 + 108) )
  {
    FileInformation = 0LL;
    NtSetInformationFile(*v5, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation);
    v6 = &pszStart;
    if ( *(_QWORD *)(a1 + 112) )
      v6 = *(const WCHAR **)(a1 + 112);
    sub_1804642C4(a1 + 32, v6, *(unsigned int *)(a1 + 48));
  }
  sub_180018090((__int64 *)(a1 + 120));
  v7 = *(void **)(a1 + 112);
  if ( v7 )
    LocalFree(v7);
  v8 = (char *)*v5;
  *v5 = 0LL;
  result = (_DWORD)v8 - 1;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v8);
  return result;
}
