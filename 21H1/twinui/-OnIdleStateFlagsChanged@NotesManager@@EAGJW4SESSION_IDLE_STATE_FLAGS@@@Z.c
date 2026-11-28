/*
 * XREFs of ?OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x102E3B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??$MovedAboveLock@HAA_N@NotesManagerTelemetry@@SGX$$QAHAA_N@Z @ 0x102DA51E (--$MovedAboveLock@HAA_N@NotesManagerTelemetry@@SGX$$QAHAA_N@Z.c)
 *     ??$MovedBelowLock@HAA_N@NotesManagerTelemetry@@SGX$$QAHAA_N@Z @ 0x102DA574 (--$MovedBelowLock@HAA_N@NotesManagerTelemetry@@SGX$$QAHAA_N@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x102F0647 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewCount@NotesManager@@AAEKXZ @ 0x102F39FC (-_GetViewCount@NotesManager@@AAEKXZ.c)
 *     ?_MoveToBand@NotesManager@@AAEJW4ZBID@@@Z @ 0x102F5E16 (-_MoveToBand@NotesManager@@AAEJW4ZBID@@@Z.c)
 *     ?_SendLockStateChanged@NotesManager@@AAEJPAUHWND__@@@Z @ 0x102F7601 (-_SendLockStateChanged@NotesManager@@AAEJPAUHWND__@@@Z.c)
 */

int __stdcall NotesManager::OnIdleStateFlagsChanged(int a1, char a2)
{
  char v2; // al
  unsigned int ViewCount; // eax
  unsigned int v4; // eax
  _BYTE *v5; // edx
  int v6; // ebx
  HWND v7; // eax
  int v8; // esi
  int v9; // edx
  int v10; // ecx
  void *v12; // eax
  unsigned int v13; // [esp+0h] [ebp-30h]
  const char *v14; // [esp+4h] [ebp-2Ch]
  int v15; // [esp+8h] [ebp-28h]
  int v16; // [esp+10h] [ebp-20h] BYREF
  std::_Ref_count_base *v17; // [esp+14h] [ebp-1Ch]
  int v18; // [esp+18h] [ebp-18h]
  unsigned int v19; // [esp+1Ch] [ebp-14h] BYREF
  unsigned int v20[3]; // [esp+20h] [ebp-10h] BYREF
  int v21; // [esp+2Ch] [ebp-4h]
  void *retaddr; // [esp+34h] [ebp+4h]

  if ( *(_BYTE *)(a1 + 284) )
    return 0;
  v2 = (a2 & 2) != 0;
  if ( v2 == *(_BYTE *)(a1 + 52) )
    return 0;
  *(_BYTE *)(a1 + 52) = v2;
  ViewCount = NotesManager::_GetViewCount((NotesManager *)(a1 - 80));
  if ( ViewCount )
  {
    v4 = ViewCount - 1;
    v5 = (_BYTE *)(a1 + 48);
    if ( (a2 & 2) != 0 )
    {
      v20[0] = v4;
      NotesManagerTelemetry::MovedAboveLock<int,bool &>(v20, v5);
    }
    else
    {
      v19 = v4;
      NotesManagerTelemetry::MovedBelowLock<int,bool &>(&v19, v5);
    }
  }
  v6 = 0;
  v16 = 0;
  v17 = 0;
  v21 = 0;
  v18 = a1 + 120;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 120));
  LOBYTE(v21) = 1;
  if ( (unsigned int)((*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 128)) >> 3) >= 2 )
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(&v16, *(int **)(a1 + 128));
    v6 = v16;
  }
  LOBYTE(v21) = 0;
  if ( a1 != -120 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 120));
  if ( !v6 )
  {
LABEL_23:
    v21 = -1;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    return 0;
  }
  v7 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*(_DWORD *)(v6 + 8));
  if ( v7 )
  {
    v8 = NotesManager::_SendLockStateChanged((NotesManager *)(a1 - 80), v7);
    if ( v8 < 0 )
    {
      v9 = 3260;
      goto LABEL_16;
    }
    if ( !*(_BYTE *)(a1 + 52) )
    {
      if ( *(_BYTE *)(a1 + 48) )
      {
        v12 = (void *)NotesManager::_MoveToBand(a1 - 80, v10);
        if ( (int)v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v12,
            v13,
            v14,
            v15);
      }
    }
    goto LABEL_23;
  }
  v8 = -2147023728;
  v9 = 3259;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    v9,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (void *)v8,
    v13,
    v14,
    v15);
  v21 = -1;
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  return v8;
}
