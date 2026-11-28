/*
 * XREFs of ??$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x101A376C
 * Callers:
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QAEJXZ @ 0x101A1D84 (-RuntimeClassInitialize@CActionExecutionBroker@@QAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@123@ABU_GUID@@PAPAX@Z @ 0x101A33A0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAct_ea_101A33A0.c)
 *     ??0CHostedFlyoutHandler@@QAE@XZ @ 0x101A3A5C (--0CHostedFlyoutHandler@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A4670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIUpda_ea_101A4670.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CHostedFlyoutHandler,Windows::ApplicationModel::Actions::IActionHandler,>(
        _DWORD *this)
{
  CHostedFlyoutHandler *v2; // eax
  int v3; // edi
  CHostedFlyoutHandler *v4; // esi

  *this = 0;
  v2 = (CHostedFlyoutHandler *)operator new(0x34u);
  if ( !v2 )
    return -2147024882;
  v4 = CHostedFlyoutHandler::CHostedFlyoutHandler(v2);
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>>(
         (int)v4 + 8,
         (int)&_GUID_3b52b746_6561_4abb_b920_9cc5a2006302,
         this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::IUpdateFilesResult,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>::Release((char *)v4 + 8);
  return v3;
}
