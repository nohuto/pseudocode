/*
 * XREFs of sub_1801529B8 @ 0x1801529B8
 * Callers:
 *     sub_1800D0460 @ 0x1800D0460 (sub_1800D0460.c)
 *     sub_180152AC8 @ 0x180152AC8 (sub_180152AC8.c)
 * Callees:
 *     sub_1800C41E4 @ 0x1800C41E4 (sub_1800C41E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180132260 @ 0x180132260 (sub_180132260.c)
 *     sub_1801463C8 @ 0x1801463C8 (sub_1801463C8.c)
 */

bool __fastcall sub_1801529B8(__int64 a1, int a2)
{
  bool result; // al
  int v4; // [rsp+20h] [rbp-18h] BYREF

  result = (sub_180132260(dword_180703B88) || sub_1801463C8(dword_180703D68))
        && (v4 = 0,
            sub_1800C41E4(
              HKEY_CURRENT_USER,
              L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
              L"PlacedLocation",
              &v4) >= 0)
        && v4 == a2;
  return result;
}
