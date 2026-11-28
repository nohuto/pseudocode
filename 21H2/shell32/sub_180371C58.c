/*
 * XREFs of sub_180371C58 @ 0x180371C58
 * Callers:
 *     sub_180371410 @ 0x180371410 (sub_180371410.c)
 *     sub_180371490 @ 0x180371490 (sub_180371490.c)
 * Callees:
 *     sub_180371A24 @ 0x180371A24 (sub_180371A24.c)
 */

__int64 __fastcall sub_180371C58(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 56) )
    return 0LL;
  result = sub_180371A24(a1);
  if ( (int)result >= 0 )
    return SHWeakQueryInterface(a1 + 8, *(_QWORD *)(a1 + 32), &unk_18061A220, a1 + 56);
  return result;
}
