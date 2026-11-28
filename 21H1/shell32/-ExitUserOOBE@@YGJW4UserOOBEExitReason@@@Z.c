/*
 * XREFs of ?ExitUserOOBE@@YGJW4UserOOBEExitReason@@@Z @ 0x69C91BC3
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z @ 0x69C92360 (-ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CloudExperienceHostCreateElevatedObject@@YGJABU_GUID@@0PAPAX@Z @ 0x69C91707 (-CloudExperienceHostCreateElevatedObject@@YGJABU_GUID@@0PAPAX@Z.c)
 */

void *ExitUserOOBE()
{
  void *v0; // eax
  void *v1; // esi
  void *v2; // eax
  const struct _GUID *v4; // [esp+0h] [ebp-28h]
  unsigned int v5; // [esp+0h] [ebp-28h]
  void **v6; // [esp+4h] [ebp-24h]
  const char *v7; // [esp+4h] [ebp-24h]
  int v8; // [esp+8h] [ebp-20h]
  struct _GUID v9; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v9.Data1 = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  v0 = CloudExperienceHostCreateElevatedObject(&v9, v4, v6);
  v1 = v0;
  if ( (int)v0 >= 0 )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, unsigned int, _DWORD))(*(_DWORD *)v9.Data1 + 12))(
                   *(_DWORD *)(*(_DWORD *)v9.Data1 + 12),
                   v9.Data1,
                   0);
    v1 = v2;
    if ( (int)v2 >= 0 )
      v1 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"Shell\\inc\\UserOOBEHelpersInternal.h",
        v2,
        v5,
        v7,
        v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"Shell\\inc\\UserOOBEHelpersInternal.h", v0, v5, v7, v8);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  return v1;
}
