/*
 * XREFs of ?OnComponentTerminated@ComponentUIHostedActivationManager@@UAGXXZ @ 0x103155C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __userpurge ComponentUIHostedActivationManager::OnComponentTerminated(
        unsigned int a1@<esi>,
        ComponentUIHostedActivationManager *this)
{
  int v2; // ecx
  int v3; // edx
  void *v4; // eax
  const char *v5; // [esp+0h] [ebp-Ch]
  int v6; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v2 = *((_DWORD *)this + 41);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 32))(*(_DWORD *)(*(_DWORD *)v2 + 32), v2);
    v3 = *((_DWORD *)this + 39);
    if ( v3 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 21) + 68))(
                     *(_DWORD *)(**((_DWORD **)this + 21) + 68),
                     *((_DWORD *)this + 21),
                     v3);
      if ( (int)v4 >= 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 26) + 12))(
          *(_DWORD *)(**((_DWORD **)this + 26) + 12),
          *((_DWORD *)this + 26));
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v4,
          a1,
          v5,
          v6);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 39);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 41);
  }
}
