/*
 * XREFs of ?CloudExperienceHostCreateElevatedObject@@YGJABU_GUID@@0PAPAX@Z @ 0x69C91707
 * Callers:
 *     ?ExitUserOOBE@@YGJW4UserOOBEExitReason@@@Z @ 0x69C91BC3 (-ExitUserOOBE@@YGJW4UserOOBEExitReason@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__stdcall CloudExperienceHostCreateElevatedObject(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  void *Instance; // eax
  void *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  ppv[0] = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &_GUID_ea297d29_fc9f_41ef_a2e0_666891b01c6e,
                       0,
                       1u,
                       &_GUID_10316cc3_d36e_46cd_8344_d85f12419862,
                       ppv);
  v4 = Instance;
  if ( (int)Instance >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, const struct _GUID *))(*(_DWORD *)ppv[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                   ppv[0],
                   &_GUID_2b2cad40_19c1_4794_b32d_397e41d5e8a7,
                   &_GUID_082413f9_42c5_49c5_a57a_315c8e3fb898,
                   a1);
    v4 = v5;
    if ( (int)v5 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostcreatebrokeredobjecthelpers.h",
        v5,
        v7,
        v8,
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostcreatebrokeredobjecthelpers.h",
      Instance,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return v4;
}
