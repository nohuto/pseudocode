/*
 * XREFs of _SimulateDropWithPasteSucceeded@28 @ 0x69A67A1D
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z @ 0x69A77DDA (-_ProcessEditPaste@CDefFolderMenu@@AAEJPAUHWND__@@H@Z.c)
 *     ?_PerformCopyMove@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@_NPAUIDataObject@@PAUIUnknown@@@Z @ 0x69C74AB0 (-_PerformCopyMove@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUHWND__@@_NPAUIDataObject@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z @ 0x698B2EC6 (-DataObj_SetBlob@@YGJPAUIDataObject@@IPBXI@Z.c)
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHSimulateDropWithSite@@YGJPAUIDropTarget@@PAUIDataObject@@KPBU_POINTL@@PAKPAUIUnknown@@@Z @ 0x69A60448 (-SHSimulateDropWithSite@@YGJPAUIDropTarget@@PAUIDataObject@@KPBU_POINTL@@PAKPAUIUnknown@@@Z.c)
 */

int __userpurge SimulateDropWithPasteSucceeded@<eax>(
        struct IDataObject *a1@<ecx>,
        CIDLDataObj *a2@<edx>,
        void *a3@<esi>,
        struct IDropTarget *a4,
        int a5,
        IDataObject_vtbl *a6,
        IUnknown *punkSite,
        int a8)
{
  int v9; // ebx
  IDataObject_vtbl *v10; // esi
  IDataObject_vtbl *v11; // eax
  void *v13; // [esp-4h] [ebp-14h]
  const void *v14; // [esp-4h] [ebp-14h]
  unsigned int *v15; // [esp+0h] [ebp-10h]
  unsigned int v16; // [esp+0h] [ebp-10h]
  unsigned int v17; // [esp+0h] [ebp-10h]
  unsigned int v18; // [esp+0h] [ebp-10h]
  struct IUnknown *v19; // [esp+4h] [ebp-Ch]
  struct IDataObject v20; // [esp+8h] [ebp-8h] BYREF

  v9 = SHSimulateDropWithSite((int)a2, a1, a4, a1, (unsigned int)&a6, punkSite, v15, v19);
  if ( v9 >= 0 )
  {
    v10 = DataObj_GetBlob(word_69D42816, a2, &v20, 4u, a3, v16) >= 0 ? v20.__vftable : 0;
    v11 = DataObj_GetBlob(word_69D42828, a2, &v20, 4u, v13, v17) >= 0 ? v20.__vftable : 0;
    if ( v11 == (IDataObject_vtbl *)2 || a6 == (IDataObject_vtbl *)2 && v10 == (IDataObject_vtbl *)2 )
    {
      v20.__vftable = a6;
      DataObj_SetBlob(&v20, 4u, v14, v18);
      if ( a8 )
        OleSetClipboard(0);
    }
  }
  return v9;
}
