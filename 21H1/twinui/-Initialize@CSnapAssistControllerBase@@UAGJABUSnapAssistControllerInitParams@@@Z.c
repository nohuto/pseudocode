/*
 * XREFs of ?Initialize@CSnapAssistControllerBase@@UAGJABUSnapAssistControllerInitParams@@@Z @ 0x100F7700
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ @ 0x100F3FE0 (-PerformDelayedInitialization@CShellSnapComponent@@UAGJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContractManager@@@Z @ 0x100EB6F0 (--4-$ComPtr@UIShellTargetingContractManager@@@WRL@Microsoft@@QAEAAV012@PAUIShellTargetingContrac.c)
 *     ??4?$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementArrangementEvents@@@Z @ 0x100F43B6 (--4-$ComPtr@UIWindowManagementArrangementEvents@@@WRL@Microsoft@@QAEAAV012@PAUIWindowManagementA.c)
 */

void *__stdcall CSnapAssistControllerBase::Initialize(
        CSnapAssistControllerBase *this,
        const struct SnapAssistControllerInitParams *a2)
{
  int v2; // ebx
  int v3; // ecx
  int v4; // ebx
  int v5; // ecx
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  v2 = *(_DWORD *)a2;
  v3 = *((_DWORD *)this + 4);
  if ( v3 != *(_DWORD *)a2 )
  {
    if ( v2 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), *(_DWORD *)a2);
      v3 = *((_DWORD *)this + 4);
    }
    *((_DWORD *)this + 4) = v2;
    if ( v3 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 5, *((_DWORD *)a2 + 1));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 6,
    *((_DWORD *)a2 + 2));
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 7, *((_DWORD *)a2 + 3));
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 8, *((_DWORD *)a2 + 4));
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 9, *((_DWORD *)a2 + 5));
  Microsoft::WRL::ComPtr<IShellTargetingContractManager>::operator=((int *)this + 10, *((_DWORD *)a2 + 6));
  Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=((int *)this + 11, *((_DWORD *)a2 + 7));
  v4 = *((_DWORD *)a2 + 8);
  v5 = *((_DWORD *)this + 12);
  if ( v5 != v4 )
  {
    if ( v4 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      v5 = *((_DWORD *)this + 12);
    }
    *((_DWORD *)this + 12) = v4;
    if ( v5 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  Microsoft::WRL::ComPtr<IWindowManagementArrangementEvents>::operator=((int *)this + 13, *((_DWORD *)a2 + 9));
  v6 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 12) + 12))(
                 *(_DWORD *)(**((_DWORD **)this + 12) + 12),
                 *((_DWORD *)this + 12),
                 this != (CSnapAssistControllerBase *)4 ? (char *)this + 8 : 0,
                 (char *)this + 56);
  v7 = v6;
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    89,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    v6,
    v9,
    v10,
    v11);
  return v7;
}
