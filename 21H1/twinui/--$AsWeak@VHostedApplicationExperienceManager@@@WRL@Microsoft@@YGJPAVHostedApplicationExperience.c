/*
 * XREFs of ??$AsWeak@VHostedApplicationExperienceManager@@@WRL@Microsoft@@YGJPAVHostedApplicationExperienceManager@@PAVWeakRef@01@@Z @ 0x100F7D62
 * Callers:
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z @ 0x100F5517 (-_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJPAPAUIWeakReference@@@Z @ 0x100F7E00 (-GetWeakReference@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersi.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x100FB490 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_100FB490.c)
 */

int __fastcall Microsoft::WRL::AsWeak<HostedApplicationExperienceManager>(int a1, int *a2)
{
  int v3; // eax
  int v4; // esi
  int v5; // edi
  int (__stdcall *v6)(_DWORD, _DWORD); // edi
  int WeakReference; // eax
  int v8; // edi
  int v9; // eax
  int v11; // [esp+Ch] [ebp-10h] BYREF
  int v12; // [esp+10h] [ebp-Ch] BYREF
  int v13; // [esp+14h] [ebp-8h] BYREF
  int v14; // [esp+18h] [ebp-4h] BYREF

  v12 = 0;
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>(
         a1,
         &_GUID_00000038_0000_0000_c000_000000000046,
         &v12);
  v4 = v12;
  v5 = v3;
  if ( v3 >= 0 )
  {
    v14 = 0;
    v6 = *(int (__stdcall **)(_DWORD, _DWORD))(*(_DWORD *)v12 + 12);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::GetWeakReference )
      WeakReference = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::GetWeakReference(
                        v12,
                        &v14);
    else
      WeakReference = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD), int, int *))v6)(v6, v12, &v14);
    v5 = WeakReference;
    if ( WeakReference >= 0 )
    {
      v8 = v14;
      v13 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v13);
      v9 = *a2;
      v13 = 0;
      v11 = v9;
      *a2 = v8;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v11);
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v13);
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v14);
  }
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v5;
}
