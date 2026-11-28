/*
 * XREFs of sub_18020620C @ 0x18020620C
 * Callers:
 *     sub_180132674 @ 0x180132674 (sub_180132674.c)
 *     sub_180133E5C @ 0x180133E5C (sub_180133E5C.c)
 *     sub_180135EE0 @ 0x180135EE0 (sub_180135EE0.c)
 *     sub_18015115C @ 0x18015115C (sub_18015115C.c)
 *     sub_18015212C @ 0x18015212C (sub_18015212C.c)
 *     sub_180205BF8 @ 0x180205BF8 (sub_180205BF8.c)
 *     sub_18027DB1C @ 0x18027DB1C (sub_18027DB1C.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18020620C(__int64 a1, unsigned __int8 *a2, const GUID *a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v12 = 0;
  v11 = 8;
  v7[4] = a5;
  v9 = 0;
  v8 = 1;
  return sub_180082D9C(a1, a2, a3, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
