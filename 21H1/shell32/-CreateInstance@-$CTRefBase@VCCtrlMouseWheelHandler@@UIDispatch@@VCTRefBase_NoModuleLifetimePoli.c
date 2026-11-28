/*
 * XREFs of ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJABU_GUID@@PAPAX@Z @ 0x69BAD308
 * Callers:
 *     _CCtrlMouseWheelHandler_CreateInstance@12 @ 0x69BAFB20 (_CCtrlMouseWheelHandler_CreateInstance@12.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UAGKXZ @ 0x69B198E0 (-Release@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@U.c)
 *     ?Create@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJPAPAVCCtrlMouseWheelHandler@@@Z @ 0x69BAD2BD (-Create@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SG.c)
 */

int __fastcall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::CreateInstance(
        IID *riid,
        void **ppv)
{
  int v4; // esi
  void *that; // [esp+Ch] [ebp-4h] BYREF

  *ppv = 0;
  v4 = CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Create(&that);
  if ( v4 >= 0 )
  {
    v4 = QISearch(that, &`CCtrlMouseWheelHandler::QueryInterface'::`2'::qit, riid, ppv);
    CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Release((volatile signed __int32 *)that);
  }
  return v4;
}
