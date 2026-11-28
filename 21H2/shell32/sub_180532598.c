/*
 * XREFs of sub_180532598 @ 0x180532598
 * Callers:
 *     sub_18050DEB4 @ 0x18050DEB4 (sub_18050DEB4.c)
 * Callees:
 *     WriteCabinetState @ 0x18001ED00 (WriteCabinetState.c)
 *     ReadCabinetState @ 0x1800CF020 (ReadCabinetState.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180532620 @ 0x180532620 (sub_180532620.c)
 */

__int64 sub_180532598()
{
  CABINETSTATE pcs; // [rsp+20h] [rbp-28h] BYREF

  ReadCabinetState(&pcs, 12);
  WriteCabinetState(&pcs);
  SHCORE_131(6LL);
  SHCORE_131(5LL);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, 0LL);
  return sub_180532620();
}
