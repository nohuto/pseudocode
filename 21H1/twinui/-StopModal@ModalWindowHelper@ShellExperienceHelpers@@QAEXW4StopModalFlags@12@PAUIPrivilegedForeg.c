/*
 * XREFs of ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QAEXW4StopModalFlags@12@PAUIPrivilegedForegroundOperations@@@Z @ 0x102D0D15
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f4b7606b1c4a7c3850abdd77817a181e___::_ScopeExitFn__lambda_f4b7606b1c4a7c3850abdd77817a181e___ @ 0x102CAB21 (wil--details--ScopeExitFn__lambda_f4b7606b1c4a7c3850abdd77817a181e___--_ScopeExitFn__lambda_f4b7.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x102CD340 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EAEXPAUIChainLink@Chaining@Shell@Internal@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AAE_NPAUIPrivilegedForegroundOperations@@PAUHWND__@@@Z @ 0x102CF2C6 (-SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AAE_NPAUIP.c)
 */

HANDLE __thiscall ShellExperienceHelpers::ModalWindowHelper::StopModal(
        int *this,
        int a2,
        struct IPrivilegedForegroundOperations *a3)
{
  ShellExperienceHelpers::ModalWindowHelper *v4; // ecx
  HANDLE result; // eax
  int v6; // ecx
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-Ch]
  const char *v9; // [esp+4h] [ebp-8h]
  int v10; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  if ( *((_BYTE *)this + 20) )
  {
    EnableWindow((HWND)this[4], 1);
  }
  else if ( GetForegroundWindow() == (HWND)this[2] )
  {
    ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(v4, a3, (HWND)this[4]);
  }
  result = RemovePropW((HWND)this[4], L"ModalExperienceWindowProp");
  if ( *this )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)*this + 12))(*(_DWORD *)(*(_DWORD *)*this + 12), *this);
    result = (HANDLE)Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this);
  }
  v6 = this[1];
  if ( v6 )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 32))(*(_DWORD *)(*(_DWORD *)v6 + 32), this[1]);
    if ( (int)v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"Shell\\twinui\\ExperienceManagers\\inc\\modalwindowhelpers.h",
        v7,
        v8,
        v9,
        v10);
    result = (HANDLE)Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
  }
  this[2] = 0;
  this[4] = 0;
  return result;
}
