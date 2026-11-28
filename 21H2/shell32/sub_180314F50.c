/*
 * XREFs of sub_180314F50 @ 0x180314F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180314F50(__int64 a1, const PROPVARIANT *a2, BOOL *a3)
{
  BOOL v4; // ecx
  __int64 result; // rax

  v4 = PropVariantToBooleanWithDefault(a2, 0);
  result = 0LL;
  *a3 = v4;
  return result;
}
