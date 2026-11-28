/*
 * XREFs of ?SearchOptionsDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C959E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?DialogProc@CSearchPropSheet@@QAEHPAUHWND__@@IIJ@Z @ 0x69C9595A (-DialogProc@CSearchPropSheet@@QAEHPAUHWND__@@IIJ@Z.c)
 */

int __stdcall SearchOptionsDlgProc(HWND hWnd, unsigned int a2, unsigned int a3, int a4)
{
  int v4; // ebx
  CSearchPropSheet *WindowLongW; // esi
  HANDLE ProcessHeap; // eax
  CSearchPropSheet *v7; // eax
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[16]; // [esp+8h] [ebp-10h] BYREF

  v4 = 0;
  WindowLongW = (CSearchPropSheet *)GetWindowLongW(hWnd, 8);
  if ( a2 == 272 )
  {
    LODWORD(v10) = 28;
    ProcessHeap = GetProcessHeap();
    v7 = (CSearchPropSheet *)HeapAlloc(ProcessHeap, 8u, v10);
    WindowLongW = v7;
    if ( !v7 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    SetWindowLongW(hWnd, 8, (LONG)v7);
  }
  if ( WindowLongW )
  {
    v4 = CSearchPropSheet::DialogProc(WindowLongW, hWnd, a2, a3, a4);
    if ( a2 == 2 )
    {
      SetWindowLongW(hWnd, 8, 0);
      operator delete(WindowLongW);
    }
  }
  return v4;
}
