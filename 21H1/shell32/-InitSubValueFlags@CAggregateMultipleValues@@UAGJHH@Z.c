/*
 * XREFs of ?InitSubValueFlags@CAggregateMultipleValues@@UAGJHH@Z @ 0x69B39AA0
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_SetItem@12 @ 0x699598D0 (_DSA_SetItem@12.c)
 */

int __stdcall CAggregateMultipleValues::InitSubValueFlags(HDSA *this, int i, char pitem)
{
  return DSA_SetItem(this[3], i, &pitem) ? 0 : -2147467259;
}
