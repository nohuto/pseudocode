/*
 * XREFs of sub_180234C68 @ 0x180234C68
 * Callers:
 *     sub_18000742C @ 0x18000742C (sub_18000742C.c)
 *     SHELL32_853 @ 0x180092290 (SHELL32_853.c)
 *     sub_1802398F8 @ 0x1802398F8 (sub_1802398F8.c)
 *     sub_1803A7D28 @ 0x1803A7D28 (sub_1803A7D28.c)
 *     sub_1803D8D24 @ 0x1803D8D24 (sub_1803D8D24.c)
 *     sub_180465EB0 @ 0x180465EB0 (sub_180465EB0.c)
 * Callees:
 *     sub_180089544 @ 0x180089544 (sub_180089544.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

bool __fastcall sub_180234C68(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), int a2)
{
  char v3; // bl
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (int)sub_180089544(a1, &v5) >= 0 )
    return (a2 & v5) == 0;
  return v3;
}
