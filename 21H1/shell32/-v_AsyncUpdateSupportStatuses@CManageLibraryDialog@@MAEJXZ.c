/*
 * XREFs of ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MAEJXZ @ 0x69BFD650
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Initialize@CGetSupportStatusTask@@QAEJPAUIShellItem@@PAUIFolderView2@@H@Z @ 0x69BFC715 (-Initialize@CGetSupportStatusTask@@QAEJPAUIShellItem@@PAUIFolderView2@@H@Z.c)
 *     ?Release@CGetSupportStatusTask@@QAGKXZ @ 0x69BFCE40 (-Release@CGetSupportStatusTask@@QAGKXZ.c)
 */

int __thiscall CManageLibraryDialog::v_AsyncUpdateSupportStatuses(CManageLibraryDialog *this)
{
  HANDLE ProcessHeap; // eax
  CGetSupportStatusTask *v3; // eax
  CGetSupportStatusTask *v4; // ecx
  int v5; // eax
  signed int v6; // esi
  signed int LastError; // eax
  bool v8; // sf
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-20h]
  _BYTE v12[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v11) = 20;
  ProcessHeap = GetProcessHeap();
  v3 = (CGetSupportStatusTask *)HeapAlloc(ProcessHeap, 8u, v11);
  v4 = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v3 = 1;
  *((_DWORD *)v3 + 3) = 0;
  *((_DWORD *)v3 + 4) = 0;
  v5 = *((_DWORD *)this + 5) & 1;
  *((_DWORD *)this + 95) = v4;
  v6 = CGetSupportStatusTask::Initialize(v4, *((IUnknown **)this + 77), *((struct IFolderView2 **)this + 80), v5);
  if ( v6 < 0 )
    goto LABEL_9;
  _InterlockedIncrement(*((volatile signed __int32 **)this + 95));
  if ( !SHQueueUserWorkItem(
          CGetSupportStatusTask::s_UpdateLocationSupportStatus,
          *((_DWORD *)this + 95),
          0,
          0,
          0,
          0,
          16) )
  {
    LastError = GetLastError();
    v6 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      v6 = -2147467259;
LABEL_9:
    CGetSupportStatusTask::Release(*((volatile signed __int32 **)this + 95));
    return v6;
  }
  return 0;
}
