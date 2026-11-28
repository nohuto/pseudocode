/*
 * XREFs of sub_1804F2960 @ 0x1804F2960
 * Callers:
 *     sub_1804F4890 @ 0x1804F4890 (sub_1804F4890.c)
 * Callees:
 *     sub_1804F1890 @ 0x1804F1890 (sub_1804F1890.c)
 *     sub_1804F4680 @ 0x1804F4680 (sub_1804F4680.c)
 */

__int64 __fastcall sub_1804F2960(__int64 a1, int a2, __int64 *a3)
{
  __int64 v5; // rax
  BOOL v6; // ecx
  int v7; // edx

  if ( a2 != 1 )
    return 2147745899LL;
  if ( !a3 )
    return 2147500035LL;
  v5 = *a3;
  v6 = *a3 == *(_QWORD *)(a1 + 56);
  if ( (*(_DWORD *)(a1 + 104) & 0x200) != 0 )
    return !v6 ? 0x80004005 : 0;
  v7 = 0;
  if ( v5 != *(_QWORD *)(a1 + 64) )
  {
    *(_QWORD *)(a1 + 64) = v5;
    v7 = 1;
  }
  if ( (*(_DWORD *)(a1 + 104) & 0x800) != 0 && !v6 )
  {
    v7 = 1;
    *(_QWORD *)(a1 + 56) = *a3;
  }
  if ( (*(_DWORD *)(a1 + 104) & 0x400) != 0 )
  {
    if ( v7 )
    {
      sub_1804F4680(a1);
      sub_1804F1890(a1);
    }
  }
  return 0LL;
}
