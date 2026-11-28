/*
 * XREFs of ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100A6D30
 * Callers:
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z @ 0x100C5CBA (-InternalResolve@WeakRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?Release@CHostExperienceManager@@UAGKXZ @ 0x100A6DE0 (-Release@CHostExperienceManager@@UAGKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExperienceManager@Experience@Shell@Internal@Windows@@UIExperienceManagerPriorityManipulator@5678@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100A6E60 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostExper.c)
 *     ?Release@CExpansionExperienceManager@@UAGKXZ @ 0x100A6F20 (-Release@CExpansionExperienceManager@@UAGKXZ.c)
 *     ?QueryInterface@CExpansionExperienceManager@@UAGJABU_GUID@@PAPAX@Z @ 0x100A6FB0 (-QueryInterface@CExpansionExperienceManager@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FC130 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A_ea_100FC130.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10115AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImme_ea_10115AB0.c)
 */

int __stdcall Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        Microsoft::WRL::Details::WeakReferenceImpl *this,
        const struct _GUID *a2,
        struct IInspectable **a3)
{
  volatile signed __int32 *v3; // edi
  signed __int32 v4; // edx
  CFileExtensionVector *v5; // ecx
  int (__stdcall *v6)(CExpansionExperienceManager *__hidden, const struct _GUID *, void **); // edi
  int Interface; // eax
  CHostExperienceManager *v8; // ecx
  int v9; // edi
  unsigned int (__stdcall *v10)(CHostExperienceManager *__hidden); // esi

  v3 = (volatile signed __int32 *)((char *)this + 12);
  *a3 = 0;
  do
  {
    if ( !*v3 )
      return 0;
    v4 = *v3;
  }
  while ( _InterlockedCompareExchange(v3, v4 + 1, v4) != v4 );
  v5 = (CFileExtensionVector *)*((_DWORD *)this + 4);
  v6 = **(int (__stdcall ***)(CExpansionExperienceManager *__hidden, const struct _GUID *, void **))v5;
  if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface(
                  v5,
                  (int)a2,
                  (int)a3);
  }
  else if ( v6 == CExpansionExperienceManager::QueryInterface )
  {
    Interface = CExpansionExperienceManager::QueryInterface(v5, a2, (void **)a3);
  }
  else if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::QueryInterface(
                  v5,
                  a2,
                  a3);
  }
  else
  {
    Interface = ((int (__thiscall *)(_DWORD, CFileExtensionVector *, const struct _GUID *, struct IInspectable **))v6)(
                  **(_DWORD **)v5,
                  v5,
                  a2,
                  a3);
  }
  v8 = (CHostExperienceManager *)*((_DWORD *)this + 4);
  v9 = Interface;
  v10 = *(unsigned int (__stdcall **)(CHostExperienceManager *__hidden))(*(_DWORD *)v8 + 8);
  if ( v10 == CHostExperienceManager::Release )
  {
    CHostExperienceManager::Release(v8);
  }
  else if ( v10 == CExpansionExperienceManager::Release )
  {
    CExpansionExperienceManager::Release(v8);
  }
  else if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(v8);
  }
  else
  {
    ((void (__thiscall *)(_DWORD, CHostExperienceManager *))v10)(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v9;
}
