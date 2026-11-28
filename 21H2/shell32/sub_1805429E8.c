/*
 * XREFs of sub_1805429E8 @ 0x1805429E8
 * Callers:
 *     sub_1804C4B14 @ 0x1804C4B14 (sub_1804C4B14.c)
 * Callees:
 *     sub_180542928 @ 0x180542928 (sub_180542928.c)
 */

int __fastcall sub_1805429E8(IPropertyBag *propBag, __int64 a2, int a3, IStream **value)
{
  int result; // eax
  __int64 v8; // rdx

  result = sub_180542928(propBag, a2, 1, a3, value);
  if ( result < 0 )
    return sub_180542928(propBag, v8, 0, a3, value);
  return result;
}
