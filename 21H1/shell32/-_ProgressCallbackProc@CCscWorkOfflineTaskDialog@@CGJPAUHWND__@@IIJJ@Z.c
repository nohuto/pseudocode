/*
 * XREFs of ?_ProgressCallbackProc@CCscWorkOfflineTaskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69C0FBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AAEXK@Z @ 0x69C0FABB (-_OnProgressTimer@CCscWorkOfflineTaskDialog@@AAEXK@Z.c)
 */

BOOL __userpurge CCscWorkOfflineTaskDialog::_ProgressCallbackProc@<eax>(
        unsigned int a1@<ecx>,
        int a2@<edi>,
        HWND hWnd,
        unsigned int a4,
        unsigned int a5,
        int a6,
        CCscWorkOfflineTaskDialog *a7)
{
  int v7; // ebx
  DWORD TickCount; // eax
  DWORD v9; // eax
  LPARAM v11; // [esp-4h] [ebp-Ch]

  v7 = 0;
  if ( a4 )
  {
    if ( a4 == 1 )
    {
      *((_DWORD *)a7 + 1) = hWnd;
      TickCount = GetTickCount();
      *((_DWORD *)a7 + 58) = TickCount;
      *((_DWORD *)a7 + 57) = TickCount;
    }
    else if ( a4 == 2 )
    {
      return a5 != 2;
    }
    else if ( a4 != 3 )
    {
      if ( a4 == 4 )
      {
        CCscWorkOfflineTaskDialog::_OnProgressTimer(a7, a1);
      }
      else if ( a4 == 5 )
      {
        *((_DWORD *)a7 + 1) = 0;
      }
    }
  }
  else
  {
    LODWORD(v11) = a2;
    *((_DWORD *)a7 + 1) = hWnd;
    v9 = GetTickCount();
    *((_DWORD *)a7 + 58) = v9;
    *((_DWORD *)a7 + 57) = v9;
    SendMessageW(hWnd, 0x467u, 1uLL, v11);
  }
  return v7;
}
