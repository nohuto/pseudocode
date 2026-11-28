/*
 * XREFs of sub_18044AA00 @ 0x18044AA00
 * Callers:
 *     sub_1801F9184 @ 0x1801F9184 (sub_1801F9184.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18044AAE0 @ 0x18044AAE0 (sub_18044AAE0.c)
 */

__int64 __fastcall sub_18044AA00(__int64 a1, HWND a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF

  v8[1] = 0LL;
  v8[0] = a2;
  v8[2] = a4;
  SendMessageW(a2, 0x14Bu, 0LL, 0LL);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *))sub_18044AAE0)(v6, v5, a1, v8);
}
