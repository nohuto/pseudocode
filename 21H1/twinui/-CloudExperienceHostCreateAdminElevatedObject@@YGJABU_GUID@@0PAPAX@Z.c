/*
 * XREFs of ?CloudExperienceHostCreateAdminElevatedObject@@YGJABU_GUID@@0PAPAX@Z @ 0x102FE3F7
 * Callers:
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CGJXZ @ 0x102FE857 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CloudExperienceHostCreateAdminElevatedObject(const struct _GUID *a1, const struct _GUID *a2, void **a3)
{
  void *Instance; // eax
  void *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  LPVOID ppv[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  ppv[0] = 0;
  ppv[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &_GUID_fe0bfe76_18b7_4ea4_a9ca_7277eef48747,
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
        24,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostcreatebrokeredobjecthelpers.h",
        v5,
        v7,
        v8,
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      23,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostcreatebrokeredobjecthelpers.h",
      Instance,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return v4;
}
