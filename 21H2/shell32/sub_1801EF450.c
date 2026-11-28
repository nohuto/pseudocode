/*
 * XREFs of sub_1801EF450 @ 0x1801EF450
 * Callers:
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 *     sub_1802EF1D0 @ 0x1802EF1D0 (sub_1802EF1D0.c)
 *     sub_1802EF890 @ 0x1802EF890 (sub_1802EF890.c)
 *     sub_180362614 @ 0x180362614 (sub_180362614.c)
 *     sub_18037FA10 @ 0x18037FA10 (sub_18037FA10.c)
 *     sub_1803CF980 @ 0x1803CF980 (sub_1803CF980.c)
 *     SHELL32_CDBurn_CloseSession_0 @ 0x18046FB54 (SHELL32_CDBurn_CloseSession_0.c)
 *     sub_1804C4458 @ 0x1804C4458 (sub_1804C4458.c)
 *     sub_1804C47F0 @ 0x1804C47F0 (sub_1804C47F0.c)
 *     sub_1804EBF78 @ 0x1804EBF78 (sub_1804EBF78.c)
 *     sub_180557108 @ 0x180557108 (sub_180557108.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOLEAN __fastcall sub_1801EF450(PCEVENT_DESCRIPTOR EventDescriptor, int a2)
{
  BOOLEAN result; // al
  int v4; // [rsp+20h] [rbp-60h] BYREF
  int v5; // [rsp+24h] [rbp-5Ch] BYREF
  _QWORD v6[8]; // [rsp+30h] [rbp-50h] BYREF
  int v7; // [rsp+98h] [rbp+18h] BYREF

  v7 = a2;
  result = EtwEventEnabled(RegHandle, EventDescriptor);
  if ( result )
  {
    v6[0] = &unk_18064CA70;
    v4 = 6;
    v5 = 1;
    v6[2] = &v7;
    v6[4] = &v4;
    v6[6] = &v5;
    v6[1] = 16LL;
    v6[3] = 4LL;
    v6[5] = 4LL;
    v6[7] = 4LL;
    return EtwEventWrite(RegHandle, EventDescriptor, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return result;
}
