/*
 * XREFs of sub_180292734 @ 0x180292734
 * Callers:
 *     sub_1802926BC @ 0x1802926BC (sub_1802926BC.c)
 *     sub_180292768 @ 0x180292768 (sub_180292768.c)
 * Callees:
 *     sub_180295980 @ 0x180295980 (sub_180295980.c)
 */

__int64 __fastcall sub_180292734(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  v1 = sub_180295980(a1);
  if ( !v1 || !*(_WORD *)(v1 + 10) )
    return 0LL;
  v3 = *(unsigned __int16 *)(v1 + 10);
  result = v1 + 30;
  *v2 = v3;
  return result;
}
