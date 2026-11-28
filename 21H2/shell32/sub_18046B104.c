/*
 * XREFs of sub_18046B104 @ 0x18046B104
 * Callers:
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 * Callees:
 *     sub_1804636FC @ 0x1804636FC (sub_1804636FC.c)
 */

__int64 __fastcall sub_18046B104(__int64 a1)
{
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)sub_1804636FC(*(const WCHAR **)(a1 + 216), 0x110000u, &v4) < 0 )
    return 0;
  if ( (v4 & 0x110000) == 0 )
    return 0;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 272) )
  {
    if ( (int)sub_1804636FC(*(const WCHAR **)(a1 + 264), 4u, &v4) < 0 || (v4 & 4) == 0 )
      return 0;
  }
  return v2;
}
