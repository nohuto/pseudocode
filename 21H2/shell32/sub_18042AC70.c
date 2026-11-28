/*
 * XREFs of sub_18042AC70 @ 0x18042AC70
 * Callers:
 *     sub_18033CB30 @ 0x18033CB30 (sub_18033CB30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042AC70(__int64 *a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rdx
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF

  v1 = a1[14];
  v2 = 0;
  if ( v1 )
  {
    v4 = *a1;
    v8 = 0LL;
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD, __int128 *))(v4 + 176))(a1, v1, 0LL, &v8);
    v5 = *a1;
    v6 = a1[14];
    v9 = v8;
    if ( (*(int (__fastcall **)(__int64 *, __int64, __int128 *))(v5 + 152))(a1, v6, &v9) >= 0
      && (DWORD2(v9) - (int)v9 > DWORD2(v8) - (int)v8 || HIDWORD(v9) - DWORD1(v9) > HIDWORD(v8) - DWORD1(v8)) )
    {
      return 1;
    }
  }
  return v2;
}
