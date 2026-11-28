/*
 * XREFs of ?RuntimeClassInitialize@ContractRegisterInfo@@QEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@K@Z @ 0x18001D928
 * Callers:
 *     ??$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAUIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTIFIER@@AEAW4SHELL_TARGET_CONTRACT_FLAGS@@AEAPEAUIShellTargetingContractNotification@@AEAK@Z @ 0x18001D864 (--$MakeAndInitialize@VContractRegisterInfo@@UIContractRegistrationInfo@@AEAW4SHELL_TARGET_IDENTI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ContractRegisterInfo::RuntimeClassInitialize(__int64 a1, int a2, int a3, IUnknown *a4, int a5)
{
  int v9; // eax
  unsigned __int32 AgileReference; // edi
  IAgileReference *v11; // rax
  __int64 v12; // rcx
  IAgileReference *v13; // rdx
  __int64 result; // rax
  IAgileReference *ppAgileReference[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (a3 & 1) != 0 )
  {
    ppAgileReference[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppAgileReference);
    v9 = ((__int64 (__fastcall *)(IUnknown *, GUID *, IAgileReference **))a4->QueryInterface)(
           a4,
           &GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf,
           ppAgileReference);
    AgileReference = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18,
        (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
        (const char *)(unsigned int)v9,
        (int)ppAgileReference[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppAgileReference);
      return AgileReference;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppAgileReference);
  }
  v11 = 0LL;
  AgileReference = 0;
  ppAgileReference[0] = 0LL;
  if ( a4 )
  {
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_2754a354_56cd_4a4a_a0ed_ec256a88d6b7,
                       a4,
                       ppAgileReference);
    v11 = ppAgileReference[0];
  }
  v12 = *(_QWORD *)(a1 + 56);
  v13 = 0LL;
  ppAgileReference[0] = 0LL;
  *(_QWORD *)(a1 + 56) = v11;
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v13 = ppAgileReference[0];
  }
  if ( v13 )
  {
    ppAgileReference[0] = 0LL;
    ((void (__fastcall *)(IAgileReference *))v13->Release)(v13);
  }
  if ( (AgileReference & 0x80000000) == 0 )
  {
    *(_DWORD *)(a1 + 64) = a5;
    result = 0LL;
    *(_DWORD *)(a1 + 48) = a2;
    *(_DWORD *)(a1 + 52) = a3;
    return result;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
    (const char *)AgileReference,
    (int)ppAgileReference[0]);
  return AgileReference;
}
