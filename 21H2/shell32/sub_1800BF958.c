/*
 * XREFs of sub_1800BF958 @ 0x1800BF958
 * Callers:
 *     sub_1800796FC @ 0x1800796FC (sub_1800796FC.c)
 *     sub_180079A44 @ 0x180079A44 (sub_180079A44.c)
 *     sub_180134020 @ 0x180134020 (sub_180134020.c)
 * Callees:
 *     sub_180078F44 @ 0x180078F44 (sub_180078F44.c)
 *     sub_1800BF9EC @ 0x1800BF9EC (sub_1800BF9EC.c)
 */

unsigned int __fastcall sub_1800BF958(__int64 a1, int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r9d
  unsigned int v5; // ebx
  unsigned int result; // eax
  __int64 v7; // rcx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_DWORD *)(a1 + 904) )
    return 0;
  if ( (unsigned __int8)sub_1800BF9EC(a1) )
  {
    v5 = (unsigned int)(24576 / *(_DWORD *)(v3 + 796)) >> 1;
    if ( v4 > v5 )
      v4 = v5 + MulDiv(24576 / *(_DWORD *)(v3 + 796) - v5, v4 - v5, 256 - v5);
    result = MulDiv(v4, a2, 96);
    if ( result > 0x100 )
      return 256;
  }
  else
  {
    v7 = *(_QWORD *)(v3 + 872);
    v8 = v4;
    sub_180078F44(v7, &v8);
    return v8;
  }
  return result;
}
