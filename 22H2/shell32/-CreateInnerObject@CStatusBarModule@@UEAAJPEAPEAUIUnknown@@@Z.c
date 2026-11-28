/*
 * XREFs of ?CreateInnerObject@CStatusBarModule@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18002C570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CStatusBarModule::CreateInnerObject(CStatusBarModule *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CStatusBarModuleInner,&unsigned short const near * const g_szStatusBarModuleInner>((void **)a2);
}
