/*
 * XREFs of ?_InitDragHelper@@YGHXZ @ 0x69A91058
 * Callers:
 *     _CDragDropHelper_CreateInstance@12 @ 0x69A91F30 (_CDragDropHelper_CreateInstance@12.c)
 *     _DAD_DragEnterEx2@16 @ 0x69A91F70 (_DAD_DragEnterEx2@16.c)
 *     _SHDoDragDrop@20 @ 0x69A920D0 (_SHDoDragDrop@20.c)
 * Callees:
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YGHXZ @ 0x699208D7 (-_IsSHILInited@@YGHXZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall _InitDragHelper()
{
  HANDLE ProcessHeap; // eax
  CDragDropHelper *v1; // eax
  void *v3; // ecx
  SIZE_T v4; // [esp-4h] [ebp-14h]
  _BYTE v5[12]; // [esp+4h] [ebp-Ch] BYREF
  int savedregs; // [esp+10h] [ebp+0h] BYREF

  if ( !_IsSHILInited() )
    FileIconInitInternal(1, (unsigned int)&savedregs);
  if ( !g_pdiDragImages )
  {
    LODWORD(v4) = 1244;
    ProcessHeap = GetProcessHeap();
    v1 = (CDragDropHelper *)HeapAlloc(ProcessHeap, 8u, v4);
    if ( !v1 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v5);
      _CxxThrowException(v3, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *(_DWORD *)v1 = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
    *((_DWORD *)v1 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
    *((_DWORD *)v1 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
    *((_DWORD *)v1 + 7) = 0;
    *((_DWORD *)v1 + 4) = 0;
    *((_DWORD *)v1 + 25) = 0;
    g_pdiDragImages = v1;
  }
  return 1;
}
