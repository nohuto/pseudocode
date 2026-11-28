/*
 * XREFs of sub_1804E7E70 @ 0x1804E7E70
 * Callers:
 *     sub_1804E5088 @ 0x1804E5088 (sub_1804E5088.c)
 *     sub_1804E53BC @ 0x1804E53BC (sub_1804E53BC.c)
 *     sub_1804EDBE0 @ 0x1804EDBE0 (sub_1804EDBE0.c)
 * Callees:
 *     sub_1804E8550 @ 0x1804E8550 (sub_1804E8550.c)
 */

__int64 __fastcall sub_1804E7E70(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804E8550(v1);
  }
  return result;
}
