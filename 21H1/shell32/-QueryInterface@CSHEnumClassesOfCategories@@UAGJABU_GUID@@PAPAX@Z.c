/*
 * XREFs of ?QueryInterface@CSHEnumClassesOfCategories@@UAGJABU_GUID@@PAPAX@Z @ 0x69A836C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSHEnumClassesOfCategories::QueryInterface(CSHEnumClassesOfCategories *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_698270E8, riid, ppv);
}
