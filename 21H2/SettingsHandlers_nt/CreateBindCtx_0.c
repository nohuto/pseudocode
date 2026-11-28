/*
 * XREFs of CreateBindCtx_0 @ 0x1802291AB
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1801BB7E8 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1801BB920 (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
