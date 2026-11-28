/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YGJPAPAUIHostedApplication@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QAPAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x101B6AC4
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101B8C2D (-HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Sh.c)
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x101B68BE (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplicat.c)
 *     ??0HostedApplication@@QAE@XZ @ 0x101B72D8 (--0HostedApplication@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101BA4F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHos_ea_101BA4F0.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper * &,IPrivilegedWindowOwnershipOperations *>(
        _DWORD *a1,
        int *a2,
        int *a3)
{
  HostedApplication *v4; // eax
  int v5; // esi
  HostedApplication *v6; // edi
  int v7; // esi

  *a1 = 0;
  v4 = (HostedApplication *)operator new(0x2Cu);
  if ( !v4 )
    return -2147024882;
  v6 = HostedApplication::HostedApplication(v4);
  v7 = *a3;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=((int *)v6 + 8, *a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
    (int *)v6 + 10,
    v7);
  v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>>(
         (int)v6,
         &_GUID_53966605_79a6_4dfe_818a_8b4017aacdc5,
         a1);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::Release(v6);
  return v5;
}
