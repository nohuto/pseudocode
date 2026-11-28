/*
 * XREFs of ?_SetVerb@CPropertyButton@@AAEJPAUIPropertyStoreCache@@PAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x69BF7B95
 * Callers:
 *     ?Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF7147 (-Init@CPropertyButton@@QAEJPAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z.c)
 * Callees:
 *     GetRelatedPropertyValue @ 0x698F6B13 (GetRelatedPropertyValue.c)
 */

int __thiscall CPropertyButton::_SetVerb(
        LPVOID *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3)
{
  _DWORD *v3; // esi

  v3 = this + 34;
  CoTaskMemFree(this[34]);
  return GetRelatedPropertyValue(a2, (int)a3, (unsigned int)L"System.RelatedProperty.Verb", v3, 0);
}
