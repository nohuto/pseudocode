/*
 * XREFs of sub_180057DA8 @ 0x180057DA8
 * Callers:
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 * Callees:
 *     sub_1804F8DA8 @ 0x1804F8DA8 (sub_1804F8DA8.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_180057DA8(LPCWSTR StringSid)
{
  bool v1; // bl
  PSID Sid[3]; // [rsp+20h] [rbp-18h] BYREF

  Sid[1] = (PSID)-2LL;
  v1 = 0;
  Sid[0] = 0LL;
  if ( ConvertStringSidToSidW(StringSid, Sid) )
    v1 = IsWellKnownSid(Sid[0], WinLocalSystemSid);
  if ( Sid[0] )
    LocalFree(Sid[0]);
  return v1;
}
