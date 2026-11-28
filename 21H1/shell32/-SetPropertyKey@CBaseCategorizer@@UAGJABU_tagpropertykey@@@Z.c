/*
 * XREFs of ?SetPropertyKey@CBaseCategorizer@@UAGJABU_tagpropertykey@@@Z @ 0x69970190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseCategorizer::SetPropertyKey(CBaseCategorizer *this, const struct _tagpropertykey *a2)
{
  int result; // eax

  result = 0;
  qmemcpy((char *)this + 4, a2, 0x14u);
  return result;
}
