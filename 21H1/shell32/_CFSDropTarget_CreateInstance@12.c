/*
 * XREFs of _CFSDropTarget_CreateInstance@12 @ 0x699669F7
 * Callers:
 *     _SHELL32_CFSDropTarget_CreateInstance@12 @ 0x699669E0 (_SHELL32_CFSDropTarget_CreateInstance@12.c)
 * Callees:
 *     ??0CFSDropTarget@@QAE@PAUIShellFolder2@@PAUHWND__@@@Z @ 0x69966A5B (--0CFSDropTarget@@QAE@PAUIShellFolder2@@PAUHWND__@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __fastcall CFSDropTarget_CreateInstance(struct IShellFolder2 *a1, HWND a2, int *a3)
{
  HANDLE ProcessHeap; // eax
  CFSDropTarget *v6; // eax
  CFSDropTarget *v7; // eax
  int v8; // eax
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-18h]
  _BYTE v12[12]; // [esp+8h] [ebp-Ch] BYREF

  LODWORD(v11) = 116;
  ProcessHeap = GetProcessHeap();
  v6 = (CFSDropTarget *)HeapAlloc(ProcessHeap, 8u, v11);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = CFSDropTarget::CFSDropTarget(v6, a1, a2);
  v8 = v7 != 0 ? (unsigned int)v7 + 8 : 0;
  *a3 = v8;
  return v8 != 0 ? 0 : -2147024882;
}
