/*
 * XREFs of ?GetPropertyKey@CBaseCategorizer@@UAGJPAU_tagpropertykey@@@Z @ 0x69970140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBaseCategorizer::GetPropertyKey(CBaseCategorizer *this, struct _tagpropertykey *a2)
{
  qmemcpy(a2, (char *)this + 4, sizeof(struct _tagpropertykey));
  return 0;
}
