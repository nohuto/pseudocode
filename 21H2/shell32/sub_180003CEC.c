/*
 * XREFs of sub_180003CEC @ 0x180003CEC
 * Callers:
 *     sub_180003A04 @ 0x180003A04 (sub_180003A04.c)
 * Callees:
 *     sub_180030A78 @ 0x180030A78 (sub_180030A78.c)
 *     sub_1800EF314 @ 0x1800EF314 (sub_1800EF314.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180003CEC(__int64 a1)
{
  const WCHAR *ExtensionW; // rax
  unsigned int v3; // ebx
  _BYTE v5[528]; // [rsp+20h] [rbp-228h] BYREF

  ExtensionW = PathFindExtensionW(*(LPCWSTR *)(a1 + 32));
  v3 = 0;
  if ( (unsigned int)sub_180030A78(L".exe", ExtensionW) )
    return (unsigned int)sub_1800EF314(a1, v5) != 0;
  return v3;
}
