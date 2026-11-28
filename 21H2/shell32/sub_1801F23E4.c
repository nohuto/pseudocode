/*
 * XREFs of sub_1801F23E4 @ 0x1801F23E4
 * Callers:
 *     sub_1800D9C0C @ 0x1800D9C0C (sub_1800D9C0C.c)
 *     sub_1801F17BC @ 0x1801F17BC (sub_1801F17BC.c)
 *     sub_1801F363C @ 0x1801F363C (sub_1801F363C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F6224 @ 0x1801F6224 (sub_1801F6224.c)
 */

__int64 __fastcall sub_1801F23E4(__int64 a1)
{
  __int64 result; // rax
  _BYTE v3[528]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_1801F6224(v3);
  if ( (int)result >= 0 )
    return CreateLocalizationDesktopIni(a1, v3);
  return result;
}
