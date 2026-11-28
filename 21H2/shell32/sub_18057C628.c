/*
 * XREFs of sub_18057C628 @ 0x18057C628
 * Callers:
 *     sub_180389950 @ 0x180389950 (sub_180389950.c)
 *     sub_180389B20 @ 0x180389B20 (sub_180389B20.c)
 *     sub_18038A0A0 @ 0x18038A0A0 (sub_18038A0A0.c)
 *     sub_18038A100 @ 0x18038A100 (sub_18038A100.c)
 *     sub_18038A3C0 @ 0x18038A3C0 (sub_18038A3C0.c)
 *     sub_18038A900 @ 0x18038A900 (sub_18038A900.c)
 *     sub_18038C51C @ 0x18038C51C (sub_18038C51C.c)
 * Callees:
 *     sub_1800571E8 @ 0x1800571E8 (sub_1800571E8.c)
 *     sub_18057C66C @ 0x18057C66C (sub_18057C66C.c)
 */

__int64 __fastcall sub_18057C628(_DWORD *a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0;
  result = sub_1800571E8(&v4, 0LL, 0LL, &v3);
  if ( (int)result >= 0 )
    return sub_18057C66C(v4, v3, a1);
  return result;
}
