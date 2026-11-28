/*
 * XREFs of sub_18059C380 @ 0x18059C380
 * Callers:
 *     sub_18059C36E @ 0x18059C36E (sub_18059C36E.c)
 * Callees:
 *     sub_180293D60 @ 0x180293D60 (sub_180293D60.c)
 */

__int64 __fastcall sub_18059C380(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180293D60(result);
  }
  return result;
}
