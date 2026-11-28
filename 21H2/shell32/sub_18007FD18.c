/*
 * XREFs of sub_18007FD18 @ 0x18007FD18
 * Callers:
 *     sub_18007F9B0 @ 0x18007F9B0 (sub_18007F9B0.c)
 *     sub_1800897C0 @ 0x1800897C0 (sub_1800897C0.c)
 *     sub_180349180 @ 0x180349180 (sub_180349180.c)
 *     sub_180349570 @ 0x180349570 (sub_180349570.c)
 *     sub_180466BC0 @ 0x180466BC0 (sub_180466BC0.c)
 *     sub_18046B3E4 @ 0x18046B3E4 (sub_18046B3E4.c)
 * Callees:
 *     sub_180089544 @ 0x180089544 (sub_180089544.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_18007FD18(__int64 a1)
{
  char v1; // bl
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_180089544(a1, v3) >= 0 && (v3[0] & 8) != 0 )
    return (v3[0] & 2) == 0;
  return v1;
}
