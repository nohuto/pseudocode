/*
 * XREFs of ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAU_DTTOPTS@@PAUtagRECT@@7@Z @ 0x103D71DB
 * Callers:
 *     s_DrawThemeTextPPIAware @ 0x103D5A9D (s_DrawThemeTextPPIAware.c)
 *     s_OnMeasureItem @ 0x103D6B3A (s_OnMeasureItem.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAUtagRECT@@PAU_DTTOPTS@@@Z @ 0x103D70EA (-DrawThemeTextExPPI@DPIToPPIHelpers@@YGJPAUHWND__@@W4ScaleType@1@PAIPAXPAUHDC__@@HHPBGHKPAUtagRE.c)
 */

HRESULT __fastcall DPIToPPIHelpers::GetThemeTextExtentPPI(
        int a1,
        int a2,
        char a3,
        void *a4,
        HDC a5,
        int a6,
        int a7,
        const WCHAR *a8,
        int a9,
        int a10,
        int a11,
        LONG *a12,
        int a13)
{
  int v13; // esi
  int v14; // ecx
  HRESULT result; // eax
  _DWORD *lParam_high; // edi
  size_t v17; // [esp-4h] [ebp-88h]
  DTTOPTS v18; // [esp+10h] [ebp-74h] BYREF
  int v19; // [esp+58h] [ebp-2Ch]
  int v20; // [esp+5Ch] [ebp-28h]
  void *v21; // [esp+60h] [ebp-24h]
  HDC v22; // [esp+64h] [ebp-20h]
  const WCHAR *v23; // [esp+68h] [ebp-1Ch]
  tagRECT v24; // [esp+6Ch] [ebp-18h] BYREF

  v21 = a4;
  v22 = a5;
  v23 = a8;
  HIDWORD(v18.lParam) = a13;
  v20 = a2;
  memset(&v24, 0, sizeof(v24));
  v19 = a1;
  if ( a12 )
  {
    v24.left = *a12;
    v24.top = a12[1];
    v24.right = a12[2];
    v24.bottom = a12[3];
  }
  LODWORD(v17) = 64;
  v13 = 0;
  memset(&v18, 0, v17);
  v18.dwSize = 64;
  if ( a11 )
    v13 = *(_DWORD *)(a11 + 4);
  v18.dwFlags = v13 | 0x200;
  result = DPIToPPIHelpers::DrawThemeTextExPPI(v19, v20, a3, v21, v22, v14, a7, v23, a9, a10 | 0x400, &v24, &v18);
  lParam_high = (_DWORD *)HIDWORD(v18.lParam);
  *(_DWORD *)HIDWORD(v18.lParam) = v24.left;
  *++lParam_high = v24.top;
  *++lParam_high = v24.right;
  lParam_high[1] = v24.bottom;
  return result;
}
