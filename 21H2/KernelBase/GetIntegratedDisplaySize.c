/*
 * XREFs of GetIntegratedDisplaySize @ 0x180082090
 * Callers:
 *     <none>
 * Callees:
 *     sqrt_0 @ 0x1800B71FB (sqrt_0.c)
 */

HRESULT __cdecl GetIntegratedDisplaySize(double *sizeInInches)
{
  NTSTATUS v2; // eax
  HRESULT result; // eax
  double v4; // xmm0_8
  ULONG v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  if ( !sizeInInches )
    return -2147024809;
  v6 = 0LL;
  v2 = RtlQueryWnfStateData(&v5, WNF_DX_INTERNAL_PANEL_DIMENSIONS, GetIntegratedDisplaySizeWNFCallback, &v6, 0LL);
  if ( v2 < 0 )
    return v2 | 0x10000000;
  if ( !(_DWORD)v6 || !HIDWORD(v6) )
    return -2147467262;
  v4 = sqrt_0((double)((int)v6 * (int)v6 + HIDWORD(v6) * HIDWORD(v6)));
  result = 0;
  *sizeInInches = v4 / 25.4;
  return result;
}
