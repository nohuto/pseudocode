/*
 * XREFs of ?GetPtr@CChildId@@UAGPBU_ITEMID_CHILD@@XZ @ 0x6996D8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _ITEMID_CHILD *__stdcall CChildId::GetPtr(CChildId *this)
{
  return (const struct _ITEMID_CHILD *)*((_DWORD *)this + 2);
}
