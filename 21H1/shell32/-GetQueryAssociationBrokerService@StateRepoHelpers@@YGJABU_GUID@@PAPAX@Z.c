/*
 * XREFs of ?GetQueryAssociationBrokerService@StateRepoHelpers@@YGJABU_GUID@@PAPAX@Z @ 0x69A6E554
 * Callers:
 *     ??R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ @ 0x69988A4D (--R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ.c)
 *     ?EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x69A6DEF6 (-EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall StateRepoHelpers::GetQueryAssociationBrokerService(int a1, _DWORD *a2)
{
  void *Instance; // eax
  void *v4; // esi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-24h]
  const char *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+8h] [ebp-1Ch]
  LPVOID ppv[5]; // [esp+10h] [ebp-14h] BYREF

  *a2 = 0;
  ppv[0] = 0;
  ppv[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &_GUID_3480a401_bde9_4407_bc02_798a866ac051,
                       0,
                       0x404u,
                       &_GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
                       ppv);
  v4 = Instance;
  if ( (int)Instance >= 0 )
  {
    v5 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, SID *, GUID *, _DWORD *))(*(_DWORD *)ppv[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                   ppv[0],
                   &SID_QueryAssociationBroker,
                   &_GUID_4278ccc0_8710_543a_9036_f37da6245536,
                   a2);
    v4 = v5;
    if ( (int)v5 >= 0 )
      v4 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        v5,
        v7,
        v8,
        v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      Instance,
      v7,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  return v4;
}
