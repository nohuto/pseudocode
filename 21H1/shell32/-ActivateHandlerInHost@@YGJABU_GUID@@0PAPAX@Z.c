/*
 * XREFs of ?ActivateHandlerInHost@@YGJABU_GUID@@0PAPAX@Z @ 0x6999413B
 * Callers:
 *     ?CreateAndCacheIconOverlay@@YGJPAV?$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z @ 0x6999420A (-CreateAndCacheIconOverlay@@YGJPAV-$CDSA@UFSIconOverlay@@@@PAU_DCA@@_N2HPBU_GUID@@@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJABU_GUID@@PAPAX@Z @ 0x69957EDD (-CopyTo@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge ActivateHandlerInHost@<eax>(
        const IID *a1@<ecx>,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void *v4; // eax
  HRESULT hr; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-34h]
  const char *v9; // [esp+4h] [ebp-30h]
  int v10; // [esp+8h] [ebp-2Ch]
  COSERVERINFO pServerInfo; // [esp+Ch] [ebp-28h] BYREF
  MULTI_QI pResults; // [esp+1Ch] [ebp-18h] BYREF
  CSafeServiceSite *v13; // [esp+28h] [ebp-Ch] BYREF

  pResults.pIID = &_GUID_00000000_0000_0000_c000_000000000046;
  pServerInfo.dwReserved1 = 0;
  a2->Data1 = 0;
  pResults.pItf = 0;
  pResults.hr = 0;
  pServerInfo.pAuthInfo = 0;
  pServerInfo.pwszName = L"parent";
  pServerInfo.dwReserved2 = 1;
  v4 = (void *)CoCreateInstanceEx(a1, 0, 0x10u, &pServerInfo, 1u, &pResults);
  hr = (HRESULT)v4;
  if ( (int)v4 >= 0 )
  {
    hr = pResults.hr;
    if ( pResults.hr >= 0 )
    {
      v13 = 0;
      Microsoft::WRL::ComPtr<IUnknown>::Attach(&v13, (int)pResults.pItf);
      v6 = (void *)Microsoft::WRL::ComPtr<IUnknown>::CopyTo(
                     &v13,
                     (unsigned int)&_GUID_0c6c4200_c589_11d0_999a_00c04fd655e1,
                     (int)a2);
      hr = (HRESULT)v6;
      if ( (int)v6 >= 0 )
        hr = 0;
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h",
          v6,
          v8,
          v9,
          v10);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h",
        (void *)pResults.hr,
        v8,
        v9,
        v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\ContainerOSUtils.h",
      v4,
      v8,
      v9,
      v10);
  }
  return hr;
}
