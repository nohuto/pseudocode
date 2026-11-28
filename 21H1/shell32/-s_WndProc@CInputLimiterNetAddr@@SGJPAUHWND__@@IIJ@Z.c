/*
 * XREFs of ?s_WndProc@CInputLimiterNetAddr@@SGJPAUHWND__@@IIJ@Z @ 0x69AABBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_WndProc@CInputLimiterNetAddr@@IAEJPAUHWND__@@IIJ@Z @ 0x69AABB68 (-_WndProc@CInputLimiterNetAddr@@IAEJPAUHWND__@@IIJ@Z.c)
 */

unsigned int __stdcall CInputLimiterNetAddr::s_WndProc(HWND hWnd, unsigned int a2, HWND a3, struct tagNC_ADDRESS *a4)
{
  HWND *WindowLongW; // eax
  HWND *v5; // edi
  unsigned int v6; // ebx
  HANDLE ProcessHeap; // eax
  HWND *v9; // eax
  HWND *v10; // edi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-20h]
  _BYTE v13[16]; // [esp+Ch] [ebp-10h] BYREF

  WindowLongW = (HWND *)GetWindowLongW(hWnd, nIndex);
  v5 = WindowLongW;
  if ( WindowLongW )
  {
    v6 = CInputLimiterNetAddr::_WndProc(WindowLongW, (int)WindowLongW, hWnd, a2, a3, a4);
    if ( a2 == 130 )
    {
      SetWindowLongW(hWnd, nIndex, 0);
      operator delete(v5);
    }
    return v6;
  }
  else if ( a2 == 129 )
  {
    LODWORD(v12) = 12;
    ProcessHeap = GetProcessHeap();
    v9 = (HWND *)HeapAlloc(ProcessHeap, 8u, v12);
    v10 = v9;
    if ( !v9 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
      _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v9[1] = (HWND)265;
    v9[2] = hWnd;
    if ( hWnd )
    {
      SetWindowLongW(hWnd, nIndex, (LONG)v9);
      return CInputLimiterNetAddr::_WndProc(v10, (int)v10, hWnd, 0x81u, a3, a4);
    }
    else
    {
      operator delete(v9);
      return 0;
    }
  }
  else
  {
    return dword_69D46654(dword_69D46654, hWnd, a2, a3, a4);
  }
}
