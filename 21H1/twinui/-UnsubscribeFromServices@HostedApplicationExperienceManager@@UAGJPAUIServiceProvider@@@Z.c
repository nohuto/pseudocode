/*
 * XREFs of ?UnsubscribeFromServices@HostedApplicationExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x101BB260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_UnregisterMessages@HostedApplicationExperienceManager@@AAEJPAUIServiceProvider@@@Z @ 0x101BBA34 (-_UnregisterMessages@HostedApplicationExperienceManager@@AAEJPAUIServiceProvider@@@Z.c)
 */

int __stdcall HostedApplicationExperienceManager::UnsubscribeFromServices(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  int v2; // ecx
  void *v3; // eax
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  int v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]
  void *retaddr; // [esp+24h] [ebp+4h]

  if ( *((_QWORD *)this + 10) )
  {
    v8[0] = 0;
    v9 = 0;
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(v8);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_ViewEventDispatcher,
           &_GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
           v8) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v8[0] + 28))(
        *(_DWORD *)(*(_DWORD *)v8[0] + 28),
        v8[0],
        *((_DWORD *)this + 20),
        *((_DWORD *)this + 21));
      *((_DWORD *)this + 20) = 0;
      *((_DWORD *)this + 21) = 0;
    }
    v9 = -1;
    v2 = v8[0];
    if ( v8[0] )
    {
      v8[0] = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    }
  }
  v3 = (void *)HostedApplicationExperienceManager::_UnregisterMessages(
                 (HostedApplicationExperienceManager *)((char *)this - 24),
                 a2);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3,
      v5,
      v6,
      v7);
  return 0;
}
