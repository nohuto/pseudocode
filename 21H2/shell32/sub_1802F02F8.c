/*
 * XREFs of sub_1802F02F8 @ 0x1802F02F8
 * Callers:
 *     sub_1802EF1D0 @ 0x1802EF1D0 (sub_1802EF1D0.c)
 *     sub_1804D1E04 @ 0x1804D1E04 (sub_1804D1E04.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOLEAN __fastcall sub_1802F02F8(PCEVENT_DESCRIPTOR EventDescriptor, int a2, int a3)
{
  BOOLEAN result; // al
  int v5; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v6[8]; // [rsp+30h] [rbp-50h] BYREF
  int v7; // [rsp+98h] [rbp+18h] BYREF
  int v8; // [rsp+A0h] [rbp+20h] BYREF

  v8 = a3;
  v7 = a2;
  result = EtwEventEnabled(RegHandle, EventDescriptor);
  if ( result )
  {
    v6[0] = &unk_18064CA70;
    v5 = 5;
    v6[2] = &v7;
    v6[1] = 16LL;
    v6[4] = &v5;
    v6[6] = &v8;
    v6[3] = 4LL;
    v6[5] = 4LL;
    v6[7] = 4LL;
    return EtwEventWrite(RegHandle, EventDescriptor, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return result;
}
