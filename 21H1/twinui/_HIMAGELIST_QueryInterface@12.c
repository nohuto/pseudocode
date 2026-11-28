/*
 * XREFs of _HIMAGELIST_QueryInterface@12 @ 0x1019CA1D
 * Callers:
 *     _CreateBitmapFromIcon@20 @ 0x103CDD37 (_CreateBitmapFromIcon@20.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __GetProcFromComCtl32@8 @ 0x1019CC1B (__GetProcFromComCtl32@8.c)
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  int v3; // ecx
  wil::TraceLoggingProvider *v4; // esi
  int v5; // edi

  v4 = dword_1043B954;
  v5 = v3;
  if ( dword_1043B954 == (wil::TraceLoggingProvider *)-1 )
  {
    _GetProcFromComCtl32(&dword_1043B954, "HIMAGELIST_QueryInterface");
    v4 = dword_1043B954;
  }
  if ( v4 )
    return ((int (__thiscall *)(wil::TraceLoggingProvider *, int, GUID *, HIMAGELIST))v4)(
             v4,
             v5,
             &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
             himl);
  else
    return -2147467259;
}
