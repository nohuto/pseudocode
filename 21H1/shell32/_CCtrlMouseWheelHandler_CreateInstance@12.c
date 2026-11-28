/*
 * XREFs of _CCtrlMouseWheelHandler_CreateInstance@12 @ 0x69BAFB20
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SGJABU_GUID@@PAPAX@Z @ 0x69BAD308 (-CreateInstance@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePoli.c)
 */

int __stdcall CCtrlMouseWheelHandler_CreateInstance(int a1, IID *riid, void **ppv)
{
  if ( a1 )
    return -2147221232;
  else
    return CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::CreateInstance(riid, ppv);
}
