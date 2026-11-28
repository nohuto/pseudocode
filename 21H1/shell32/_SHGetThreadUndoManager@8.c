/*
 * XREFs of _SHGetThreadUndoManager@8 @ 0x698DF520
 * Callers:
 *     ?CanDo@@YGHH@Z @ 0x698DF470 (-CanDo@@YGHH@Z.c)
 *     ??0CApplyPropertiesUndo@@QAE@XZ @ 0x69AB5A8F (--0CApplyPropertiesUndo@@QAE@XZ.c)
 *     _SHELL32_SHGetThreadUndoManager@8 @ 0x69AD4AC0 (_SHELL32_SHGetThreadUndoManager@8.c)
 *     ?GetUndoRedoText@@YGJPAGIHH@Z @ 0x69AF77E8 (-GetUndoRedoText@@YGJPAGIHH@Z.c)
 *     ?_UndoThread@@YGKPAX@Z @ 0x69AF7940 (-_UndoThread@@YGKPAX@Z.c)
 *     ?FOUndo_FileReallyDeleted@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C533A1 (-FOUndo_FileReallyDeleted@@YGXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateThreadUndoManager@8 @ 0x698DF5B0 (_SHCreateThreadUndoManager@8.c)
 *     _SHCreateLocalServer@16 @ 0x698FB990 (_SHCreateLocalServer@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall SHGetThreadUndoManager(uintptr_t StackCookie)
{
  int v3; // edi
  void *Value; // eax
  struct IThreadUndoManager *v6; // [esp+8h] [ebp-8h] BYREF

  v3 = -2147467259;
  *(_DWORD *)StackCookie = 0;
  if ( g_tlsUndoManager != -1 )
  {
    Value = TlsGetValue(g_tlsUndoManager);
    if ( Value )
    {
      return QISearch(
               Value,
               &`CUndoManager::QueryInterface'::`2'::qit,
               &_GUID_d001f200_ef97_11ce_9bc9_00aa00608e01,
               (void **)StackCookie);
    }
    else
    {
      v6 = 0;
      v3 = SHCreateLocalServer(&CLSID_DesktopUndoManager, 0, &_GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, &v6);
      if ( v3 >= 0 )
      {
        v3 = SHCreateThreadUndoManager((void **)StackCookie, v6);
        (*(void (__thiscall **)(_DWORD, struct IThreadUndoManager *))(*(_DWORD *)v6 + 8))(
          *(_DWORD *)(*(_DWORD *)v6 + 8),
          v6);
      }
    }
  }
  return v3;
}
