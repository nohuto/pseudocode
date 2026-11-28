/*
 * XREFs of ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QAEHPBGHP6GH00J@ZJI0@Z @ 0x69B51146
 * Callers:
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IAEJAAV?$CDPACoTaskMem@G@@PAPBGKH@Z @ 0x69B534D5 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IAEJAAV-$CDPACoTaskMem@G@@PAPB.c)
 *     ?_CreateIDList@COtherUserEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z @ 0x69B69E70 (-_CreateIDList@COtherUserEnumerator@@MAEJPAUIObjectWithOwner@@KPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __thiscall CDPA<unsigned short,CTContainer_PolicyCoTaskMem>::SortedInsertPtr(
        HDPA *this,
        void *pFind,
        int a3,
        int (__stdcall *pfnCompare)(void *p1, void *p2, LPARAM lParam),
        int a5,
        int a6,
        void *p)
{
  int v8; // eax
  LPARAM v10; // [esp-8h] [ebp-Ch]
  UINT v11; // [esp+0h] [ebp-4h]

  HIDWORD(v10) = a6 | 1;
  LODWORD(v10) = 0;
  v8 = g_pfn_DPA_Search(*this, pFind, 0, pfnCompare, v10, v11);
  return DPA_InsertPtr(*this, v8, p);
}
