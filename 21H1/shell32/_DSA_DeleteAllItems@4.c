/*
 * XREFs of _DSA_DeleteAllItems@4 @ 0x69916330
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ @ 0x698AB4E5 (-_AddElements@CControlPanelCategoryModuleInner@@AAEJXZ.c)
 *     ?_TerminateCPLModule@@YGXPAUCPLMODULE@@@Z @ 0x698D697B (-_TerminateCPLModule@@YGXPAUCPLMODULE@@@Z.c)
 *     _HDXA_DeleteAll@4 @ 0x698FF974 (_HDXA_DeleteAll@4.c)
 *     ??1CBrowserProgressAggregator@@EAE@XZ @ 0x69900B4E (--1CBrowserProgressAggregator@@EAE@XZ.c)
 *     ?_ResetInform@CBrowserProgressAggregator@@AAEXXZ @ 0x699026C3 (-_ResetInform@CBrowserProgressAggregator@@AAEXXZ.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AAEXAAV?$CDSA@I@@H@Z @ 0x69904D8B (-_AddHandlersToDCA@CDefFolderMenu@@AAEXAAV-$CDSA@I@@H@Z.c)
 *     ?ClearAdapterInfo@@YGXPAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x69915ED2 (-ClearAdapterInfo@@YGXPAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Flush@FileSystemInterruptSource@@UAGJXZ @ 0x6993D770 (-Flush@FileSystemInterruptSource@@UAGJXZ.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AAEXXZ @ 0x69977EBC (-_ClearDelaySelectedItems@CDefView@@AAEXXZ.c)
 *     ?ClearSelection@CSelectionManager@@QAEXXZ @ 0x69978745 (-ClearSelection@CSelectionManager@@QAEXXZ.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UAGJABU_GUID@@@Z @ 0x69A771D0 (-SetHandlerClsid@CDefFolderMenu@@UAGJABU_GUID@@@Z.c)
 *     ?InitValue@CAggregateMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x69B39AD0 (-InitValue@CAggregateMultipleValues@@UAGJABUtagPROPVARIANT@@@Z.c)
 *     ?DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z @ 0x69B95AD0 (-DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall DSA_DeleteAllItems(HDSA hdsa)
{
  BOOL result; // eax
  HANDLE ProcessHeap; // eax

  if ( !*((_DWORD *)hdsa + 1) || (ProcessHeap = GetProcessHeap(), HeapFree(ProcessHeap, 0, *((LPVOID *)hdsa + 1))) )
  {
    *((_DWORD *)hdsa + 1) = 0;
    *((_DWORD *)hdsa + 2) = 0;
    result = 1;
    *(_DWORD *)hdsa = 0;
  }
  else
  {
    GetLastError();
    return 0;
  }
  return result;
}
