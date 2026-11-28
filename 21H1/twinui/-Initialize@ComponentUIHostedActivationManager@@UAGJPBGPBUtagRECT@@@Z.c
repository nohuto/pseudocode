/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UAGJPBGPBUtagRECT@@@Z @ 0x10314FA0
 * Callers:
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__@@@Z @ 0x103154D0 (-OnActivationBegin@ComponentUIHostedActivationManager@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$As@UIDCompositionDevice@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D8C00 (--$As@UIDCompositionDevice@@@-$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     wil::ResultFromException__lambda_30d1c75c07328152b51f340bfb915090___ @ 0x103131CA (wil--ResultFromException__lambda_30d1c75c07328152b51f340bfb915090___.c)
 */

HRESULT __stdcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  HRESULT v3; // esi
  int v4; // edx
  void *v5; // edi
  int v6; // edi
  int v7; // edx
  unsigned int v9; // [esp+0h] [ebp-34h]
  const char *v10; // [esp+4h] [ebp-30h]
  int v11; // [esp+8h] [ebp-2Ch]
  int v12; // [esp+1Ch] [ebp-18h] BYREF
  void *ppIFactory; // [esp+20h] [ebp-14h] BYREF
  int v14[4]; // [esp+24h] [ebp-10h] BYREF
  int retaddr; // [esp+38h] [ebp+4h]

  if ( !*((_DWORD *)this + 44) )
  {
    ppIFactory = 0;
    v14[3] = 1;
    v14[0] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppIFactory);
    v3 = D2D1CreateFactory(
           D2D1_FACTORY_TYPE_SINGLE_THREADED,
           &_GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
           0,
           &ppIFactory);
    if ( v3 < 0 )
    {
      v4 = 504;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v4,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (void *)v3,
        v9,
        v10,
        v11);
LABEL_16:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v14);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppIFactory);
      return v3;
    }
    v5 = ppIFactory;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v14);
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int *))(*(_DWORD *)v5 + 68))(
           *(_DWORD *)(*(_DWORD *)v5 + 68),
           v5,
           *((_DWORD *)this + 34),
           v14);
    if ( v3 < 0 )
    {
      v4 = 505;
      goto LABEL_8;
    }
    v6 = v14[0];
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 45);
    v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, char *))(*(_DWORD *)v6 + 16))(
           *(_DWORD *)(*(_DWORD *)v6 + 16),
           v6,
           0,
           (char *)this + 180);
    if ( v3 < 0 )
    {
      v4 = 506;
      goto LABEL_8;
    }
    v12 = 0;
    v3 = Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::As<IDCompositionDevice>((_DWORD *)this + 33, &v12);
    if ( v3 < 0 )
    {
      v7 = 510;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (void *)v3,
        v9,
        v10,
        v11);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      goto LABEL_16;
    }
    v3 = wil::ResultFromException__lambda_30d1c75c07328152b51f340bfb915090___();
    if ( v3 < 0 )
    {
      v7 = 514;
      goto LABEL_15;
    }
    if ( !*((_DWORD *)this + 44) )
    {
      v3 = -2147024882;
      v7 = 515;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v14);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppIFactory);
  }
  return 0;
}
