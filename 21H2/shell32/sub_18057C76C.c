/*
 * XREFs of sub_18057C76C @ 0x18057C76C
 * Callers:
 *     sub_1800660F4 @ 0x1800660F4 (sub_1800660F4.c)
 *     sub_18057C66C @ 0x18057C66C (sub_18057C66C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057AB18 @ 0x18057AB18 (sub_18057AB18.c)
 */

signed int __fastcall sub_18057C76C(_WORD *a1)
{
  __int64 v2; // r8
  signed int result; // eax
  ULONG nSize[4]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR NameBuffer[264]; // [rsp+40h] [rbp-428h] BYREF
  WCHAR v6[256]; // [rsp+250h] [rbp-218h] BYREF

  nSize[0] = 257;
  *a1 = 0;
  if ( GetUserNameExW(NameSamCompatible, NameBuffer, nSize) )
    return sub_18057AB18(NameBuffer, v6, v2, a1);
  result = sub_1800B4744();
  if ( result >= 0 )
    return sub_18057AB18(NameBuffer, v6, v2, a1);
  return result;
}
