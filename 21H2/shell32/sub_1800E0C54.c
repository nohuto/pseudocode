/*
 * XREFs of sub_1800E0C54 @ 0x1800E0C54
 * Callers:
 *     sub_1800E0D40 @ 0x1800E0D40 (sub_1800E0D40.c)
 *     sub_1800E159C @ 0x1800E159C (sub_1800E159C.c)
 *     sub_1800E5498 @ 0x1800E5498 (sub_1800E5498.c)
 * Callees:
 *     sub_1800E0C80 @ 0x1800E0C80 (sub_1800E0C80.c)
 */

__int64 __fastcall sub_1800E0C54(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1800E0C80(result);
  return result;
}
