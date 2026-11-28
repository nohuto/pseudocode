/*
 * XREFs of ?_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA8D1
 * Callers:
 *     ?_Draw@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA7E7 (-_Draw@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetStars@RatingValue@@QBEIXZ @ 0x6999733B (-GetStars@RatingValue@@QBEIXZ.c)
 *     ?_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA9C9 (-_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 *     ?_SetDrawIncr@CRatingsControl@@AAEXPAJ0PBUtagRECT@@PAUHDC__@@@Z @ 0x69BBB4AD (-_SetDrawIncr@CRatingsControl@@AAEXPAJ0PBUtagRECT@@PAUHDC__@@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98 (-AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z.c)
 *     _ImageList_Draw@24 @ 0x69CEE41F (_ImageList_Draw@24.c)
 */

void __thiscall CRatingsControl::_DrawEditStars(
        CRatingsControl *this,
        HDC a2,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        int a5)
{
  bool v6; // al
  int v7; // edx
  HDC v8; // edi
  unsigned int i; // esi
  int v10; // edx
  unsigned int Stars; // eax
  int v12; // ecx
  unsigned int v13; // edx
  int v14; // eax
  int v15; // [esp+0h] [ebp-28h]
  struct tagRECT *v16; // [esp+4h] [ebp-24h]
  int v17; // [esp+Ch] [ebp-1Ch] BYREF
  HDC hdcDst; // [esp+10h] [ebp-18h] BYREF
  struct tagRECT rc; // [esp+14h] [ebp-14h] BYREF

  v6 = (*((_BYTE *)this + 148) & 2) == 0;
  hdcDst = a2;
  if ( (a5 & 6) != 0 && v6 )
  {
    v7 = *((_DWORD *)this + 20);
    rc = *a4;
    AdjustRectForPropCtrlFlags(*(_DWORD *)(v7 + 12), &rc, v15, v16);
    v8 = hdcDst;
    CRatingsControl::_SetDrawIncr(this, (int *)&hdcDst, &v17, &rc, hdcDst);
    for ( i = 0; i < 5; ++i )
    {
      v10 = 5;
      do
      {
        if ( *((_DWORD *)this + 42) >= (unsigned int)dword_6985E488[v10] )
          break;
        --v10;
      }
      while ( v10 );
      Stars = RatingValue::GetStars(a3);
      v12 = *(_DWORD *)(*((_DWORD *)this + 20) + 20);
      if ( i >= v13 )
        v14 = *(_DWORD *)((i < Stars ? 0xC : 0) + v12 + 12);
      else
        v14 = *(_DWORD *)((i < Stars ? 4 : 0) + v12 + 16);
      ImageList_Draw(*((HIMAGELIST *)this + 18), v14, v8, (int)hdcDst, rc.top, 0);
      hdcDst = (HDC)((char *)hdcDst + v17);
    }
  }
  else
  {
    CRatingsControl::_DrawRestStars(this, a2, a3, a4, a5);
  }
}
