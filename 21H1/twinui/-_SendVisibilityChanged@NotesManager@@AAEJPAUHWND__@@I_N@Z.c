/*
 * XREFs of ?_SendVisibilityChanged@NotesManager@@AAEJPAUHWND__@@I_N@Z @ 0x102F76CA
 * Callers:
 *     ?HideNote@NotesManager@@EAGJI@Z @ 0x102E2130 (-HideNote@NotesManager@@EAGJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0b65bd1231194a641d285ff449fd5b9a___ @ 0x101444F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_0b65bd1231194a641d285ff449fd5b9a___.c)
 *     ?_GetProcessIdFromWindow@NotesManager@@CGJPAUHWND__@@PAK@Z @ 0x102F39DC (-_GetProcessIdFromWindow@NotesManager@@CGJPAUHWND__@@PAK@Z.c)
 */

void *__thiscall NotesManager::_SendVisibilityChanged(NotesManager *this, HWND a2, unsigned int a3, bool a4)
{
  void *ProcessIdFromWindow; // esi
  int v6; // edx
  int v8; // [esp-8h] [ebp-20h]
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int v11[2]; // [esp+8h] [ebp-10h] BYREF
  char v12; // [esp+10h] [ebp-8h]
  int v13; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v13 = 0;
  ProcessIdFromWindow = (void *)NotesManager::_GetProcessIdFromWindow(a2, (DWORD *)&v13);
  if ( (int)ProcessIdFromWindow < 0 )
  {
    v6 = 4726;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      ProcessIdFromWindow,
      v9,
      v10,
      v11[0]);
    return ProcessIdFromWindow;
  }
  v11[0] = v13;
  v11[1] = a3;
  v8 = *((_DWORD *)this + 40);
  v12 = 0;
  ProcessIdFromWindow = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_0b65bd1231194a641d285ff449fd5b9a___(
                                  v8,
                                  v11);
  if ( (int)ProcessIdFromWindow < 0 )
  {
    v6 = 4742;
    goto LABEL_3;
  }
  return 0;
}
