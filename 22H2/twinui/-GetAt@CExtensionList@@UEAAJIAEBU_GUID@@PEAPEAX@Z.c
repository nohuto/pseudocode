/*
 * XREFs of ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180409A90
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x18040AE40 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800C3838 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18012A42C (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x18012D4B4 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18012F098 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall CExtensionList::GetAt(RTL_SRWLOCK *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned __int64 v4; // rbx
  unsigned int v6; // edi
  int v9; // eax
  int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 (__fastcall ***v13)(_QWORD, const struct _GUID *, void **); // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = a2;
  v6 = 0;
  *a4 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 13, &v14);
  if ( (PVOID)v4 >= this[3].Ptr )
  {
    v10 = -2147316575;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x458,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)0x80028CA1LL);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v14);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
    (__int64 *)&v13,
    (__int64 *)this[2].Ptr + v4);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v14);
  v9 = (**v13)(v13, a3, a4);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45B,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v9);
LABEL_5:
    v6 = v10;
  }
  Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v13);
  return v6;
}
