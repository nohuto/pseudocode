/*
 * XREFs of sub_18052045C @ 0x18052045C
 * Callers:
 *     sub_18052100C @ 0x18052100C (sub_18052100C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023BAC4 @ 0x18023BAC4 (sub_18023BAC4.c)
 *     sub_18029CB64 @ 0x18029CB64 (sub_18029CB64.c)
 */

__int64 __fastcall sub_18052045C(__int64 *a1)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-18h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(*a1 + 40))(a1, 2147844096LL, &lpFileName) >= 0 )
  {
    v2 = 0;
    FileW = CreateFileW(lpFileName, 0x80000100, 5u, 0LL, 3u, 0x2000000u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v2 = 1;
      CloseHandle(FileW);
    }
    CoTaskMemFree((LPVOID)lpFileName);
    if ( !v2 && !(unsigned int)sub_18029CB64((__int64)a1) )
      LOBYTE(v2) = (unsigned int)sub_18023BAC4(a1) == 0;
  }
  return v2;
}
