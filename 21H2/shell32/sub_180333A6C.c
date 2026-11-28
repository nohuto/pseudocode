/*
 * XREFs of sub_180333A6C @ 0x180333A6C
 * Callers:
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 * Callees:
 *     sub_1804934F0 @ 0x1804934F0 (sub_1804934F0.c)
 *     sub_180493598 @ 0x180493598 (sub_180493598.c)
 */

__int64 __fastcall sub_180333A6C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8

  result = sub_180493598(a1, a2, a3, a1 + 2088);
  if ( (int)result >= 0 )
  {
    result = sub_180493598(v6, v5, v7, a1 + 2096);
    if ( (int)result >= 0 )
    {
      result = sub_1804934F0(v9, v8, v10, v11);
      if ( (int)result >= 0 )
        return sub_180493598(v13, v12, v14, a1 + 2120);
    }
  }
  return result;
}
