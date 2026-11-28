/*
 * XREFs of ?GetStringFromPropValue@StateRepoHelpers@@YGJPAUIInspectable@@PAPAUHSTRING__@@@Z @ 0x69A71C60
 * Callers:
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z @ 0x69A71FC1 (-LookupStringInPropertySet@StateRepoHelpers@@YGJPAUIInspectable@@PBGPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall StateRepoHelpers::GetStringFromPropValue(
        int (__thiscall ***a1)(_DWORD, _DWORD, GUID *, void **),
        _DWORD *a2)
{
  int (__thiscall *v4)(_DWORD, _DWORD, GUID *, void **); // esi
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  void *v12[5]; // [esp+14h] [ebp-14h] BYREF

  *a2 = 0;
  v12[0] = 0;
  v12[4] = 0;
  v4 = **a1;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
  v5 = (void *)v4(v4, a1, &_GUID_fd416dfb_2a07_52eb_aae3_dfce14116c05, v12);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, void *, _DWORD *))(*(_DWORD *)v12[0] + 24))(
                   *(_DWORD *)(*(_DWORD *)v12[0] + 24),
                   v12[0],
                   a2);
    v6 = v7;
    if ( (int)v7 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        v7,
        v9,
        v10,
        v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      v5,
      v9,
      v10,
      v11);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
  return v6;
}
