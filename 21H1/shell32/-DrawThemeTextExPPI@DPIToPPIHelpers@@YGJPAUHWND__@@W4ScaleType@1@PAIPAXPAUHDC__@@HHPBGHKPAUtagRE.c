/*
 * XREFs of ?DrawThemeTextExPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAUtagRECT@@PAU_DTTOPTS@@@Z @ 0x69D05D1A
 * Callers:
 *     s_DrawThemeTextPPIAware @ 0x69D046DD (s_DrawThemeTextPPIAware.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAU_DTTOPTS@@PAUtagRECT@@7@Z @ 0x69D05E0B (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAU_D.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     DPIToPPIHelpers::DrawThemeTextExLambda__lambda_70391b98dae6dae60493ed8af3e2aaa4___ @ 0x69D05B90 (DPIToPPIHelpers--DrawThemeTextExLambda__lambda_70391b98dae6dae60493ed8af3e2aaa4___.c)
 */

HRESULT __fastcall DPIToPPIHelpers::DrawThemeTextExPPI(
        int a1,
        int a2,
        char a3,
        void *a4,
        HDC hdc,
        int a6,
        int iStateId,
        const WCHAR *a8,
        int cchText,
        DWORD dwTextFlags,
        tagRECT *a11,
        DTTOPTS *a12)
{
  HDC v12; // ebx
  HGDIOBJ CurrentObject; // esi
  _BYTE v15[24]; // [esp-14h] [ebp-BCh] BYREF
  _DWORD v16[5]; // [esp+10h] [ebp-98h] BYREF
  HTHEME hTheme; // [esp+24h] [ebp-84h]
  LPCWSTR pszText; // [esp+28h] [ebp-80h]
  LPRECT pRect; // [esp+2Ch] [ebp-7Ch]
  DTTOPTS *pOptions; // [esp+30h] [ebp-78h]
  int v21; // [esp+34h] [ebp-74h] BYREF
  int v22; // [esp+38h] [ebp-70h] BYREF
  int v23; // [esp+3Ch] [ebp-6Ch] BYREF
  _DWORD pv[25]; // [esp+40h] [ebp-68h] BYREF

  v12 = hdc;
  hTheme = a4;
  pszText = a8;
  pRect = a11;
  v23 = a2;
  v21 = a1;
  pOptions = a12;
  CurrentObject = GetCurrentObject(hdc, 6u);
  if ( !CurrentObject )
    return -2147024882;
  *(_DWORD *)&v15[16] = 92;
  memset(pv, 0, *(size_t *)&v15[16]);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
    return -2147467259;
  v22 = pv[0];
  v16[0] = &v23;
  v16[1] = &v22;
  v16[2] = pv;
  v16[3] = &v21;
  v16[4] = &a3;
  qmemcpy(v15, v16, 0x14u);
  return DPIToPPIHelpers::DrawThemeTextExLambda__lambda_70391b98dae6dae60493ed8af3e2aaa4___(
           hTheme,
           v12,
           0,
           iStateId,
           pszText,
           cchText,
           dwTextFlags,
           pRect,
           pOptions,
           v15[0],
           *(int *)&v15[4],
           *(int *)&v15[8],
           *(int *)&v15[12],
           *(int *)&v15[16]);
}
