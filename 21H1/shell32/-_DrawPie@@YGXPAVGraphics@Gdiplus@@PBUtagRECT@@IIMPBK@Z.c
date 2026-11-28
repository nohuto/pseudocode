/*
 * XREFs of ?_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z @ 0x69C25C34
 * Callers:
 *     _DrawPie@20 @ 0x69C25EE4 (_DrawPie@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ??0SolidBrush@Gdiplus@@QAE@ABVColor@1@@Z @ 0x69AD9B79 (--0SolidBrush@Gdiplus@@QAE@ABVColor@1@@Z.c)
 *     ?AddArc@GraphicsPath@Gdiplus@@QAE?AW4Status@2@HHHHMM@Z @ 0x69C25B88 (-AddArc@GraphicsPath@Gdiplus@@QAE-AW4Status@2@HHHHMM@Z.c)
 *     ?FillPie@Graphics@Gdiplus@@QAE?AW4Status@2@PBVBrush@2@HHHHMM@Z @ 0x69C25BC3 (-FillPie@Graphics@Gdiplus@@QAE-AW4Status@2@PBVBrush@2@HHHHMM@Z.c)
 *     ?SetClip@Graphics@Gdiplus@@QAE?AW4Status@2@ABVRect@2@W4CombineMode@2@@Z @ 0x69C25C04 (-SetClip@Graphics@Gdiplus@@QAE-AW4Status@2@ABVRect@2@W4CombineMode@2@@Z.c)
 */

void __userpurge _DrawPie(
        int *a1@<edx>,
        _DWORD *a2@<ecx>,
        struct Gdiplus::Graphics *a3,
        const struct tagRECT *a4,
        unsigned int a5,
        unsigned int a6,
        float a7,
        const unsigned int *a8)
{
  struct Gdiplus::Graphics *v10; // ecx
  int v11; // edi
  double v12; // st7
  int v13; // eax
  int v14; // eax
  char *v15; // eax
  int PathLastPoint; // eax
  int v17; // edx
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  int v22; // edx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  DWORD SysColor; // eax
  double v29; // st7
  int v30; // edi
  double v31; // st6
  int v32; // eax
  _DWORD v33[4]; // [esp+18h] [ebp-60h] BYREF
  _DWORD v34[4]; // [esp+28h] [ebp-50h] BYREF
  char v35[4]; // [esp+38h] [ebp-40h] BYREF
  int v36; // [esp+3Ch] [ebp-3Ch]
  int v37; // [esp+40h] [ebp-38h]
  int v38; // [esp+44h] [ebp-34h]
  unsigned int v39; // [esp+48h] [ebp-30h] BYREF
  int v40; // [esp+4Ch] [ebp-2Ch]
  float v41; // [esp+50h] [ebp-28h]
  float v42[2]; // [esp+54h] [ebp-24h] BYREF
  int v43; // [esp+5Ch] [ebp-1Ch] BYREF
  int v44; // [esp+60h] [ebp-18h]
  int v45; // [esp+74h] [ebp-4h]

  *(float *)&v39 = -1.7014118e38;
  Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v35, (const struct Gdiplus::Color *)&v39);
  v45 = 0;
  v10 = a3;
  *(float *)&v38 = (float)(unsigned int)a3;
  v11 = a1[3] - a1[1] - (_DWORD)a4 - 1;
  v12 = *(float *)&v38 * 360.0 / 1000.0;
  v13 = a1[2] - *a1 - 1;
  v38 = v11;
  v40 = v13;
  *(float *)&v39 = v12;
  if ( (unsigned int)a3 > 0x1F4 )
  {
    v14 = GdipSetSolidFillColor(v36, -15511443);
    if ( v14 )
      v37 = v14;
    v43 = 0;
    v44 = GdipCreatePath(0, &v43);
    v15 = (char *)a4 + a1[1];
    v41 = *(float *)&v39 - 180.0;
    Gdiplus::GraphicsPath::AddArc(&v43, *a1, (int)v15, v40, v11, COERCE_INT(0.0), SLODWORD(v41));
    v42[1] = 0.0;
    v42[0] = 0.0;
    PathLastPoint = GdipGetPathLastPoint(v43, v42);
    if ( PathLastPoint )
      v44 = PathLastPoint;
    v17 = a1[1];
    v18 = a1[2] - (int)v42[0];
    v34[0] = (int)v42[0];
    v19 = a1[3] - v17;
    v34[2] = v18;
    v34[3] = v19;
    v34[1] = v17;
    Gdiplus::Graphics::SetClip(a2, v34, v18);
    v20 = GdipFillEllipseI(*a2, v36, *a1, (char *)a4 + a1[1], v40, v11);
    if ( v20 )
      a2[1] = v20;
    v21 = *a1;
    v22 = a1[1];
    v33[2] = a1[2] - *a1;
    v23 = a1[3] - v22;
    v33[0] = v21;
    v33[3] = v23;
    v33[1] = v22;
    Gdiplus::Graphics::SetClip(a2, v33, v21);
    GdipDeletePath(v43);
    v10 = a3;
  }
  if ( (unsigned int)v10 < 0x3E8 )
  {
    v24 = GdipSetSolidFillColor(v36, -5460820);
    if ( v24 )
      v37 = v24;
    v25 = GdipFillEllipseI(*a2, v36, *a1, a1[1], v40, v11);
    if ( v25 )
      a2[1] = v25;
  }
  v26 = GdipSetSolidFillColor(v36, -14245670);
  if ( v26 )
    v37 = v26;
  if ( a3 == (struct Gdiplus::Graphics *)1000 )
  {
    v27 = GdipFillEllipseI(*a2, v36, *a1, a1[1], v40, v11);
    if ( v27 )
      a2[1] = v27;
  }
  else if ( a3 )
  {
    Gdiplus::Graphics::FillPie(a2, (int)v35, *a1, a1[1], v40, v11, COERCE_INT(180.0), v39);
  }
  SysColor = GetSysColor(5);
  v39 = BYTE2(SysColor) | ((BYTE1(SysColor) | ((SysColor | 0xFFFFFF00) << 8)) << 8);
  GdipSetSolidFillColor(v36, v39);
  v41 = (float)v38;
  v29 = v41 * 0.199999988079071;
  v41 = (float)a1[1];
  v30 = (int)(v41 + v29);
  v41 = (float)v40;
  v31 = 0.199999988079071 * v41;
  v41 = (float)*a1;
  v32 = GdipFillEllipseI(*a2, v36, (int)(v41 + v31), v30, v40 - (int)(v31 + v31), v38 - (int)(v29 + v29));
  if ( v32 )
    a2[1] = v32;
  GdipDeleteBrush(v36);
}
