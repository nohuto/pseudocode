/*
 * XREFs of ?SetPropertyKey@CPropertyValue@@UAGJABU_tagpropertykey@@@Z @ 0x6996EB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPropertyValue::SetPropertyKey(CPropertyValue *this, const struct _tagpropertykey *a2)
{
  int result; // eax

  result = 0;
  qmemcpy((char *)this + 24, a2, 0x14u);
  return result;
}
