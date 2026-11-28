/*
 * XREFs of ?OnWindowHosted@CHostedFlow@@UAGXPAUHWND__@@@Z @ 0x101A4480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___ @ 0x101A3688 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupE.c)
 */

void __stdcall CHostedFlow::OnWindowHosted(CHostedFlow *this, HWND a2)
{
  int v2; // edi
  int v3; // eax
  void *v4; // ecx
  int *v5; // eax
  int v6; // esi
  int *v7; // eax
  int v8; // esi
  int v9; // [esp-4h] [ebp-34h]
  int v10; // [esp-4h] [ebp-34h]
  _DWORD v11[2]; // [esp+Ch] [ebp-24h] BYREF
  int (__thiscall *v12)(CHostedFlow *__hidden, struct IPopupWindow *); // [esp+14h] [ebp-1Ch]
  int v13; // [esp+18h] [ebp-18h]
  int v14; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+20h] [ebp-10h] BYREF
  int v16; // [esp+24h] [ebp-Ch] BYREF
  void *v17; // [esp+28h] [ebp-8h] BYREF
  void *v18; // [esp+2Ch] [ebp-4h] BYREF

  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  v2 = -2147024809;
  if ( *((_DWORD *)this + 7) )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(
           (CHostedFlow *)((char *)this + 28),
           &_GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
           &v17);
    v4 = v17;
  }
  else
  {
    v4 = 0;
    v3 = -2147024809;
    v17 = 0;
  }
  if ( v3 >= 0 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 40))(*(_DWORD *)(*(_DWORD *)v4 + 40), v4);
  v18 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  if ( *((_DWORD *)this + 8) )
    v2 = Microsoft::WRL::AgileRef::InternalResolve(
           (CHostedFlow *)((char *)this + 32),
           &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &v18);
  else
    v18 = 0;
  if ( v2 >= 0 )
  {
    v12 = CHostedFlow::_OnDestroyEvent;
    v11[0] = (char *)this - 12;
    v13 = 0;
    v5 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___(
           &v16,
           v11);
    v6 = *v5;
    *v5 = 0;
    v14 = v6;
    if ( v16 )
    {
      v9 = v16;
      v16 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v9);
    }
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v18 + 160))(*(_DWORD *)(*(_DWORD *)v18 + 160), v18, v6);
    v11[0] = (char *)this - 12;
    v12 = CHostedFlow::_OnDismissEvent;
    v13 = 0;
    v7 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_e37cacdd36039e9cd15827e838130a22___1_IPopupWindow_____lambda_e37cacdd36039e9cd15827e838130a22___(
           &v16,
           v11);
    v8 = *v7;
    *v7 = 0;
    v15 = v8;
    if ( v16 )
    {
      v10 = v16;
      v16 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v10);
    }
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v18 + 84))(*(_DWORD *)(*(_DWORD *)v18 + 84), v18, v8);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
}
