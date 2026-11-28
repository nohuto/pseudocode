/*
 * XREFs of sub_1804CA964 @ 0x1804CA964
 * Callers:
 *     sub_1804C8560 @ 0x1804C8560 (sub_1804C8560.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180461BC0 @ 0x180461BC0 (sub_180461BC0.c)
 */

__int64 __fastcall sub_1804CA964(__int64 a1, _DWORD *a2)
{
  __int64 *v2; // rsi
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF

  v2 = (__int64 *)(a1 + 8);
  v4 = 0;
  *a2 = 0;
  if ( !(unsigned int)sub_180461BC0(a1 + 8, (__int64)L"DocObject") )
    return 1;
  v5 = *v2;
  v7 = 4;
  if ( !(*(unsigned int (__fastcall **)(__int64 *, _QWORD, const wchar_t *, int *, int *))(v5 + 88))(
          v2,
          0LL,
          L"BrowserFlags",
          &v8,
          &v7) )
  {
    *a2 = 1;
    return 1;
  }
  *a2 = (v8 & 8) == 0;
  return v4;
}
