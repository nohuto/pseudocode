/*
 * XREFs of sub_18037FBD4 @ 0x18037FBD4
 * Callers:
 *     sub_18037FB30 @ 0x18037FB30 (sub_18037FB30.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18037FBD4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        unsigned int a6,
        __int64 a7)
{
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const WCHAR *, _DWORD, LPVOID *))(*(_QWORD *)a7 + 48LL))(
         a7,
         a1,
         a2,
         &pszStart,
         0,
         &pv);
  if ( v7 >= 0 )
  {
    v7 = sub_180092E30(a5, a6, (__int64)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
