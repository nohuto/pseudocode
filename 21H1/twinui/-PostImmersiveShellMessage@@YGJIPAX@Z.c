/*
 * XREFs of ?PostImmersiveShellMessage@@YGJIPAX@Z @ 0x1039DA03
 * Callers:
 *     _lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_::operator() @ 0x1014D399 (_lambda_c3bea0ddc9e9f0ea73b6fdb44640f7cc_--operator().c)
 *     _lambda_c7ae708c44c8f720c24d4d23c23400b7_::_lambda_invoker_stdcall_ @ 0x10390200 (_lambda_c7ae708c44c8f720c24d4d23c23400b7_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall PostImmersiveShellMessage(int a1, int a2)
{
  void *v3; // eax
  void *v4; // esi
  LPVOID v5; // edi
  void *v6; // eax
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-18h]
  const char *v10; // [esp+4h] [ebp-14h]
  int v11; // [esp+8h] [ebp-10h]
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF
  int v14; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  ppv = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v3 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x404u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v14 = 0;
    v5 = ppv;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v5 + 12))(
                   *(_DWORD *)(*(_DWORD *)v5 + 12),
                   v5,
                   &IID_IImmersiveWindowMessageService,
                   &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                   &v14);
    v4 = v6;
    if ( (int)v6 >= 0 )
    {
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int, int, _DWORD))(*(_DWORD *)v14 + 24))(
                     *(_DWORD *)(*(_DWORD *)v14 + 24),
                     v14,
                     a1,
                     a2,
                     0);
      v4 = v7;
      if ( (int)v7 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          83,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
          v7,
          v9,
          v10,
          v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        81,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        v6,
        v9,
        v10,
        v11);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      78,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      v3,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  return v4;
}
