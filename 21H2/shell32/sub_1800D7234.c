/*
 * XREFs of sub_1800D7234 @ 0x1800D7234
 * Callers:
 *     sub_1800D6F7C @ 0x1800D6F7C (sub_1800D6F7C.c)
 *     sub_180380730 @ 0x180380730 (sub_180380730.c)
 * Callees:
 *     sub_1800D7290 @ 0x1800D7290 (sub_1800D7290.c)
 */

__int64 __fastcall sub_1800D7234(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  if ( (int)sub_1800D7290(a2, *(IUnknown **)(a1 + 216), (__int64)&v4) >= 0 )
    return (v4 & 2) == 0;
  return v2;
}
