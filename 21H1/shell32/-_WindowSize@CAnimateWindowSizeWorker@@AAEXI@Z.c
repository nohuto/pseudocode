/*
 * XREFs of ?_WindowSize@CAnimateWindowSizeWorker@@AAEXI@Z @ 0x69B8731D
 * Callers:
 *     ?s_WindowSize@CAnimateWindowSizeWorker@@CGXIIKKK@Z @ 0x69B873B0 (-s_WindowSize@CAnimateWindowSizeWorker@@CGXIIKKK@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?_ComputeAnimation@CAnimateWindowSizeWorker@@AAEXKPAUtagSIZE@@@Z @ 0x69B8719F (-_ComputeAnimation@CAnimateWindowSizeWorker@@AAEXKPAUtagSIZE@@@Z.c)
 */

void __thiscall CAnimateWindowSizeWorker::_WindowSize(CAnimateWindowSizeWorker *this, UINT uTimerID)
{
  DWORD Time; // eax
  LPARAM v4; // [esp+0h] [ebp-Ch] BYREF
  int v5; // [esp+8h] [ebp-4h]

  Time = timeGetTime();
  if ( Time - *((_DWORD *)this + 8) < *((_DWORD *)this + 5) )
  {
    CAnimateWindowSizeWorker::_ComputeAnimation(this, Time, (struct tagSIZE *)((char *)&v4 + 4));
    SetWindowPos(
      *(HWND *)this,
      0,
      *((_DWORD *)this + 9) - HIDWORD(v4),
      *((_DWORD *)this + 10),
      SHIDWORD(v4),
      v5,
      *((_DWORD *)this + 11) | 0x400);
  }
  else
  {
    timeKillEvent(uTimerID);
    SetWindowPos(
      *(HWND *)this,
      0,
      *((_DWORD *)this + 9) - *((_DWORD *)this + 3),
      *((_DWORD *)this + 10),
      *((_DWORD *)this + 3),
      *((_DWORD *)this + 4),
      *((_DWORD *)this + 11));
    PostMessageW(*(HWND *)this, *((_DWORD *)this + 7), 0LL, v4);
    operator delete(this);
  }
}
