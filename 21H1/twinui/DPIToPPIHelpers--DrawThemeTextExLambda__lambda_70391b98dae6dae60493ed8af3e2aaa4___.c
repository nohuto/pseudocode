/*
 * XREFs of DPIToPPIHelpers::DrawThemeTextExLambda__lambda_70391b98dae6dae60493ed8af3e2aaa4___ @ 0x103D6F60
 * Callers:
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAUtagRECT@@PAU_DTTOPTS@@@Z @ 0x103D70EA (-DrawThemeTextExPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAUtagRE.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 */

HRESULT __fastcall DPIToPPIHelpers::DrawThemeTextExLambda__lambda_70391b98dae6dae60493ed8af3e2aaa4___(
        HTHEME hTheme,
        HDC hdc,
        int a3,
        int iStateId,
        LPCWSTR pszText,
        int cchText,
        DWORD dwTextFlags,
        LPRECT pRect,
        DTTOPTS *pOptions,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14)
{
  DTTOPTS *v16; // eax
  size_t v18; // [esp-4h] [ebp-4Ch]
  _DWORD v19[16]; // [esp+8h] [ebp-40h] BYREF

  LODWORD(v18) = 64;
  memset(v19, 0, v18);
  v16 = pOptions;
  v19[0] = 64;
  if ( !pOptions )
    v16 = (DTTOPTS *)v19;
  v16->dwFlags |= 0x3000u;
  v16->pfnDrawTextCallback = (DTT_CALLBACK_PROC)CCLambdaAdapter<int (__stdcall *)(HDC__ *,unsigned short *,int,tagRECT *,unsigned int,long),6>::Adapt<_lambda_70391b98dae6dae60493ed8af3e2aaa4_>;
  *((_DWORD *)&v16->pfnDrawTextCallback + 1) = &a10;
  return DrawThemeTextEx(hTheme, hdc, 14, iStateId, pszText, cchText, dwTextFlags, pRect, v16);
}
