/*
 * XREFs of _lambda_609a5f112835b26ea40f8e11bf090af8_::operator() @ 0x1012DC45
 * Callers:
 *     wil::details::ScopeExitFn__lambda_609a5f112835b26ea40f8e11bf090af8___::_ScopeExitFn__lambda_609a5f112835b26ea40f8e11bf090af8___ @ 0x1012D237 (wil--details--ScopeExitFn__lambda_609a5f112835b26ea40f8e11bf090af8___--_ScopeExitFn__lambda_609a.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall lambda_609a5f112835b26ea40f8e11bf090af8_::operator()(int this)
{
  int *v2; // eax
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  DWORD Parameter[4]; // [esp+10h] [ebp-20h] BYREF
  int v11[3]; // [esp+20h] [ebp-10h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]
  void *retaddr; // [esp+34h] [ebp+4h]

  CRPCTimeout::CRPCTimeout(Parameter, *(_BYTE *)(this + 8) != 0 ? 1800000 : 1000);
  v12 = 1;
  v11[0] = 0;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(v11);
  v3 = (void *)CMarshaledInterface::_Unmarshal(
                 (CMarshaledInterface::CMarshalStream **)(this + 4),
                 &_GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
                 (void **)v2,
                 0);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v11[0] + 28))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 28),
                   v11[0]);
    if ( (int)v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v5,
        v7,
        v8,
        v9);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      565,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3,
      v7,
      v8,
      v9);
  }
  LOBYTE(v12) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  v12 = -1;
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return v4;
}
