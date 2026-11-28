/*
 * XREFs of ?v_InternalQueryInterface@CCommonPlaceFolder@@EAEJABU_GUID@@PAPAX@Z @ 0x69B12F60
 * Callers:
 *     <none>
 * Callees:
 *     _RegGetFirstShotQISearch@20 @ 0x698CACBE (_RegGetFirstShotQISearch@20.c)
 */

HRESULT __thiscall CCommonPlaceFolder::v_InternalQueryInterface(CCommonPlaceFolder *this, struct _GUID *a2, void **a3)
{
  return RegGetFirstShotQISearch(*((_DWORD ***)this + 20), this, (const QITAB *)&off_698279E8, a2, a3);
}
