/*
 * XREFs of ?Init@CThreadBindCtxLifetime@@QAEJPAUIBindCtx@@PAUIUnknown@@PBG@Z @ 0x69974E8A
 * Callers:
 *     _TBCRegisterObjectParam@12 @ 0x69974DE4 (_TBCRegisterObjectParam@12.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x69974CF5 (BindCtx_RegisterObjectParam.c)
 */

int __thiscall CThreadBindCtxLifetime::Init(
        CThreadBindCtxLifetime *this,
        struct IBindCtx *a2,
        struct IUnknown *a3,
        const unsigned __int16 *a4)
{
  int result; // eax

  result = SHStrDupW(L"SyncShellExecute", (LPWSTR *)this + 3);
  if ( result >= 0 )
    return BindCtx_RegisterObjectParam(a2, 0, (LPBC *)this + 2);
  return result;
}
