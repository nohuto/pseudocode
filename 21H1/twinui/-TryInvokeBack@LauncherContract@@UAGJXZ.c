/*
 * XREFs of ?TryInvokeBack@LauncherContract@@UAGJXZ @ 0x10382B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall LauncherContract::TryInvokeBack(IUnknown **this)
{
  void *v1; // eax
  void *v2; // edi
  void *v3; // eax
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  void *ppvOut; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  ppvOut = 0;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&ppvOut);
  v1 = (void *)IUnknown_QueryService(
                 this[11],
                 (const GUID *const)&SID_ImmersiveLauncher,
                 &_GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                 &ppvOut);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut + 16))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                   ppvOut,
                   3);
    v2 = v3;
    if ( (int)v3 < 0 )
      wil::details::in1diag3::Return_Hr(
        79,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
        v3,
        v6,
        v7,
        (int)ppvOut);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      78,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      v1,
      v6,
      v7,
      (int)ppvOut);
  }
  v4 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v2;
}
