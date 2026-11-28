/*
 * XREFs of ?OnViewEvent@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101BA1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CRPCTimeout@@QAE@K@Z @ 0x100D76D0 (--0CRPCTimeout@@QAE@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QAEXXZ @ 0x100D7C6C (-Disarm@CBaseRPCTimeout@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     __Init_thread_abort @ 0x10127A1F (__Init_thread_abort.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 *     ?CheckIsDebuggerPresent@@YG_NPAX@Z @ 0x101B8299 (-CheckIsDebuggerPresent@@YG_NPAX@Z.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101B8C2D (-HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x101B931A (-HandleViewDestroyed@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@.c)
 */

int __thiscall HostedApplicationExperienceManager::OnViewEvent(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-34h]
  const char *v8; // [esp+4h] [ebp-30h]
  int v9; // [esp+8h] [ebp-2Ch]
  DWORD Parameter[4]; // [esp+10h] [ebp-24h] BYREF
  int v11; // [esp+20h] [ebp-14h] BYREF
  int v12[3]; // [esp+24h] [ebp-10h] BYREF
  int v13; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  v12[0] = 0;
  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  v4 = (**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f,
         v12);
  if ( v4 >= 0 )
  {
    if ( dword_104419CC > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
    {
      _Init_thread_header(&dword_104419CC);
      if ( dword_104419CC == -1 )
      {
        LOBYTE(v13) = 1;
        byte_104419D0 = CheckIsDebuggerPresent(0);
        LOBYTE(v13) = 0;
        _Init_thread_footer(&dword_104419CC);
      }
    }
    CRPCTimeout::CRPCTimeout(Parameter, byte_104419D0 == 0 ? 1000 : 1800000);
    LOBYTE(v13) = 2;
    v4 = (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(*(_DWORD *)a3 + 24))(
           *(_DWORD *)(*(_DWORD *)a3 + 24),
           a3,
           &v11);
    if ( v4 < 0 )
    {
      v5 = 807;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        v5,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (void *)v4,
        v7,
        v8,
        v9);
      goto LABEL_17;
    }
    if ( v11 )
    {
      if ( v11 == 4 )
      {
        v4 = HostedApplicationExperienceManager::HandleViewDestroyed(this, a2);
        if ( v4 == -2147023728 )
        {
          v4 = -2147023728;
LABEL_17:
          LOBYTE(v13) = 0;
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          goto LABEL_18;
        }
        if ( v4 < 0 )
        {
          v5 = 820;
          goto LABEL_15;
        }
      }
    }
    else
    {
      v4 = HostedApplicationExperienceManager::HandleViewCreated((HostedApplicationExperienceManager *)this, a2, a3);
      if ( v4 < 0 )
      {
        v5 = 812;
        goto LABEL_15;
      }
    }
    v4 = 0;
    goto LABEL_17;
  }
LABEL_18:
  v13 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  return v4;
}
