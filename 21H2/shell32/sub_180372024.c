/*
 * XREFs of sub_180372024 @ 0x180372024
 * Callers:
 *     sub_180372084 @ 0x180372084 (sub_180372084.c)
 * Callees:
 *     sub_180109600 @ 0x180109600 (sub_180109600.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 */

__int64 __fastcall sub_180372024(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( !*a3 )
    return sub_180109600((__int64)a3, a2);
  if ( !*(_WORD *)*a3 )
    return sub_180109600((__int64)a3, a2);
  result = sub_18010F894(a3, (__int64)"\n", 1uLL);
  if ( (int)result >= 0 )
    return sub_180109600((__int64)a3, a2);
  return result;
}
