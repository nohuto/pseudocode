/*
 * XREFs of sub_180053648 @ 0x180053648
 * Callers:
 *     Callback @ 0x1800534B0 (Callback.c)
 *     sub_1800535F8 @ 0x1800535F8 (sub_1800535F8.c)
 *     sub_1800CEAFC @ 0x1800CEAFC (sub_1800CEAFC.c)
 *     sub_1801FC12C @ 0x1801FC12C (sub_1801FC12C.c)
 *     sub_18025AD14 @ 0x18025AD14 (sub_18025AD14.c)
 *     sub_18025D168 @ 0x18025D168 (sub_18025D168.c)
 *     sub_18025F294 @ 0x18025F294 (sub_18025F294.c)
 *     sub_1802921FC @ 0x1802921FC (sub_1802921FC.c)
 *     sub_180585434 @ 0x180585434 (sub_180585434.c)
 *     sub_180585748 @ 0x180585748 (sub_180585748.c)
 * Callees:
 *     sub_1800536A0 @ 0x1800536A0 (sub_1800536A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180053648(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  return ((__int64 (__fastcall *)(__int64, __int64 *, bool, _QWORD, int, _DWORD))sub_1800536A0)(
           a1,
           &v4,
           a2 != 0,
           a3,
           7423,
           0);
}
