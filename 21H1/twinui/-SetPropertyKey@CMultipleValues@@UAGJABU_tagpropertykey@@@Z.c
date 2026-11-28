/*
 * XREFs of ?SetPropertyKey@CMultipleValues@@UAGJABU_tagpropertykey@@@Z @ 0x100D2250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMultipleValues::SetPropertyKey(CMultipleValues *this, const struct _tagpropertykey *a2)
{
  int result; // eax

  result = 0;
  qmemcpy((char *)this + 8, a2, 0x14u);
  return result;
}
