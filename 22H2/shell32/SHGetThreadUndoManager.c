/*
 * XREFs of SHGetThreadUndoManager @ 0x18001BC00
 * Callers:
 *     ?CanDo@@YAHH@Z @ 0x18001BB1C (-CanDo@@YAHH@Z.c)
 *     ??0CApplyPropertiesUndo@@QEAA@XZ @ 0x1802A3420 (--0CApplyPropertiesUndo@@QEAA@XZ.c)
 *     SHELL32_SHGetThreadUndoManager @ 0x1802CAF30 (SHELL32_SHGetThreadUndoManager.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x1802F22D0 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1802F24B0 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B9F18 (-FOUndo_FileReallyDeleted@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     SHCreateThreadUndoManager @ 0x18001BCB0 (SHCreateThreadUndoManager.c)
 *     SHCreateLocalServer @ 0x18009AEF0 (SHCreateLocalServer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetThreadUndoManager(void **ppv)
{
  int v2; // ebx
  void *Value; // rax

  *ppv = 0LL;
  v2 = -2147467259;
  if ( g_tlsUndoManager != -1 )
  {
    Value = TlsGetValue(g_tlsUndoManager);
    if ( Value )
    {
      return (unsigned int)QISearch(
                             Value,
                             &`CUndoManager::QueryInterface'::`2'::qit,
                             &GUID_d001f200_ef97_11ce_9bc9_00aa00608e01,
                             ppv);
    }
    else
    {
      v2 = SHCreateLocalServer(&CLSID_DesktopUndoManager);
      if ( v2 >= 0 )
      {
        v2 = SHCreateThreadUndoManager(ppv, 0LL);
        (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
      }
    }
  }
  return (unsigned int)v2;
}
