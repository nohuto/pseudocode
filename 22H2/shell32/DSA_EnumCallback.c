/*
 * XREFs of DSA_EnumCallback @ 0x1800B3C20
 * Callers:
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800319D0 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x1800B2E50 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180217CB8 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x1803C0AD0 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180498F24 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __stdcall DSA_EnumCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // ebx
  PVOID ItemPtr; // rax

  if ( hdsa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        ItemPtr = DSA_GetItemPtr(hdsa, i);
        if ( !((unsigned int (__fastcall *)(PVOID, void *))pfnCB)(ItemPtr, pData) )
          break;
      }
    }
  }
}
