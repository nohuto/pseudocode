/*
 * XREFs of sub_1801D6A88 @ 0x1801D6A88
 * Callers:
 *     sub_1801D6E9C @ 0x1801D6E9C (sub_1801D6E9C.c)
 * Callees:
 *     sub_1800259F8 @ 0x1800259F8 (sub_1800259F8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801D6A88(__int64 a1, __int64 a2, __int64 a3, int a4, _WORD *a5, unsigned int a6, __int64 a7)
{
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64, __int64, int, LPVOID *))(*(_QWORD *)a7 + 48LL))(
         a7,
         L".ShellClassInfo",
         a2,
         a3,
         a4,
         &pv);
  if ( v7 >= 0 )
  {
    v7 = sub_1800259F8(a5, a6, (__int64)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
