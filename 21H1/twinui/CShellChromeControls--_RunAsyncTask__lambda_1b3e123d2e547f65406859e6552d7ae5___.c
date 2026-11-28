/*
 * XREFs of CShellChromeControls::_RunAsyncTask__lambda_1b3e123d2e547f65406859e6552d7ae5___ @ 0x10130CB4
 * Callers:
 *     ?InvokeTapAndSend@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E8600 (-InvokeTapAndSend@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x100AE4D5 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YGPAPAXV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ @ 0x100E4366 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IBEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_44188f7ff9072e7401d3c7b2aaa0eac9___ @ 0x101309C9 (Windows--Internal--ComTaskPool--QueueTask__lambda_44188f7ff9072e7401d3c7b2aaa0eac9___.c)
 *     _lambda_f43a3dcca0cd3519c0157608384de2ca_::__lambda_f43a3dcca0cd3519c0157608384de2ca_ @ 0x101311D1 (_lambda_f43a3dcca0cd3519c0157608384de2ca_--__lambda_f43a3dcca0cd3519c0157608384de2ca_.c)
 */

void *__thiscall CShellChromeControls::_RunAsyncTask__lambda_1b3e123d2e547f65406859e6552d7ae5___(
        RTL_SRWLOCK *this,
        int *a2,
        int a3)
{
  int v4; // esi
  int *v5; // eax
  void *v6; // esi
  int v7; // edx
  void *v8; // eax
  int v9; // ecx
  unsigned int v11; // [esp+10h] [ebp-30h]
  const char *v12; // [esp+14h] [ebp-2Ch]
  int v13; // [esp+18h] [ebp-28h]
  int v14; // [esp+20h] [ebp-20h] BYREF
  int v15; // [esp+24h] [ebp-1Ch] BYREF
  void *v16; // [esp+28h] [ebp-18h] BYREF
  int v17; // [esp+2Ch] [ebp-14h] BYREF
  _DWORD v18[2]; // [esp+30h] [ebp-10h] BYREF
  int v19; // [esp+38h] [ebp-8h] BYREF
  CFileExtensionVector *v20; // [esp+3Ch] [ebp-4h] BYREF
  int retaddr; // [esp+44h] [ebp+4h]

  v15 = 0;
  v4 = *a2;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v15);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int *, _DWORD, GUID *, int *))(v4 + 12))(
                 *(_DWORD *)(v4 + 12),
                 a2,
                 0,
                 &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                 v5);
  if ( (int)v6 < 0 )
  {
    v7 = 283;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v6,
      v11,
      v12,
      v13);
    goto LABEL_12;
  }
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v15 + 16))(
                 *(_DWORD *)(*(_DWORD *)v15 + 16),
                 v15,
                 &v17);
  if ( (int)v6 < 0 )
  {
    v7 = 286;
    goto LABEL_5;
  }
  v14 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
  v8 = (void *)(*(int (__thiscall **)(_DWORD, int *, int *))(*a2 + 116))(*(_DWORD *)(*a2 + 116), a2, &v14);
  v6 = v8;
  if ( (int)v8 >= 0 )
  {
    CWRLObjectWithGITSite::SiteUnk(this, &v16);
    v18[1] = v17;
    v19 = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v19);
    v20 = (CFileExtensionVector *)v16;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v20);
    v6 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_44188f7ff9072e7401d3c7b2aaa0eac9___(v9, v18);
    lambda_f43a3dcca0cd3519c0157608384de2ca_::__lambda_f43a3dcca0cd3519c0157608384de2ca_(v18);
    if ( (int)v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        296,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        v6,
        v11,
        v12,
        v13);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      290,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      v8,
      v11,
      v12,
      v13);
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
LABEL_12:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  return v6;
}
