/*
 * XREFs of sub_180411AC4 @ 0x180411AC4
 * Callers:
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 * Callees:
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180544594 @ 0x180544594 (sub_180544594.c)
 */

__int64 __fastcall sub_180411AC4(__int64 a1)
{
  WCHAR v3[40]; // [rsp+30h] [rbp-68h] BYREF

  sub_18001BF64(*(unsigned int *)(a1 + 60), v3, 0x28u);
  LocalFree(*(HLOCAL *)(a1 + 216));
  return sub_180544594(1280LL, *(_QWORD *)(a1 + 192), 0LL, 0LL, a1 + 216);
}
