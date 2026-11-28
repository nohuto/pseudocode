/*
 * XREFs of sub_18020AB30 @ 0x18020AB30
 * Callers:
 *     sub_1802111C0 @ 0x1802111C0 (sub_1802111C0.c)
 * Callees:
 *     sub_1800768E0 @ 0x1800768E0 (sub_1800768E0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802056F0 @ 0x1802056F0 (sub_1802056F0.c)
 *     sub_18020EC04 @ 0x18020EC04 (sub_18020EC04.c)
 */

void __fastcall sub_18020AB30(__int64 a1, const PROPERTYKEY *a2)
{
  PWSTR v4; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszCanonicalName; // [rsp+28h] [rbp-20h] BYREF

  if ( (unsigned int)sub_18020EC04(a1, 2LL) && (unsigned int)sub_1800768E0(*(_QWORD *)(a1 + 1304)) == 4 )
  {
    ppszCanonicalName = 0LL;
    sub_1800AF488((void **)&ppszCanonicalName, 0LL);
    PSGetNameFromPropertyKey(a2, &ppszCanonicalName);
    v4 = ppszCanonicalName;
    sub_1802056F0((__int64 *)&v4);
    if ( ppszCanonicalName )
      CoTaskMemFree(ppszCanonicalName);
  }
}
