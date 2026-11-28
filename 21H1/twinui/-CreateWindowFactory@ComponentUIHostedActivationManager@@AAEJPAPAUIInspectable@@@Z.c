/*
 * XREFs of ?CreateWindowFactory@ComponentUIHostedActivationManager@@AAEJPAPAUIInspectable@@@Z @ 0x1031403A
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ @ 0x1031476B (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ @ 0x100F8B23 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVWeakRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YGJPAVComponentUIHostedActivationManager@@PAVWeakRef@01@@Z @ 0x10313079 (--$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YGJPAVComponentUIHostedActivation.c)
 */

void *__thiscall ComponentUIHostedActivationManager::CreateWindowFactory(
        ComponentUIHostedActivationManager *this,
        struct IInspectable **a2)
{
  void *Instance; // eax
  void *v4; // esi
  int *v5; // eax
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-2Ch]
  const char *v9; // [esp+4h] [ebp-28h]
  int v10; // [esp+8h] [ebp-24h]
  int v11; // [esp+10h] [ebp-1Ch] BYREF
  int *v12; // [esp+14h] [ebp-18h] BYREF
  int v13; // [esp+18h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v15; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  ppv[0] = 0;
  *a2 = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  Instance = (void *)CoCreateInstance(
                       &CLSID_HostedWindowFactory,
                       0,
                       1u,
                       &_GUID_9dce39e2_e7d3_46bc_b1b8_1f0d0803da3d,
                       ppv);
  v4 = Instance;
  if ( (int)Instance >= 0 )
  {
    v13 = 0;
    LOBYTE(v15) = 1;
    v12 = &v13;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v12);
    v4 = (void *)Microsoft::WRL::AsWeak<ComponentUIHostedActivationManager>((int)this, v5);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 53) + 16))(
                     *(_DWORD *)(**((_DWORD **)this + 53) + 16),
                     *((_DWORD *)this + 53),
                     &v11);
      if ( (int)v4 >= 0 )
      {
        v4 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, int, char *, int, GUID *))(*(_DWORD *)ppv[0] + 12))(
                       *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                       ppv[0],
                       v13,
                       (char *)this + 80,
                       v11,
                       &GUID_NULL);
        if ( (int)v4 >= 0 )
        {
          v4 = (void *)(**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct IInspectable **))ppv[0])(
                         **(_DWORD **)ppv[0],
                         ppv[0],
                         &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         a2);
          if ( (int)v4 >= 0 )
          {
            v4 = 0;
            goto LABEL_13;
          }
          v6 = 140;
        }
        else
        {
          v6 = 139;
        }
      }
      else
      {
        v6 = 138;
      }
    }
    else
    {
      v6 = 136;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v4,
      v8,
      v9,
      v10);
LABEL_13:
    LOBYTE(v15) = 0;
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v13);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    133,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    Instance,
    v8,
    v9,
    v10);
LABEL_14:
  v15 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  return v4;
}
