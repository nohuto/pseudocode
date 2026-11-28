/*
 * XREFs of ?_SendPositionChangingInfo@NotesManager@@AAEJPAUHWND__@@I@Z @ 0x102F7662
 * Callers:
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AAEJABV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x102F663C (-_NotifyWindowSizePositionChange@NotesManager@@AAEJABV-$ComPtr@UIApplicationFrameWrapper@@@WRL@M.c)
 *     ?_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z @ 0x102F8BA7 (-_ShowAsStandalone@NotesManager@@AAEJAAUViewInfo@1@IABUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9b5f1cf711cd21b85c4eddcde9751ef9___ @ 0x1014464F (Windows--Internal--ComTaskPool--QueueTask__lambda_9b5f1cf711cd21b85c4eddcde9751ef9___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CGJPAUHWND__@@PAK@Z @ 0x102F39DC (-_GetProcessIdFromWindow@NotesManager@@CGJPAUHWND__@@PAK@Z.c)
 */

void *__thiscall NotesManager::_SendPositionChangingInfo(NotesManager *this, HWND a2, unsigned int a3)
{
  void *ProcessIdFromWindow; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-14h]
  const char *v8; // [esp+4h] [ebp-10h]
  int v9[2]; // [esp+8h] [ebp-Ch] BYREF
  int v10; // [esp+10h] [ebp-4h] BYREF
  int retaddr; // [esp+18h] [ebp+4h]

  v10 = 0;
  ProcessIdFromWindow = (void *)NotesManager::_GetProcessIdFromWindow(a2, (DWORD *)&v10);
  if ( (int)ProcessIdFromWindow < 0 )
  {
    v5 = 4702;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ProcessIdFromWindow,
      v7,
      v8,
      v9[0]);
    return ProcessIdFromWindow;
  }
  v9[0] = v10;
  v9[1] = a3;
  ProcessIdFromWindow = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_9b5f1cf711cd21b85c4eddcde9751ef9___(
                                  *((_DWORD *)this + 40),
                                  v9);
  if ( (int)ProcessIdFromWindow < 0 )
  {
    v5 = 4718;
    goto LABEL_3;
  }
  return 0;
}
