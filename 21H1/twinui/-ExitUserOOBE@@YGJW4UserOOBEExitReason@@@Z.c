/*
 * XREFs of ?ExitUserOOBE@@YGJW4UserOOBEExitReason@@@Z @ 0x102FE517
 * Callers:
 *     _lambda_445aac687b0672c412d02dfec8e2922e_::operator() @ 0x1014562E (_lambda_445aac687b0672c412d02dfec8e2922e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?CloudExperienceHostCreateElevatedObject@@YGJABU_GUID@@0PAPAX@Z @ 0x102FE487 (-CloudExperienceHostCreateElevatedObject@@YGJABU_GUID@@0PAPAX@Z.c)
 */

void *ExitUserOOBE()
{
  void *v0; // eax
  void *v1; // esi
  void *v2; // eax
  const struct _GUID *v4; // [esp+0h] [ebp-20h]
  unsigned int v5; // [esp+0h] [ebp-20h]
  void **v6; // [esp+4h] [ebp-1Ch]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  struct _GUID v9; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v9.Data1 = 0;
  *(_DWORD *)&v9.Data4[4] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  v0 = CloudExperienceHostCreateElevatedObject(&v9, v4, v6);
  v1 = v0;
  if ( (int)v0 >= 0 )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, unsigned int, int))(*(_DWORD *)v9.Data1 + 12))(
                   *(_DWORD *)(*(_DWORD *)v9.Data1 + 12),
                   v9.Data1,
                   3);
    v1 = v2;
    if ( (int)v2 >= 0 )
      v1 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        93,
        retaddr,
        (wil::details::in1diag3 *)"Shell\\inc\\UserOOBEHelpersInternal.h",
        v2,
        v5,
        v7,
        v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      92,
      retaddr,
      (wil::details::in1diag3 *)"Shell\\inc\\UserOOBEHelpersInternal.h",
      v0,
      v5,
      v7,
      v8);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return v1;
}
