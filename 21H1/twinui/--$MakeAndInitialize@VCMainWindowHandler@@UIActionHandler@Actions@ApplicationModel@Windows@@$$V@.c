/*
 * XREFs of ??$MakeAndInitialize@VCMainWindowHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x101A27A7
 * Callers:
 *     ?RuntimeClassInitialize@CActionExecutionBroker@@QAEJXZ @ 0x101A1D84 (-RuntimeClassInitialize@CActionExecutionBroker@@QAEJXZ.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x101A26E5 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@A.c)
 *     ??0CMainWindowHandler@@QAE@XZ @ 0x101A29D4 (--0CMainWindowHandler@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x101A3230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFile_ea_101A3230.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CMainWindowHandler,Windows::ApplicationModel::Actions::IActionHandler,>(
        _DWORD *this)
{
  CMainWindowHandler *v2; // eax
  int v3; // edi
  CMainWindowHandler *v4; // esi

  *this = 0;
  v2 = (CMainWindowHandler *)operator new(0x1Cu);
  if ( !v2 )
    return -2147024882;
  v4 = CMainWindowHandler::CMainWindowHandler(v2);
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler>>(
         (int)v4 + 8,
         (int)&_GUID_3b52b746_6561_4abb_b920_9cc5a2006302,
         this);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Provider::IFileUpdateRequestDeferral>::Release((char *)v4 + 8);
  return v3;
}
