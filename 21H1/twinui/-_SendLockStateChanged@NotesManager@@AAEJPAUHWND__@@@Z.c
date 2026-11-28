/*
 * XREFs of ?_SendLockStateChanged@NotesManager@@AAEJPAUHWND__@@@Z @ 0x102F7601
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x102E3B50 (-OnIdleStateFlagsChanged@NotesManager@@EAGJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_8b75e01e5c09254fbc25908c0cf1f60d___ @ 0x101445F9 (Windows--Internal--ComTaskPool--QueueTask__lambda_8b75e01e5c09254fbc25908c0cf1f60d___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CGJPAUHWND__@@PAK@Z @ 0x102F39DC (-_GetProcessIdFromWindow@NotesManager@@CGJPAUHWND__@@PAK@Z.c)
 */

void *__thiscall NotesManager::_SendLockStateChanged(NotesManager *this, HWND a2)
{
  void *ProcessIdFromWindow; // esi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v9 = 0;
  ProcessIdFromWindow = (void *)NotesManager::_GetProcessIdFromWindow(a2, (DWORD *)&v9);
  if ( (int)ProcessIdFromWindow < 0 )
  {
    v4 = 4750;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ProcessIdFromWindow,
      v6,
      v7,
      v8);
    return ProcessIdFromWindow;
  }
  v8 = v9;
  ProcessIdFromWindow = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_8b75e01e5c09254fbc25908c0cf1f60d___(
                                  *((_DWORD *)this + 40),
                                  &v8);
  if ( (int)ProcessIdFromWindow < 0 )
  {
    v4 = 4766;
    goto LABEL_3;
  }
  return 0;
}
