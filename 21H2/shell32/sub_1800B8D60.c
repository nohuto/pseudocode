/*
 * XREFs of sub_1800B8D60 @ 0x1800B8D60
 * Callers:
 *     sub_1800B8314 @ 0x1800B8314 (sub_1800B8314.c)
 *     sub_1800B8CD4 @ 0x1800B8CD4 (sub_1800B8CD4.c)
 *     sub_1801EEFE0 @ 0x1801EEFE0 (sub_1801EEFE0.c)
 *     sub_1801FF498 @ 0x1801FF498 (sub_1801FF498.c)
 *     sub_1802A03EC @ 0x1802A03EC (sub_1802A03EC.c)
 *     sub_1802CF868 @ 0x1802CF868 (sub_1802CF868.c)
 *     sub_1803414B0 @ 0x1803414B0 (sub_1803414B0.c)
 *     sub_1803482A0 @ 0x1803482A0 (sub_1803482A0.c)
 *     sub_180348A90 @ 0x180348A90 (sub_180348A90.c)
 *     sub_180365850 @ 0x180365850 (sub_180365850.c)
 *     sub_18037E2F4 @ 0x18037E2F4 (sub_18037E2F4.c)
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 *     sub_18038682C @ 0x18038682C (sub_18038682C.c)
 *     sub_18038AD50 @ 0x18038AD50 (sub_18038AD50.c)
 *     sub_18038C3CC @ 0x18038C3CC (sub_18038C3CC.c)
 *     sub_1803AA0F4 @ 0x1803AA0F4 (sub_1803AA0F4.c)
 *     sub_1803ABBD0 @ 0x1803ABBD0 (sub_1803ABBD0.c)
 *     sub_1803DAA70 @ 0x1803DAA70 (sub_1803DAA70.c)
 *     sub_1803ED0A0 @ 0x1803ED0A0 (sub_1803ED0A0.c)
 *     sub_18049DD30 @ 0x18049DD30 (sub_18049DD30.c)
 *     sub_18049E040 @ 0x18049E040 (sub_18049E040.c)
 *     sub_1804CDA40 @ 0x1804CDA40 (sub_1804CDA40.c)
 *     sub_18053A974 @ 0x18053A974 (sub_18053A974.c)
 *     sub_18053BAD0 @ 0x18053BAD0 (sub_18053BAD0.c)
 *     sub_18053BCFC @ 0x18053BCFC (sub_18053BCFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B8D60(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, a2, &v8) >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
