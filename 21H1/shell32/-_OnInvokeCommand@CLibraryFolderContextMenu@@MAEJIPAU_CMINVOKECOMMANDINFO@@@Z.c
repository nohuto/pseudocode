/*
 * XREFs of ?_OnInvokeCommand@CLibraryFolderContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C9AEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x69BFCE5B (-ShowDialog@CManageLibraryDialog@@SGJPAUIShellItem@@PAUHWND__@@PBG2W4LIBRARYMANAGEDIALOGOPTIONS@.c)
 *     ??_GCPinUnpinTask@@QAEPAXI@Z @ 0x69C99A01 (--_GCPinUnpinTask@@QAEPAXI@Z.c)
 */

int __thiscall CLibraryFolderContextMenu::_OnInvokeCommand(
        CLibraryFolderContextMenu *this,
        unsigned int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  int v4; // esi
  HANDLE ProcessHeap; // eax
  HWND__ *v6; // ebx
  HWND v7; // eax
  IUnknown *v8; // ecx
  unsigned int v9; // ecx
  signed int LastError; // eax
  bool v11; // sf
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-24h]
  enum LIBRARYMANAGEDIALOGOPTIONS v15; // [esp+4h] [ebp-1Ch]
  _BYTE v16[12]; // [esp+Ch] [ebp-14h] BYREF
  CLibraryFolderContextMenu *v17; // [esp+18h] [ebp-8h] BYREF

  v4 = -2147467259;
  v17 = this;
  if ( a2 <= 1 )
  {
    LODWORD(v14) = 8;
    ProcessHeap = GetProcessHeap();
    v6 = (HWND__ *)HeapAlloc(ProcessHeap, 8u, v14);
    if ( !v6 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
      _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v7 = (HWND)v17;
    *(_DWORD *)v6 = 0;
    *((_DWORD *)v6 + 1) = 0;
    v8 = (IUnknown *)*((_DWORD *)v7 + 9);
    v6[1] = v7[7];
    v4 = SHGetIDListFromObject(v8, (LPITEMIDLIST *)v6);
    if ( v4 >= 0 )
    {
      if ( SHCreateThread(CPinUnpinTask::s_SetPinUnpin, v6, 8u, 0) )
        return 0;
      LastError = GetLastError();
      v4 = LastError;
      v11 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v11 = 1;
      }
      if ( !v11 )
        v4 = -2147467259;
    }
    CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v6, v9);
    return v4;
  }
  if ( a2 == 2 )
  {
    GetWindowFromSite(*((IUnknown **)this + 3), (HWND *)&v17);
    return CManageLibraryDialog::ShowDialog(
             (int)v17,
             *((struct IShellItem **)this + 9),
             (HINSTANCE)this,
             0,
             0,
             0,
             (const unsigned __int16 *)HIDWORD(v14),
             v15);
  }
  return v4;
}
