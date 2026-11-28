/*
 * XREFs of sub_18043D16C @ 0x18043D16C
 * Callers:
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18043CF64 @ 0x18043CF64 (sub_18043CF64.c)
 */

bool __fastcall sub_18043D16C(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  char v1; // bl
  __int128 v3; // [rsp+20h] [rbp-268h] BYREF
  int v4; // [rsp+44h] [rbp-244h]

  v1 = 0;
  if ( (int)sub_18043CF64(a1, &v3) >= 0 )
    return (FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
              (unsigned int)v3,
              v4 & (unsigned int)-((v3 & 0x400) != 0)) & 0xA) == 8;
  return v1;
}
