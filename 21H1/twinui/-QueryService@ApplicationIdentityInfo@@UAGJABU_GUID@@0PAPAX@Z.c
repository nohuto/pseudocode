/*
 * XREFs of ?QueryService@ApplicationIdentityInfo@@UAGJABU_GUID@@0PAPAX@Z @ 0x101E3EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3150 (-GetSite@CWRLObjectWithGITSite@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x101E1B29 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_101E1B29.c)
 */

HRESULT __stdcall ApplicationIdentityInfo::QueryService(
        ApplicationIdentityInfo *this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  char *v4; // esi
  void *v5; // eax
  HRESULT v6; // esi
  int v8; // eax
  int (__stdcall *v9)(RTL_SRWLOCK *, const struct _GUID *, void **); // edi
  HRESULT Service; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-24h]
  unsigned int v12; // [esp+0h] [ebp-24h]
  const struct _GUID *v13; // [esp+4h] [ebp-20h]
  const char *v14; // [esp+4h] [ebp-20h]
  int v15; // [esp+8h] [ebp-1Ch]
  IUnknown *punk[3]; // [esp+14h] [ebp-10h] BYREF
  int v17; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v4 = (char *)this - 20;
  if ( IsEqualGUID(v11, v13) )
  {
    v5 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>>(
                   v4,
                   riid,
                   (char **)ppvOut);
    v6 = (HRESULT)v5;
    if ( (int)v5 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      193,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v5,
      v12,
      v14,
      v15);
  }
  else
  {
    v17 = 0;
    v8 = *(_DWORD *)v4;
    punk[0] = 0;
    v9 = *(int (__stdcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))(v8 + 16);
    if ( v9 == CWRLObjectWithGITSite::GetSite )
      CWRLObjectWithGITSite::GetSite((RTL_SRWLOCK *)v4, &_GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
    else
      ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), char *, GUID *, IUnknown **))v9)(
        v9,
        v4,
        &_GUID_00000000_0000_0000_c000_000000000046,
        punk);
    v17 = 1;
    Service = IUnknown_QueryService(punk[0], guidService, riid, ppvOut);
    v17 = -1;
    v6 = Service;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)punk);
  }
  return v6;
}
