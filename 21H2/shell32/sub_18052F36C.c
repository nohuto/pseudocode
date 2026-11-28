/*
 * XREFs of sub_18052F36C @ 0x18052F36C
 * Callers:
 *     sub_18052ED30 @ 0x18052ED30 (sub_18052ED30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804A8110 @ 0x1804A8110 (sub_1804A8110.c)
 *     sub_18052EAFC @ 0x18052EAFC (sub_18052EAFC.c)
 *     sub_18052EBA4 @ 0x18052EBA4 (sub_18052EBA4.c)
 *     sub_18052EC88 @ 0x18052EC88 (sub_18052EC88.c)
 *     sub_18052ECE8 @ 0x18052ECE8 (sub_18052ECE8.c)
 *     sub_18052F13C @ 0x18052F13C (sub_18052F13C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18052F36C(void *a1, void *a2, __int64 a3, _QWORD *a4, _QWORD *a5, HDC hdc, void *a7)
{
  HDC CompatibleDC; // rbx
  unsigned int v10; // esi
  int v11; // r15d
  int v12; // r12d
  HGDIOBJ v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  int v21; // ebx
  int hDest; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+68h] [rbp-98h]
  HGDIOBJ h; // [rsp+70h] [rbp-90h]
  HGDIOBJ ha; // [rsp+70h] [rbp-90h]
  _BYTE pv[4]; // [rsp+78h] [rbp-88h] BYREF
  int wSrc; // [rsp+7Ch] [rbp-84h]
  int cy; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  HGDIOBJ v31[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v32; // [rsp+B0h] [rbp-50h]
  _QWORD *v33; // [rsp+B8h] [rbp-48h]
  _BYTE v34[4]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v35; // [rsp+C4h] [rbp-3Ch]
  unsigned int v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+CCh] [rbp-34h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  __m128i si128; // [rsp+E8h] [rbp-18h] BYREF

  v39 = -2LL;
  v32 = a4;
  v31[2] = a1;
  v33 = a5;
  v24 = 0;
  GetObjectW(a2, 32, pv);
  if ( !(unsigned int)sub_18052F13C(wSrc, cy, v30) )
  {
    v24 = 1;
    sub_1804A8110(wSrc, cy, v30);
  }
  CompatibleDC = CreateCompatibleDC(hdc);
  v10 = CompatibleDC == 0LL ? 0x80004005 : 0;
  v11 = 256;
  v12 = 256;
  if ( CompatibleDC )
  {
    v31[0] = SelectObject(hdc, a2);
    h = SelectObject(CompatibleDC, a7);
    si128 = _mm_load_si128((const __m128i *)&xmmword_18067D3C0);
    api_ms_win_shlwapi_ie_l1_1_0_197(CompatibleDC, &si128, 0xFFFFFFFFLL);
    if ( wSrc >= 256 || cy >= 256 )
    {
      BitBlt(CompatibleDC, 256 - wSrc, 256 - cy, wSrc, cy, hdc, 0, 0, 0xCC0020u);
    }
    else
    {
      if ( wSrc >= cy )
        v12 = (cy << 8) / wSrc;
      else
        v11 = (wSrc << 8) / cy;
      GdiAlphaBlend(CompatibleDC, 256 - v11, 256 - v12, v11, v12, hdc, 0, 0, wSrc, cy, (BLENDFUNCTION)16711680);
    }
    ha = SelectObject(CompatibleDC, h);
    SelectObject(hdc, v31[0]);
    DeleteDC(CompatibleDC);
    sub_18052EBA4((__int64)v31);
    v13 = v31[0];
    GdipScaleMatrix(v31[0], v14, v15, 0LL);
    GdipShearMatrix(v13, v16, v17, 1LL);
    GdipTranslateMatrix(v13, v18, v19, 1LL);
    v20 = GdipSetWorldTransform(*(_QWORD *)a3, v13);
    if ( v20 )
      *(_DWORD *)(a3 + 8) = v20;
    GetObjectW(ha, 32, v34);
    sub_18052EAFC((__int64)&si128, v35, v36, -v37, hDest, v38 + (int)(v37 * (v36 - 1)));
    sub_18052EC88(a3, (__int64)&si128);
    v21 = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(a3 + 8) = 0;
    GdipDisposeImage(si128.m128i_i64[1]);
    GdipDeleteMatrix(v13);
    v10 = v21 != 0 ? 0x80004005 : 0;
    if ( !v21 && v24 )
    {
      sub_18052ECE8(a3, v32);
      sub_18052ECE8(a3, v33);
    }
  }
  return v10;
}
