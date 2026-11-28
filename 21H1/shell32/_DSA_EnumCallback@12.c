/*
 * XREFs of _DSA_EnumCallback@12 @ 0x69956630
 * Callers:
 *     ?Flush@FileSystemInterruptSource@@UAGJXZ @ 0x6993D770 (-Flush@FileSystemInterruptSource@@UAGJXZ.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AAEXXZ @ 0x69977EBC (-_ClearDelaySelectedItems@CDefView@@AAEXXZ.c)
 *     ?ClearSelection@CSelectionManager@@QAEXXZ @ 0x69978745 (-ClearSelection@CSelectionManager@@QAEXXZ.c)
 *     ?DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z @ 0x69B95AD0 (-DeleteItem@CItemStore@@UAGJPBUtagITEMKEY@@@Z.c)
 *     ?Save@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x69C3A75C (-Save@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __stdcall DSA_EnumCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // esi
  PVOID ItemPtr; // eax

  if ( hdsa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        ItemPtr = DSA_GetItemPtr(hdsa, i);
        if ( !((int (__thiscall *)(PFNDAENUMCALLBACK, PVOID, void *))pfnCB)(pfnCB, ItemPtr, pData) )
          break;
      }
    }
  }
}
