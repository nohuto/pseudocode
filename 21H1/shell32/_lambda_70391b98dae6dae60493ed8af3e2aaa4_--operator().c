/*
 * XREFs of _lambda_70391b98dae6dae60493ed8af3e2aaa4_::operator() @ 0x69D05BF3
 * Callers:
 *     ??$Adapt@V_lambda_70391b98dae6dae60493ed8af3e2aaa4_@@@?$CCLambdaAdapter@P6GHPAUHDC__@@PAGHPAUtagRECT@@IJ@Z$05@@SGHPAUHDC__@@PAGHPAUtagRECT@@IJ@Z @ 0x69D05B70 (--$Adapt@V_lambda_70391b98dae6dae60493ed8af3e2aaa4_@@@-$CCLambdaAdapter@P6GHPAUHDC__@@PAGHPAUtag.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ScaleByDPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x69D05EC8 (-ScaleByDPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z @ 0x69D05F03 (-ScaleByPPI@DPIToPPIHelpers@@YGHHPAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z @ 0x69D05F69 (-ScaleBySpecificDPI@DPIToPPIHelpers@@YGHHHW4ScaleModifier@1@@Z.c)
 */

int __thiscall lambda_70391b98dae6dae60493ed8af3e2aaa4_::operator()(
        int **this,
        HDC hdc,
        WCHAR *a3,
        int cchText,
        tagRECT *a5,
        UINT format)
{
  HGDIOBJ CurrentObject; // edi
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  _DWORD *v11; // edx
  int *v12; // ecx
  int v13; // eax
  HFONT FontIndirectW; // eax
  HFONT v15; // esi
  HGDIOBJ v16; // edi
  size_t v18; // [esp-4h] [ebp-78h]
  _DWORD pv[23]; // [esp+14h] [ebp-60h] BYREF

  CurrentObject = GetCurrentObject(hdc, 6u);
  if ( !CurrentObject )
    return 1;
  LODWORD(v18) = 92;
  memset(pv, 0, v18);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
    return 1;
  v9 = **this;
  if ( v9 == 1 )
  {
    v10 = DPIToPPIHelpers::ScaleByPPI(*this[2], *this[3], 1);
LABEL_9:
    *this[1] = v10;
    goto LABEL_10;
  }
  if ( !v9 )
  {
    v11 = (_DWORD *)*this[4];
    if ( v11 )
      v10 = DPIToPPIHelpers::ScaleBySpecificDPI(*this[2], *v11, 1);
    else
      v10 = DPIToPPIHelpers::ScaleByDPI(*this[2], *this[3], v8);
    goto LABEL_9;
  }
LABEL_10:
  v12 = this[2];
  v13 = *this[1];
  if ( v13 == *v12 && v13 == pv[0] )
  {
    DrawTextExW(hdc, a3, cchText, a5, format, 0);
  }
  else
  {
    *v12 = v13;
    FontIndirectW = CreateFontIndirectW((const LOGFONTW *)this[2]);
    v15 = FontIndirectW;
    if ( FontIndirectW )
    {
      v16 = SelectObject(hdc, FontIndirectW);
      DrawTextExW(hdc, a3, cchText, a5, format, 0);
      SelectObject(hdc, v16);
      DeleteObject(v15);
    }
  }
  return 1;
}
