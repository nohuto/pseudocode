/*
 * XREFs of HDXA_DeleteAll @ 0x1800535A4
 * Callers:
 *     HDXA_Destroy @ 0x180006528 (HDXA_Destroy.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800512A8 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180053970 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x1800B1AE0 (DSA_DeleteAllItems.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HDXA_DeleteAll(HDSA hdsa)
{
  int i; // edi
  IUnknown **ItemPtr; // rax
  IUnknown **v4; // rsi
  IUnknown *v5; // rcx

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(hdsa, i);
      v4 = ItemPtr;
      v5 = *ItemPtr;
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
        {
          IUnknown_SetSite(v5, 0LL);
          v5 = *v4;
        }
        ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
      }
    }
    g_pfn_DSA_DeleteAllItems(hdsa);
  }
}
