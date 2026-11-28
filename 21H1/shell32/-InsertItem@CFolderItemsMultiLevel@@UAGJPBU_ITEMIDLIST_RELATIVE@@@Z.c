/*
 * XREFs of ?InsertItem@CFolderItemsMultiLevel@@UAGJPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CC8EB0
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 */

int __stdcall CFolderItemsMultiLevel::InsertItem(HDPA *this, const struct _ITEMIDLIST_RELATIVE *a2)
{
  int v2; // esi
  HDPA v3; // eax
  void *p; // [esp+8h] [ebp-4h] BYREF

  v2 = 1;
  if ( this[8] || (v3 = DPA_Create(0), (this[8] = v3) != 0) )
  {
    v2 = SHILClone(&p, (unsigned __int16 *)a2, 1);
    if ( v2 >= 0 && DPA_InsertPtr(this[8], 0x7FFFFFFF, p) == -1 )
    {
      CoTaskMemFree(p);
      return -2147467259;
    }
  }
  return v2;
}
