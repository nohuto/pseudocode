/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10207630
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@Details@WRL@Microsoft@@W3AGJABU_GUID@@PAPAX@Z @ 0x10158980 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStat.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@Details@WRL@Microsoft@@W7AGJABU_GUID@@PAPAX@Z @ 0x10158990 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10158990.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCallback@@UIImageDownloadTask@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x102063A3 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBindStatusCall.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>>(
           a1,
           a2,
           a3);
}
