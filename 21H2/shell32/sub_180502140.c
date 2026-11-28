/*
 * XREFs of sub_180502140 @ 0x180502140
 * Callers:
 *     sub_1800C57D4 @ 0x1800C57D4 (sub_1800C57D4.c)
 *     sub_180500ACC @ 0x180500ACC (sub_180500ACC.c)
 *     sub_180501468 @ 0x180501468 (sub_180501468.c)
 *     sub_18050171C @ 0x18050171C (sub_18050171C.c)
 *     sub_180501918 @ 0x180501918 (sub_180501918.c)
 *     sub_180501AD8 @ 0x180501AD8 (sub_180501AD8.c)
 *     sub_180502BA0 @ 0x180502BA0 (sub_180502BA0.c)
 *     sub_180503348 @ 0x180503348 (sub_180503348.c)
 * Callees:
 *     sub_180037730 @ 0x180037730 (sub_180037730.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1F30 @ 0x1800D1F30 (sub_1800D1F30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180502140(__int64 a1, _WORD *a2, unsigned int a3)
{
  const WCHAR *v3; // rdi
  __int64 v4; // rbp
  __int64 result; // rax
  const WCHAR *v8; // r8
  _BYTE v9[24]; // [rsp+20h] [rbp-358h] BYREF
  char v10; // [rsp+38h] [rbp-340h] BYREF

  v3 = (const WCHAR *)(a1 + 40);
  v4 = a3;
  if ( *(_WORD *)(a1 + 40) && sub_1800D1F30(v3, (const WCHAR *)(a1 + 628)) && (int)sub_180037730(a1, (__int64)v9) >= 0 )
  {
    result = sub_180037730(a1, (__int64)v9);
    if ( (int)result < 0 )
      return result;
    v8 = (const WCHAR *)&v10;
  }
  else
  {
    v8 = v3;
  }
  return sub_180092E30(a2, v4, (__int64)v8);
}
