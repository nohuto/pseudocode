/*
 * XREFs of sub_1800119CC @ 0x1800119CC
 * Callers:
 *     sub_180011994 @ 0x180011994 (sub_180011994.c)
 *     sub_18029B234 @ 0x18029B234 (sub_18029B234.c)
 *     sub_18029B404 @ 0x18029B404 (sub_18029B404.c)
 *     sub_18029B4BC @ 0x18029B4BC (sub_18029B4BC.c)
 *     sub_1803E45EC @ 0x1803E45EC (sub_1803E45EC.c)
 * Callees:
 *     sub_180011994 @ 0x180011994 (sub_180011994.c)
 *     sub_180011A70 @ 0x180011A70 (sub_180011A70.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029BA58 @ 0x18029BA58 (sub_18029BA58.c)
 */

__int64 __fastcall sub_1800119CC(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]

  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v4 = a1 + 40;
  v5 = 0LL;
  while ( (unsigned int)sub_180011A70(&v4) )
    sub_18029BA58(&v4);
  v4 = a1 + 32;
  v5 = 0LL;
  while ( 1 )
  {
    result = sub_180011A70(&v4);
    if ( !(_DWORD)result )
      break;
    sub_180011994();
  }
  return result;
}
