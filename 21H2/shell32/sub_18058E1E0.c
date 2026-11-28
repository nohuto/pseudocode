/*
 * XREFs of sub_18058E1E0 @ 0x18058E1E0
 * Callers:
 *     sub_1800096AC @ 0x1800096AC (sub_1800096AC.c)
 *     sub_180009E80 @ 0x180009E80 (sub_180009E80.c)
 *     sub_18058F1E0 @ 0x18058F1E0 (sub_18058F1E0.c)
 * Callees:
 *     sub_180088048 @ 0x180088048 (sub_180088048.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18058E1E0(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  int *v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  int v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = a4;
  v5[2] = a3;
  v7 = 0;
  v6 = 16;
  v8 = &v11;
  v10 = 0;
  v9 = 4;
  return sub_180088048(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
