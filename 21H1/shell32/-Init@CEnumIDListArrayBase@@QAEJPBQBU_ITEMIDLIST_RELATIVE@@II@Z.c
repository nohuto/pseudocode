/*
 * XREFs of ?Init@CEnumIDListArrayBase@@QAEJPBQBU_ITEMIDLIST_RELATIVE@@II@Z @ 0x69A40F8F
 * Callers:
 *     ?_CreateIEnumIDListOnIDLists@@YGJPBQBU_ITEMID_CHILD@@IIPAPAUIEnumIDList@@@Z @ 0x69A49F1E (-_CreateIEnumIDListOnIDLists@@YGJPBQBU_ITEMID_CHILD@@IIPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     _CloneIDListArray@16 @ 0x69957B7D (_CloneIDListArray@16.c)
 */

int __thiscall CEnumIDListArrayBase::Init(
        CEnumIDListArrayBase *this,
        const struct _ITEMIDLIST_RELATIVE *const *a2,
        unsigned int a3,
        unsigned int a4)
{
  int v4; // eax

  *((_DWORD *)this + 3) = a4;
  v4 = CloneIDListArray(a3, (int)a2, (unsigned int *)this + 2, (unsigned int *)this + 1);
  return v4 != 1 ? v4 : 0;
}
