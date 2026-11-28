/*
 * XREFs of ?TransitionToApp@ComponentUIHostedActivationManager@@UAGJXZ @ 0x10315810
 * Callers:
 *     _lambda_ad20950bf484b61eba411cd135a9b2a1_::operator() @ 0x10145A96 (_lambda_ad20950bf484b61eba411cd135a9b2a1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall ComponentUIHostedActivationManager::TransitionToApp(ComponentUIHostedActivationManager *this)
{
  int v1; // edx
  void *v2; // eax
  void *v3; // esi
  void (__thiscall *v5)(_DWORD, _DWORD, _DWORD, _DWORD); // ecx
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  if ( *((_BYTE *)this + 94) )
  {
    if ( *((int *)this + 18) < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        *((void **)this + 18),
        v6,
        v7,
        savedregs);
  }
  else
  {
    v1 = *((_DWORD *)this + 46);
    *((_BYTE *)this + 94) = 1;
    if ( v1 && *((int *)this + 18) >= 0 )
    {
      v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 28) + 68))(
                     *(_DWORD *)(**((_DWORD **)this + 28) + 68),
                     *((_DWORD *)this + 28),
                     v1);
      v3 = v2;
      if ( (int)v2 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          548,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v2,
          v6,
          v7,
          savedregs);
        return v3;
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 33) + 12))(
        *(_DWORD *)(**((_DWORD **)this + 33) + 12),
        *((_DWORD *)this + 33));
    }
    v5 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 47) + 32);
    v5(v5, *((_DWORD *)this + 47), *((_DWORD *)this + 18), *((_DWORD *)this + 49));
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 49);
    SetEvent(*((HANDLE *)this + 36));
  }
  return 0;
}
