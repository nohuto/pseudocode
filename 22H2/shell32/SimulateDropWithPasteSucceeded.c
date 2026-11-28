/*
 * XREFs of SimulateDropWithPasteSucceeded @ 0x18023E520
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x180252F78 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1804E2658 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180004468 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180005DC0 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z @ 0x18023540C (-SHSimulateDropWithSite@@YAJPEAUIDropTarget@@PEAUIDataObject@@KPEBU_POINTL@@PEAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall SimulateDropWithPasteSucceeded(
        IUnknown *a1,
        struct IDataObject *a2,
        unsigned int a3,
        const struct _POINTL *a4,
        unsigned int a5,
        struct IUnknown *a6,
        int a7)
{
  int v8; // edi
  int DWORD; // esi
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF

  v8 = SHSimulateDropWithSite(a1, a2, a3, a4, &a5, a6);
  if ( v8 >= 0 )
  {
    DWORD = DataObj_GetDWORD(a2, (unsigned __int16)word_1806FF72E, 0);
    if ( (unsigned int)DataObj_GetDWORD(a2, (unsigned __int16)word_1806FF740, 0) == 2 || a5 == 2 && DWORD == 2 )
    {
      v11 = a5;
      DataObj_SetBlob(a2, word_1806FF730, &v11, 4u);
      if ( a7 )
        OleSetClipboard(0LL);
    }
  }
  return (unsigned int)v8;
}
