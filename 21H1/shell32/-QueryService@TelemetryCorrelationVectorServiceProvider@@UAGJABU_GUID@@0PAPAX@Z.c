/*
 * XREFs of ?QueryService@TelemetryCorrelationVectorServiceProvider@@UAGJABU_GUID@@0PAPAX@Z @ 0x699699B0
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UAGJABU_GUID@@0PAPAX@Z @ 0x6992A280 (-QueryService@CDesktopBrowser@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x6995598E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithG.c)
 *     ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x69A369A3 (--$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

int __stdcall TelemetryCorrelationVectorServiceProvider::QueryService(
        TelemetryCorrelationVectorServiceProvider *this,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppvOut)
{
  char v4; // bl
  int Service; // eax
  int v6; // esi
  const struct _GUID *v8; // [esp+0h] [ebp-Ch]
  const struct _GUID *v9; // [esp+4h] [ebp-8h]
  IUnknown *punk; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  punk = 0;
  if ( IsEqualGUID(v8, v9) )
  {
    Service = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>(
                (char *)this - 20,
                (int)riid,
                ppvOut);
  }
  else
  {
    CWRLObjectWithGITSite::Site<IUnknown>(&punk);
    v4 = 3;
    Service = IUnknown_QueryService(punk, guidService, riid, ppvOut);
  }
  v6 = Service;
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
  return v6;
}
