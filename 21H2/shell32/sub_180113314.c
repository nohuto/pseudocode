/*
 * XREFs of sub_180113314 @ 0x180113314
 * Callers:
 *     sub_1800434A0 @ 0x1800434A0 (sub_1800434A0.c)
 *     sub_180076A68 @ 0x180076A68 (sub_180076A68.c)
 *     sub_180099120 @ 0x180099120 (sub_180099120.c)
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     sub_1802242C4 @ 0x1802242C4 (sub_1802242C4.c)
 *     sub_180327C80 @ 0x180327C80 (sub_180327C80.c)
 *     sub_180327D60 @ 0x180327D60 (sub_180327D60.c)
 *     sub_180328420 @ 0x180328420 (sub_180328420.c)
 *     sub_180328F90 @ 0x180328F90 (sub_180328F90.c)
 *     sub_1803290E0 @ 0x1803290E0 (sub_1803290E0.c)
 *     sub_180329110 @ 0x180329110 (sub_180329110.c)
 *     sub_1803294E0 @ 0x1803294E0 (sub_1803294E0.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_180329E70 @ 0x180329E70 (sub_180329E70.c)
 *     sub_18032A250 @ 0x18032A250 (sub_18032A250.c)
 *     sub_18032E9A8 @ 0x18032E9A8 (sub_18032E9A8.c)
 *     sub_180330E04 @ 0x180330E04 (sub_180330E04.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180113314(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  int *v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+90h] [rbp+18h] BYREF
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5[2] = &v11;
  v7 = 0;
  v6 = 4;
  v8 = &v12;
  v10 = 0;
  v9 = 4;
  return sub_180085790(4LL, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
