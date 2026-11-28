/*
 * XREFs of sub_1800D85C0 @ 0x1800D85C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180371A24 @ 0x180371A24 (sub_180371A24.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D85C0(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4)
{
  HRESULT v8; // ebx
  const WCHAR *FileNameW; // rax
  PWSTR ppszPath; // [rsp+30h] [rbp-48h] BYREF

  if ( a2 && *a2 )
  {
    v8 = sub_180371A24(a1 - 8);
    if ( v8 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, __int64))(**(_QWORD **)(a1 + 32) + 88LL))(
                             *(_QWORD *)(a1 + 32),
                             a2,
                             a3,
                             a4);
  }
  else
  {
    ppszPath = 0LL;
    sub_1800AF488((void **)&ppszPath, 0LL);
    v8 = SHGetKnownFolderPath_0(&stru_180622588, 0x4000u, 0LL, &ppszPath);
    if ( v8 >= 0 )
    {
      if ( (a3 & 1) != 0 )
        FileNameW = PathFindFileNameW(ppszPath);
      else
        FileNameW = ppszPath;
      *(_DWORD *)a4 = 0;
      v8 = SHStrDupW(FileNameW, (LPWSTR *)(a4 + 8));
    }
    if ( ppszPath )
      CoTaskMemFree(ppszPath);
  }
  return (unsigned int)v8;
}
