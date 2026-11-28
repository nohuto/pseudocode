/*
 * XREFs of ?_OnProgressTimer@CCscWorkOfflineTaskDialog@@AAEXK@Z @ 0x69C0FABB
 * Callers:
 *     ?_ProgressCallbackProc@CCscWorkOfflineTaskDialog@@CGJPAUHWND__@@IIJJ@Z @ 0x69C0FBF0 (-_ProgressCallbackProc@CCscWorkOfflineTaskDialog@@CGJPAUHWND__@@IIJJ@Z.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YGHKK@Z @ 0x698E0544 (-SHHasTimeoutElapsed@@YGHKK@Z.c)
 *     ?_NavigateToOptions@CCscWorkOfflineTaskDialog@@AAEJXZ @ 0x69C0F9ED (-_NavigateToOptions@CCscWorkOfflineTaskDialog@@AAEJXZ.c)
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z @ 0x69C0FC88 (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AAEJHPAH@Z.c)
 */

void __thiscall CCscWorkOfflineTaskDialog::_OnProgressTimer(CCscWorkOfflineTaskDialog *this, unsigned int a2)
{
  HWND v3; // [esp-10h] [ebp-18h]
  LPARAM v4; // [esp+0h] [ebp-8h] BYREF

  SendMessageW(*((HWND *)this + 1), 0x46Au, 1uLL, v4);
  if ( SHHasTimeoutElapsed(*((_DWORD *)this + 57), 0x1388u) )
  {
    CCscWorkOfflineTaskDialog::_NavigateToOptions(this);
  }
  else if ( SHHasTimeoutElapsed(*((_DWORD *)this + 58), 0x3E8u) )
  {
    if ( CCscWorkOfflineTaskDialog::_TransitionItemOffline(this, 0, (int *)&v4 + 1) < 0 || HIDWORD(v4) )
    {
      *((_DWORD *)this + 58) = GetTickCount();
    }
    else
    {
      v3 = (HWND)*((_DWORD *)this + 1);
      *((_DWORD *)this + 59) = 1;
      PostMessageW(v3, 0x466u, 2uLL, v4);
    }
  }
}
