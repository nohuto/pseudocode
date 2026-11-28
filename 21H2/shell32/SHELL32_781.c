/*
 * XREFs of SHELL32_781 @ 0x1802A5F90
 * Callers:
 *     sub_180462E30 @ 0x180462E30 (sub_180462E30.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A55B8 @ 0x1802A55B8 (sub_1802A55B8.c)
 */

__int64 __fastcall SHELL32_781(_QWORD **a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064C1C0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  v9 = sub_1802A55B8(a1, a2, a3, a4);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v8, &stru_18064B360, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return v9;
}
