/*
 * XREFs of sub_1803F1E60 @ 0x1803F1E60
 * Callers:
 *     sub_18007C048 @ 0x18007C048 (sub_18007C048.c)
 *     sub_18007C198 @ 0x18007C198 (sub_18007C198.c)
 *     sub_1800ECD0C @ 0x1800ECD0C (sub_1800ECD0C.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1803F1E60(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v7 = 0;
  v5 = a3;
  v6 = 16;
  return sub_180085790(a1, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
