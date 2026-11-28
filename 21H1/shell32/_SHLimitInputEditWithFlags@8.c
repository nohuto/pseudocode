/*
 * XREFs of _SHLimitInputEditWithFlags@8 @ 0x69ADEDC0
 * Callers:
 *     _SHLimitInputEditChars@12 @ 0x69ADEC71 (_SHLimitInputEditChars@12.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GCInputLimiter@@QAEPAXI@Z @ 0x69ADDFBA (--_GCInputLimiter@@QAEPAXI@Z.c)
 *     ?SubclassEditControl@CInputLimiter@@QAEHPAUHWND__@@PBUtagLIMITINPUT@@@Z @ 0x69ADE7EE (-SubclassEditControl@CInputLimiter@@QAEHPAUHWND__@@PBUtagLIMITINPUT@@@Z.c)
 */

int __stdcall SHLimitInputEditWithFlags(HWND hWnd, struct tagLIMITINPUT *a2)
{
  HANDLE ProcessHeap; // eax
  LRESULT (__stdcall *v3)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR); // eax
  void **v4; // esi
  unsigned int v5; // ecx
  int v6; // edi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-18h]
  _BYTE v10[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v9) = 60;
  ProcessHeap = GetProcessHeap();
  v3 = (LRESULT (__stdcall *)(HWND, UINT, WPARAM, LPARAM, UINT_PTR, DWORD_PTR))HeapAlloc(ProcessHeap, 8u, v9);
  v4 = (void **)v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  if ( CInputLimiter::SubclassEditControl(v3, hWnd, a2) )
    return 0;
  v6 = -2147467259;
  CInputLimiter::`scalar deleting destructor'(v4, v5);
  return v6;
}
