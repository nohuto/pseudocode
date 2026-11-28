/*
 * XREFs of ?RuntimeClassInitialize@NotesManager@@QAEJXZ @ 0x101085E9
 * Callers:
 *     ??$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101082A8 (--$MakeAndInitialize@VNotesManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ @ 0x1010867B (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AAEJXZ.c)
 *     ?_UpdateNotesApplicationName@NotesManager@@AAEJXZ @ 0x10109C6D (-_UpdateNotesApplicationName@NotesManager@@AAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void *__thiscall NotesManager::RuntimeClassInitialize(char *pv)
{
  void *v2; // eax
  void *v3; // esi
  void *updated; // eax
  void *v5; // eax
  PTP_TIMER ThreadpoolTimer; // eax
  void *v8; // [esp+0h] [ebp-28h]
  const char *v9; // [esp+4h] [ebp-24h]
  const char *v10; // [esp+8h] [ebp-20h]
  GUID v11; // [esp+Ch] [ebp-1Ch] BYREF
  int v12; // [esp+1Ch] [ebp-Ch]
  int v13; // [esp+20h] [ebp-8h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  v11 = _GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8;
  v12 = 0;
  v13 = 0;
  v2 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (CImmersiveShellComponent *)(pv + 36),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&v11,
                 1u);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      2219,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v2,
      (unsigned int)v8,
      v9,
      (int)v10);
    return v3;
  }
  else
  {
    updated = (void *)NotesManager::_UpdateNotesApplicationName((NotesManager *)pv);
    if ( (int)updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        updated,
        (unsigned int)v8,
        v9,
        (int)v10);
    v5 = (void *)NotesManager::_UpdateWillStickyNotesBeUsingNewApis((NotesManager *)pv);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v5,
        (unsigned int)v8,
        v9,
        (int)v10);
    ThreadpoolTimer = CreateThreadpoolTimer(NotesManager::_PositionChangingTimerCallback, pv, 0);
    *((_DWORD *)pv + 36) = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      wil::details::in1diag3::_Log_GetLastError(
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v8,
        (unsigned int)v9,
        v10);
    return 0;
  }
}
