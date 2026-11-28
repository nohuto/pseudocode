/*
 * XREFs of ?_SwitchToShellWindow@CNotificationManager@@CGJXZ @ 0x102FDE54
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a395aef72b66de2081e26fcce16bad72___::Run @ 0x102FDBF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a395aef72b66de2081e26fcce16bad72___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__usercall CNotificationManager::_SwitchToShellWindow@<eax>(unsigned int a1@<edi>)
{
  void *v1; // eax
  void *v2; // esi
  LPVOID v3; // edi
  void *v4; // eax
  void *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp-4h] [ebp-14h]
  const char *v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  LPVOID ppv; // [esp+8h] [ebp-8h] BYREF
  IUnknown *pUnk; // [esp+Ch] [ebp-4h] BYREF
  void *retaddr; // [esp+14h] [ebp+4h]

  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v1 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x17u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    v8 = a1;
    v3 = ppv;
    pUnk = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&pUnk);
    v4 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, IUnknown **))(*(_DWORD *)v3 + 12))(
                   *(_DWORD *)(*(_DWORD *)v3 + 12),
                   v3,
                   &_GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                   &_GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                   &pUnk);
    v2 = v4;
    if ( (int)v4 >= 0 )
    {
      v5 = (void *)CoAllowSetForegroundWindow(pUnk, 0);
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          v5,
          v8,
          v9,
          (int)v10);
      v6 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *))pUnk->__vftable[1].QueryInterface)(
                     pUnk->__vftable[1].QueryInterface,
                     pUnk);
      v2 = v6;
      if ( (int)v6 >= 0 )
        v2 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          212,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
          v6,
          v8,
          v9,
          (int)v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        208,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
        v4,
        v8,
        v9,
        (int)v10);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&pUnk);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      203,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v1,
      (unsigned int)v9,
      v10,
      (int)ppv);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v2;
}
