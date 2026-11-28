/*
 * XREFs of ?_GetWindowShowSizeAndPosition@NotesManager@@AAEJABUViewInfo@1@ABUtagRECT@@1AAU3@_N@Z @ 0x102F3F0A
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QAE@ABV01@@Z @ 0x102DD60F (--0-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QAE@ABV01@@Z.c)
 *     _anonymous_namespace_::NotePositioner::PositionNote @ 0x102E3E69 (_anonymous_namespace_--NotePositioner--PositionNote.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x102F2E91 (-_GetExistingWindowSizeAndPositions@NotesManager@@AAEJABUViewInfo@1@AAV-$vector@UtagRECT@@V-$all.c)
 */

int __thiscall NotesManager::_GetWindowShowSizeAndPosition(
        NotesManager *this,
        const struct ViewInfo *a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        bool a6)
{
  void *ExistingWindowSizeAndPositions; // eax
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-80h]
  const char *v10; // [esp+4h] [ebp-7Ch]
  int v11; // [esp+8h] [ebp-78h]
  _DWORD *v12[3]; // [esp+10h] [ebp-70h] BYREF
  struct tagRECT *v13; // [esp+1Ch] [ebp-64h]
  int v14[2]; // [esp+20h] [ebp-60h] BYREF
  struct tagRECT v15; // [esp+28h] [ebp-58h]
  struct tagRECT v16; // [esp+38h] [ebp-48h]
  LONG left; // [esp+48h] [ebp-38h]
  LONG top; // [esp+4Ch] [ebp-34h]
  LONG right; // [esp+50h] [ebp-30h]
  LONG bottom; // [esp+54h] [ebp-2Ch]
  bool v21; // [esp+58h] [ebp-28h]
  _DWORD *v22[3]; // [esp+5Ch] [ebp-24h] BYREF
  int v23[5]; // [esp+68h] [ebp-18h] BYREF
  int v24; // [esp+7Ch] [ebp-4h]
  void *retaddr; // [esp+84h] [ebp+4h]

  v13 = a5;
  memset(v12, 0, sizeof(v12));
  v24 = 0;
  ExistingWindowSizeAndPositions = (void *)NotesManager::_GetExistingWindowSizeAndPositions((int)this, (int)a2, v12);
  if ( (int)ExistingWindowSizeAndPositions < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ExistingWindowSizeAndPositions,
      v9,
      v10,
      v11);
  LOBYTE(v24) = 1;
  v14[0] = 0;
  v14[1] = 0;
  v15 = *a3;
  v16 = *a4;
  left = v13->left;
  top = v13->top;
  right = v13->right;
  bottom = v13->bottom;
  v21 = a6;
  std::vector<tagRECT>::vector<tagRECT>(v22, v12);
  v23[0] = *((_DWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v23);
  LOBYTE(v24) = 2;
  v7 = (void *)anonymous_namespace_::NotePositioner::PositionNote(v14, v13);
  if ( (int)v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v7,
      v9,
      v10,
      v11);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v23);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v22);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v12);
  return 0;
}
