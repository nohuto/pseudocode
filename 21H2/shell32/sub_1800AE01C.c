/*
 * XREFs of sub_1800AE01C @ 0x1800AE01C
 * Callers:
 *     sub_1800B1C34 @ 0x1800B1C34 (sub_1800B1C34.c)
 *     sub_18012241C @ 0x18012241C (sub_18012241C.c)
 * Callees:
 *     sub_1800AF4F8 @ 0x1800AF4F8 (sub_1800AF4F8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DDB74 @ 0x1801DDB74 (sub_1801DDB74.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AE01C(__int64 a1, HMODULE a2, char *a3)
{
  unsigned __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // edi
  LPWSTR v8; // rdi
  DWORD ModuleFileNameW; // eax
  void *v10; // rbp
  DWORD LastError; // ebx
  unsigned int v13; // ebx
  char v14; // [rsp+20h] [rbp-38h] BYREF
  LPWSTR lpFilename; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  lpFilename = 0LL;
  v5 = 128LL;
  while ( 1 )
  {
    v6 = sub_1800AF4F8(&lpFilename, 0LL, v5 - 1);
    v7 = v6;
    if ( v6 < 0 )
      break;
    v8 = lpFilename;
    ModuleFileNameW = GetModuleFileNameW(a2, lpFilename, v5);
    if ( !ModuleFileNameW )
    {
      v13 = sub_1801DF678(retaddr, 291LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
      if ( v8 )
        CoTaskMemFree(v8);
      return v13;
    }
    if ( ModuleFileNameW < v5 )
    {
      lpFilename = 0LL;
      if ( a3 != &v14 )
      {
        v10 = *(void **)a3;
        if ( *(_QWORD *)a3 )
        {
          LastError = GetLastError();
          CoTaskMemFree(v10);
          SetLastError(LastError);
        }
        *(_QWORD *)a3 = v8;
        v8 = 0LL;
      }
      if ( v8 )
        CoTaskMemFree(v8);
      return 0LL;
    }
    if ( v5 == 32744 )
    {
      sub_1801DDB74(retaddr, 310LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h");
      __debugbreak();
    }
    v5 *= 2LL;
    if ( v5 > 0x7FE8 )
      v5 = 32744LL;
  }
  sub_1800D1940(retaddr, 266LL, "onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h", (unsigned int)v6);
  if ( lpFilename )
    CoTaskMemFree(lpFilename);
  return v7;
}
