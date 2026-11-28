/*
 * XREFs of sub_1800C72C0 @ 0x1800C72C0
 * Callers:
 *     sub_1800C71F8 @ 0x1800C71F8 (sub_1800C71F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1800C72C0(__int64 *a1, _QWORD a2, __int64 a3, const WCHAR *a4, ...)
{
  __int64 v4; // rax
  int v8; // ebx
  PCWSTR psz1; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a1;
  psz1 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int64, _QWORD, _DWORD, PCWSTR *))(v4 + 48))(
         a1,
         L".ShellClassInfo",
         a3,
         0LL,
         0,
         &psz1);
  if ( v8 < 0 || StrCmpIW(psz1, a4) )
    v8 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int64, _QWORD, const WCHAR *))(*a1 + 80))(
           a1,
           L".ShellClassInfo",
           a3,
           0LL,
           a4);
  CoTaskMemFree((LPVOID)psz1);
  return (unsigned int)v8;
}
