/*
 * XREFs of sub_1802BA104 @ 0x1802BA104
 * Callers:
 *     sub_1802B8BE0 @ 0x1802B8BE0 (sub_1802B8BE0.c)
 *     sub_1802CB334 @ 0x1802CB334 (sub_1802CB334.c)
 *     sub_18046A3A4 @ 0x18046A3A4 (sub_18046A3A4.c)
 *     sub_18046A4B8 @ 0x18046A4B8 (sub_18046A4B8.c)
 *     sub_18046AE34 @ 0x18046AE34 (sub_18046AE34.c)
 *     sub_1804A2580 @ 0x1804A2580 (sub_1804A2580.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802B8578 @ 0x1802B8578 (sub_1802B8578.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BA104(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _DWORD *a2)
{
  __int64 (__fastcall *v3)(__int64, __int128 *, __int64); // rbx
  int v4; // ebx
  __int128 v6; // [rsp+40h] [rbp-40h] BYREF
  int v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+60h] [rbp-20h] BYREF
  __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  if ( (**a1)(a1, &stru_18061F1E8, &v8) < 0 )
    goto LABEL_5;
  v9 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v8 + 80LL);
  sub_18001757C(&v9);
  v4 = v3(v8, &xmmword_18061F268, 1LL);
  if ( v4 >= 0 )
  {
    v6 = xmmword_18061F268;
    v7 = 0;
    v4 = sub_1802B8578(&v9, &v6, a2);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  sub_18001757C(&v9);
  if ( v4 < 0 )
  {
LABEL_5:
    v4 = 1;
    memset(a2 + 1, 0, 0x24CuLL);
    *a2 = 128;
  }
  return (unsigned int)v4;
}
