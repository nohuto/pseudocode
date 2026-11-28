/*
 * XREFs of sub_1802A2720 @ 0x1802A2720
 * Callers:
 *     sub_1802A1C74 @ 0x1802A1C74 (sub_1802A1C74.c)
 * Callees:
 *     sub_1801DE118 @ 0x1801DE118 (sub_1801DE118.c)
 *     sub_18024A968 @ 0x18024A968 (sub_18024A968.c)
 */

__int64 __fastcall sub_1802A2720(
        int a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  signed int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // r9
  int v16; // [rsp+20h] [rbp-38h]
  int v17; // [rsp+20h] [rbp-38h]

  v12 = sub_1801DE118(a1, a2, a3, a4, v16, a6);
  v13 = v12;
  if ( v12 > 0 )
    v14 = (unsigned __int16)v12 | 0x80070000;
  else
    v14 = (unsigned int)v12;
  sub_18024A968(a1, a2, a3, v14, v17, a6, 2, v14, a8, a9);
  return v13;
}
