/*
 * XREFs of ?_OnInvokeCommand@CLocationContextMenu@@MAEJIPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CA7EE0
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_GCRemoveLocationTask@@QAEPAXI@Z @ 0x69CA7DA1 (--_GCRemoveLocationTask@@QAEPAXI@Z.c)
 */

int __userpurge CLocationContextMenu::_OnInvokeCommand@<eax>(
        CLocationContextMenu *this@<ecx>,
        int a2@<edi>,
        unsigned int a3,
        struct _CMINVOKECOMMANDINFO *a4)
{
  int v5; // esi
  HANDLE ProcessHeap; // eax
  LPITEMIDLIST *v7; // eax
  LPITEMIDLIST *v8; // edi
  IUnknown *v9; // ebx
  unsigned int v10; // ecx
  bool v11; // sf
  signed int LastError; // eax
  bool v13; // sf
  void *v15; // ecx
  SIZE_T v16; // [esp-8h] [ebp-18h]
  _BYTE v17[12]; // [esp+4h] [ebp-Ch] BYREF

  if ( a3 == 17 )
  {
    HIDWORD(v16) = a2;
    LODWORD(v16) = 8;
    ProcessHeap = GetProcessHeap();
    v7 = (LPITEMIDLIST *)HeapAlloc(ProcessHeap, 8u, v16);
    v8 = v7;
    if ( !v7 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
      _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    *v7 = 0;
    v7[1] = 0;
    v9 = (IUnknown *)*((_DWORD *)this + 8);
    v5 = SHGetIDListFromObject(*((IUnknown **)this + 7), v7);
    v11 = v5 < 0;
    if ( v5 >= 0 )
    {
      v5 = SHGetIDListFromObject(v9, v8 + 1);
      v11 = v5 < 0;
    }
    if ( !v11 )
    {
      if ( SHCreateThread(CRemoveLocationTask::s_RemoveLocation, v8, 8u, 0) )
        return 0;
      LastError = GetLastError();
      v5 = LastError;
      v13 = LastError < 0;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        v13 = 1;
      }
      if ( !v13 )
        v5 = -2147467259;
    }
    CRemoveLocationTask::`scalar deleting destructor'((LPVOID *)v8, v10);
    return v5;
  }
  return -2147467259;
}
