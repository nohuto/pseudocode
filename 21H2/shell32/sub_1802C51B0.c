/*
 * XREFs of sub_1802C51B0 @ 0x1802C51B0
 * Callers:
 *     sub_1802C5DA0 @ 0x1802C5DA0 (sub_1802C5DA0.c)
 *     sub_1802C6070 @ 0x1802C6070 (sub_1802C6070.c)
 *     sub_1802C60D0 @ 0x1802C60D0 (sub_1802C60D0.c)
 *     sub_1802C61A0 @ 0x1802C61A0 (sub_1802C61A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802BE040 @ 0x1802BE040 (sub_1802BE040.c)
 *     sub_1802BE098 @ 0x1802BE098 (sub_1802BE098.c)
 *     sub_1802BE148 @ 0x1802BE148 (sub_1802BE148.c)
 *     sub_1802C0C98 @ 0x1802C0C98 (sub_1802C0C98.c)
 */

__int64 __fastcall sub_1802C51B0(__int64 a1, HSTRING a2, UINT32 a3, HSTRING *a4)
{
  unsigned int v7; // edi
  HSTRING *v8; // rax
  HSTRING string[4]; // [rsp+20h] [rbp-38h] BYREF
  BOOL hasEmbedNull[2]; // [rsp+40h] [rbp-18h] BYREF

  if ( WindowsIsStringEmpty(a2) )
  {
    v7 = -2147024809;
    v8 = sub_1802BE098(string, L"Empty string is not allowed.");
  }
  else if ( WindowsGetStringLen(a2) <= a3 )
  {
    hasEmbedNull[0] = 0;
    WindowsStringHasEmbeddedNull(a2, hasEmbedNull);
    if ( !hasEmbedNull[0] )
    {
      *(_QWORD *)hasEmbedNull = a2;
      return (unsigned int)sub_1802C0C98(a4, (HSTRING *)hasEmbedNull);
    }
    v7 = -2147024809;
    v8 = sub_1802BE148(string);
  }
  else
  {
    v7 = -2147024809;
    v8 = sub_1802BE040(string);
  }
  RoOriginateError(2147942487LL, *v8);
  return v7;
}
