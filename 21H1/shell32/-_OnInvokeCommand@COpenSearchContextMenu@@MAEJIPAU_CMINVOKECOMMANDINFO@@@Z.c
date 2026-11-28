/*
 * XREFs of ?_OnInvokeCommand@COpenSearchContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C9C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _GetShellItemsAsTextHGLOBAL@12 @ 0x69A64DFE (_GetShellItemsAsTextHGLOBAL@12.c)
 *     ??_GCOpenLocationTask@@QAEPAXI@Z @ 0x69C9C700 (--_GCOpenLocationTask@@QAEPAXI@Z.c)
 *     ?SetClipboardText@@YGJPAUHWND__@@PAX@Z @ 0x69CB8047 (-SetClipboardText@@YGJPAUHWND__@@PAX@Z.c)
 */

int __thiscall COpenSearchContextMenu::_OnInvokeCommand(
        COpenSearchContextMenu *this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int ShellItemsAsTextHGLOBAL; // esi
  HANDLE ProcessHeap; // eax
  _DWORD *v6; // eax
  void *v7; // edi
  const WCHAR *v8; // esi
  int v9; // eax
  const WCHAR *v10; // ecx
  __int16 v11; // ax
  unsigned int v12; // ecx
  signed int LastError; // eax
  bool v14; // sf
  void *v16; // ecx
  SIZE_T v17; // [esp-4h] [ebp-28h]
  void *v18; // [esp+4h] [ebp-20h]
  _BYTE v19[12]; // [esp+Ch] [ebp-18h] BYREF
  HGLOBAL hMem; // [esp+18h] [ebp-Ch] BYREF
  HWND phwnd; // [esp+1Ch] [ebp-8h] BYREF

  hMem = 0;
  ShellItemsAsTextHGLOBAL = -2147467259;
  if ( !a2 )
  {
    LODWORD(v17) = 12;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, v17);
    v7 = v6;
    if ( !v6 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
      _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *v6 = 0;
    v6[1] = 0;
    v6[2] = 0;
    v8 = (const WCHAR *)*((_DWORD *)this + 9);
    v9 = *((_DWORD *)this + 10);
    *(_DWORD *)v7 = a3->hwnd;
    v10 = v8;
    *((_DWORD *)v7 + 1) = v9;
    do
      v11 = *v10++;
    while ( v11 != (_WORD)hMem );
    ShellItemsAsTextHGLOBAL = _AllocStringWorker<CTCoAllocPolicy>(v8, v10 - (v8 + 1), v10 - (v8 + 1), (char **)v7 + 2);
    if ( ShellItemsAsTextHGLOBAL >= 0 )
    {
      if ( SHCreateThread(COpenLocationTask::s_OpenLocation, v7, 8u, 0) )
        return 0;
      LastError = GetLastError();
      ShellItemsAsTextHGLOBAL = LastError;
      v14 = LastError < 0;
      if ( LastError > 0 )
      {
        ShellItemsAsTextHGLOBAL = (unsigned __int16)LastError | 0x80070000;
        v14 = 1;
      }
      if ( !v14 )
        ShellItemsAsTextHGLOBAL = -2147467259;
    }
    COpenLocationTask::`scalar deleting destructor'((COpenLocationTask *)v7, v12);
    return ShellItemsAsTextHGLOBAL;
  }
  if ( a2 == 1 )
  {
    ShellItemsAsTextHGLOBAL = GetShellItemsAsTextHGLOBAL(*((IDataObject **)this + 8), (char *)0xA, &hMem);
    if ( ShellItemsAsTextHGLOBAL >= 0 )
    {
      phwnd = 0;
      IUnknown_GetWindow(*((IUnknown **)this + 3), &phwnd);
      ShellItemsAsTextHGLOBAL = SetClipboardText((HWND)HIDWORD(v17), v18);
      if ( ShellItemsAsTextHGLOBAL < 0 )
        GlobalFree(hMem);
    }
  }
  return ShellItemsAsTextHGLOBAL;
}
