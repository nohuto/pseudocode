/*
 * XREFs of SwitchToModernApp @ 0x103C987B
 * Callers:
 *     _lambda_9ea7363d7e09daaff2b56c62e4464096_::operator() @ 0x103C7DA9 (_lambda_9ea7363d7e09daaff2b56c62e4464096_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall SwitchToModernApp(void *this)
{
  void *v2; // eax
  void *v3; // esi
  LPVOID v4; // edi
  void *v5; // eax
  void *v6; // eax
  unsigned int v8; // [esp+14h] [ebp-38h]
  const char *v9; // [esp+18h] [ebp-34h]
  int v10; // [esp+1Ch] [ebp-30h]
  IUnknown *pUnk; // [esp+24h] [ebp-28h] BYREF
  LPVOID ppv; // [esp+28h] [ebp-24h] BYREF
  _DWORD v13[8]; // [esp+2Ch] [ebp-20h] BYREF
  int retaddr; // [esp+50h] [ebp+4h]

  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v2 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x404u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    pUnk = 0;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int *, GUID *, IUnknown **))(*(_DWORD *)v4 + 12))(
                   *(_DWORD *)(*(_DWORD *)v4 + 12),
                   v4,
                   dword_10094338,
                   &_GUID_53b23e1b_25e2_4886_9fb6_744b8f15571c,
                   &pUnk);
    v3 = v5;
    if ( (int)v5 >= 0 )
    {
      CoAllowSetForegroundWindow(pUnk, 0);
      memset(v13, 0, sizeof(v13));
      v13[3] = 1;
      v6 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, void *, _DWORD, void *, _DWORD *))pUnk->__vftable[1].QueryInterface)(
                     pUnk->__vftable[1].QueryInterface,
                     pUnk,
                     this,
                     0,
                     this,
                     v13);
      v3 = v6;
      if ( (int)v6 >= 0 )
        v3 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          51,
          retaddr,
          (wil::details::in1diag3 *)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
          v6,
          v8,
          v9,
          v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        47,
        retaddr,
        (wil::details::in1diag3 *)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
        v5,
        v8,
        v9,
        v10);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pUnk);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      45,
      retaddr,
      (wil::details::in1diag3 *)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
      v2,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v3;
}
