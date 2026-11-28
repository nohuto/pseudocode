/*
 * XREFs of ?_QueueDeleteOrRename@CUADBLog@@IAEJW4UADR@1@PBG1@Z @ 0x69C97A7B
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QAEJPBG0@Z @ 0x69C975E5 (-RenameEntry@CUADBLog@@QAEJPBG0@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z @ 0x69C9775A (-SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

int __thiscall CUADBLog::_QueueDeleteOrRename(
        _RTL_CRITICAL_SECTION *this,
        int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  HANDLE ProcessHeap; // eax
  char *v6; // esi
  int appended; // edi
  _RTL_CRITICAL_SECTION *v8; // ebx
  int v9; // ecx
  _RTL_CRITICAL_SECTION *v10; // edi
  HDPA v11; // eax
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-20h]
  size_t v15; // [esp-4h] [ebp-20h]
  unsigned int v16; // [esp+0h] [ebp-1Ch]
  unsigned int v17; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v18; // [esp+4h] [ebp-18h]
  const unsigned __int16 *v19; // [esp+4h] [ebp-18h]
  char v20[12]; // [esp+Ch] [ebp-10h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [esp+18h] [ebp-4h]

  LODWORD(v14) = 1044;
  v21 = this;
  ProcessHeap = GetProcessHeap();
  v6 = (char *)HeapAlloc(ProcessHeap, 8u, v14);
  if ( !v6 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v20);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  LODWORD(v15) = 1040;
  memset(v6 + 4, 0, v15);
  *(_DWORD *)v6 = a2;
  appended = StringCchCopyW(260, v6 + 4, a3, v16, v18);
  if ( appended >= 0 )
  {
    if ( a2 == 1 )
      appended = StringCchCopyW(260, v6 + 524, a4, v17, v19);
    if ( appended >= 0 )
    {
      v8 = this + 1;
      EnterCriticalSection(v8);
      v10 = v21;
      if ( LODWORD(v21[35].SpinCount) || (v11 = DPA_Create(1), (LODWORD(v21[35].SpinCount) = v11) != 0) )
      {
        appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(
                     (HDPA *)&v10[35].SpinCount,
                     v6,
                     v9);
        if ( appended >= 0 )
          v6 = 0;
      }
      else
      {
        appended = -2147024882;
      }
      LeaveCriticalSection(v8);
    }
  }
  if ( v6 )
    operator delete(v6);
  return appended;
}
