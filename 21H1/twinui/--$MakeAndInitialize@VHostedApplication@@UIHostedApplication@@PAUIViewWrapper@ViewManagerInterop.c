/*
 * XREFs of ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIPrivilegedWindowOwnershipOperations@@ABQAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUIHostedApplication@@$$QAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QAPAUIPrivilegedWindowOwnershipOperations@@ABQAUHWND__@@@Z @ 0x101B6B34
 * Callers:
 *     _lambda_7074544bc6af51b67c6c8b2f6f2aa04f_::operator() @ 0x1012DCF9 (_lambda_7074544bc6af51b67c6c8b2f6f2aa04f_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@U?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QAEAAV012@PAU?$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x10142EDD (--4-$ComPtr@U-$IObservableVector@PAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsof.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x101B68BE (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplicat.c)
 *     ??0HostedApplication@@QAE@XZ @ 0x101B72D8 (--0HostedApplication@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101BA4F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHos_ea_101BA4F0.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplication,IHostedApplication,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,IPrivilegedWindowOwnershipOperations *,HWND__ * const &>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int *a4)
{
  HostedApplication *v5; // eax
  int v6; // esi
  int *v7; // edi
  int v8; // esi
  int v10; // [esp-8h] [ebp-14h]

  *a1 = 0;
  v5 = (HostedApplication *)operator new(0x2Cu);
  if ( !v5 )
    return -2147024882;
  v7 = (int *)HostedApplication::HostedApplication(v5);
  v8 = *a3;
  v10 = *a2;
  v7[9] = *a4;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(v7 + 8, v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(v7 + 10, v8);
  v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>>(
         (int)v7,
         &_GUID_53966605_79a6_4dfe_818a_8b4017aacdc5,
         a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::Release(v7);
  return v6;
}
