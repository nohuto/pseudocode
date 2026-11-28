/*
 * XREFs of ?Load@CCDBurn@@UAGJPAUIPropertyBag@@PAUIErrorLog@@@Z @ 0x69A2A3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitNew@CCDBurn@@UAGJXZ @ 0x69A2A090 (-InitNew@CCDBurn@@UAGJXZ.c)
 */

int __thiscall CCDBurn::Load(const struct _GUID *ecx0, IUnknown **this, struct IPropertyBag *a3, struct IErrorLog *a4)
{
  return CCDBurn::InitNew(ecx0, this);
}
