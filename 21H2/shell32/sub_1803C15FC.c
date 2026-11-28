/*
 * XREFs of sub_1803C15FC @ 0x1803C15FC
 * Callers:
 *     sub_1803C1380 @ 0x1803C1380 (sub_1803C1380.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801EF57C @ 0x1801EF57C (sub_1801EF57C.c)
 */

BOOLEAN __fastcall sub_1803C15FC(int a1, __int64 *a2, int a3)
{
  BOOLEAN result; // al
  __int64 v7; // rax
  _DWORD v8[4]; // [rsp+20h] [rbp-1B8h] BYREF
  _DWORD v9[100]; // [rsp+30h] [rbp-1A8h] BYREF

  result = EtwEventEnabled(RegHandle, &stru_18064B8F0);
  if ( result )
  {
    v7 = *a2;
    v8[0] = 0;
    (*(void (__fastcall **)(__int64 *, _DWORD *))(v7 + 56))(a2, v8);
    memset(&v9[1], 0, 0x188uLL);
    v9[1] = v8[0];
    v9[34] = a1;
    v9[0] = 1;
    v9[33] = 1;
    v9[67] = a3;
    v9[66] = 1;
    return sub_1801EF57C(&stru_18064B8F0, 7311, (__int64)v9, 3u);
  }
  return result;
}
