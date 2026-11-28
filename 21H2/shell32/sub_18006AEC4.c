/*
 * XREFs of sub_18006AEC4 @ 0x18006AEC4
 * Callers:
 *     sub_18001BC70 @ 0x18001BC70 (sub_18001BC70.c)
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 *     sub_180430F64 @ 0x180430F64 (sub_180430F64.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18006AEC4(__int64 a1, UINT a2, WCHAR *a3)
{
  int StringW; // eax
  unsigned int v4; // ecx

  StringW = LoadStringW(hInstance, a2, a3, 64);
  v4 = 0;
  if ( !StringW )
    return (unsigned int)sub_1800B4744(0LL);
  return v4;
}
