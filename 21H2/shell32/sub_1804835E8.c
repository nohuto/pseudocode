/*
 * XREFs of sub_1804835E8 @ 0x1804835E8
 * Callers:
 *     sub_180482668 @ 0x180482668 (sub_180482668.c)
 *     sub_180482AC4 @ 0x180482AC4 (sub_180482AC4.c)
 *     sub_180482E44 @ 0x180482E44 (sub_180482E44.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800894FC @ 0x1800894FC (sub_1800894FC.c)
 *     sub_1800C4EE0 @ 0x1800C4EE0 (sub_1800C4EE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802064B8 @ 0x1802064B8 (sub_1802064B8.c)
 *     sub_1802068B0 @ 0x1802068B0 (sub_1802068B0.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18048073C @ 0x18048073C (sub_18048073C.c)
 *     sub_180480AE8 @ 0x180480AE8 (sub_180480AE8.c)
 */

__int64 __fastcall sub_1804835E8(__int64 a1, __int64 *a2, IUnknown *a3, __int64 a4)
{
  unsigned int *v6; // rax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD v12[6]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v13[40]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[16]; // [rsp+1A0h] [rbp+A0h] BYREF

  v12[3] = *(_QWORD *)(a1 + 160);
  v12[0] = a3;
  v12[4] = a1 + 16;
  v6 = (unsigned int *)*a2;
  v12[1] = a4;
  v12[2] = a4;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(a1, &stru_18064B540, v7);
  sub_1802064B8((__int64)v13, (__int64)"DefView_Sort");
  v13[0] = (volatile signed __int32 *)off_1805EC360;
  sub_18048073C((__int64)v13, a3, v7);
  if ( *a2 )
    v8 = sub_1800C4EE0(*a2, (__int64)sub_18047E5A0, (__int64)v12);
  else
    v8 = 0;
  sub_180480AE8((__int64)v13, v8 != 0);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v9, &stru_180649BD0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  v13[0] = (volatile signed __int32 *)off_1805EC360;
  sub_1800894FC(v13);
  return sub_1802068B0((__int64)v13);
}
