/*
 * XREFs of ?InvokeBackContract@ContractRegisterInfo@@UAGJXZ @ 0x10382A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall ContractRegisterInfo::InvokeBackContract(ContractRegisterInfo *this)
{
  int v1; // esi
  void *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-8h]
  void *v5; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  if ( *((_DWORD *)this + 9) )
  {
    v1 = Microsoft::WRL::AgileRef::InternalResolve(
           (ContractRegisterInfo *)((char *)this + 36),
           &_GUID_a24745fc_7a2e_4b7c_b092_8cb224694bbf,
           &v5);
    v2 = v5;
  }
  else
  {
    v2 = 0;
    v1 = -2147024809;
    v5 = 0;
  }
  if ( v1 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2);
    v1 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      42,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\contractregistrationinfo.cpp",
      (void *)v1,
      v4,
      (const char *)v5,
      savedregs);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v5);
  return v1;
}
