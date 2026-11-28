/*
 * XREFs of CreateBindCtx_0 @ 0x180227C0B
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1801BAA08 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1801BAB40 (BindCtx_SetMode.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CreateBindCtx_0(DWORD reserved, LPBC *ppbc)
{
  return CreateBindCtx(reserved, ppbc);
}
