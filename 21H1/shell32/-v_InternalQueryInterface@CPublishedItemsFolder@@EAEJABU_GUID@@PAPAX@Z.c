/*
 * XREFs of ?v_InternalQueryInterface@CPublishedItemsFolder@@EAEJABU_GUID@@PAPAX@Z @ 0x69B4D070
 * Callers:
 *     <none>
 * Callees:
 *     _RegGetFirstShotQISearch@20 @ 0x698CACBE (_RegGetFirstShotQISearch@20.c)
 */

HRESULT __thiscall CPublishedItemsFolder::v_InternalQueryInterface(
        CPublishedItemsFolder *this,
        struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(
           *((_DWORD ***)this + 25),
           this,
           (const QITAB *)&`CPublishedItemsFolder::v_InternalQueryInterface'::`2'::qit,
           a2,
           a3);
}
