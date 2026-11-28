/*
 * XREFs of _lambda_cb05f4fdfc73e191f04d7e8c35c8ee9b_::operator() @ 0x102D717C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb05f4fdfc73e191f04d7e8c35c8ee9b___::Run @ 0x102D80E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cb05f4fdfc73e191f04d7e8c35c8ee9b___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall lambda_cb05f4fdfc73e191f04d7e8c35c8ee9b_::operator()(CMarshaledInterface::CMarshalStream **this)
{
  void *v3[4]; // [esp+10h] [ebp-10h] BYREF

  v3[0] = 0;
  v3[3] = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v3);
  if ( CMarshaledInterface::_Unmarshal(this, &_GUID_b2d4644a_a026_4dde_81be_fb471fc419e8, v3, 0) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3[0] + 12))(*(_DWORD *)(*(_DWORD *)v3[0] + 12), v3[0]);
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v3);
}
