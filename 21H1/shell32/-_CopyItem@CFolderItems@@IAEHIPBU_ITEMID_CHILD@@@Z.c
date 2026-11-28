/*
 * XREFs of ?_CopyItem@CFolderItems@@IAEHIPBU_ITEMID_CHILD@@@Z @ 0x69CCCA62
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z @ 0x69CCCAB0 (-_EnsureItem@CFolderItems@@MAEJIPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

char *__userpurge CFolderItems::_CopyItem@<eax>(
        HDPA *this@<ecx>,
        int a2@<esi>,
        unsigned int i,
        const struct _ITEMID_CHILD *a4)
{
  char *v5; // esi

  if ( a4 )
    v5 = ILCloneCB(*(unsigned __int16 *)a4, a4, a2);
  else
    v5 = 0;
  if ( v5 && DPA_InsertPtr(this[11], i, v5) == -1 )
  {
    CoTaskMemFree(v5);
    return 0;
  }
  return v5;
}
