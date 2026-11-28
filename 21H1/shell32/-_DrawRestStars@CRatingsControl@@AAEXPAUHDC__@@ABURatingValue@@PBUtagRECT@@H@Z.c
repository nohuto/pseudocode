/*
 * XREFs of ?_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA9C9
 * Callers:
 *     ?_Draw@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA7E7 (-_Draw@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 *     ?_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA8D1 (-_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetStars@RatingValue@@QBEIXZ @ 0x6999733B (-GetStars@RatingValue@@QBEIXZ.c)
 *     ?ImageList_MirroredDraw@@YGHPAUIImageList@@HPAUHDC__@@HHI@Z @ 0x69A5E5E7 (-ImageList_MirroredDraw@@YGHPAUIImageList@@HPAUHDC__@@HHI@Z.c)
 *     ?_SetDrawIncr@CRatingsControl@@AAEXPAJ0PBUtagRECT@@PAUHDC__@@@Z @ 0x69BBB4AD (-_SetDrawIncr@CRatingsControl@@AAEXPAJ0PBUtagRECT@@PAUHDC__@@@Z.c)
 *     ?AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z @ 0x69BE8E98 (-AdjustRectForPropCtrlFlags@@YGXHHHPAUtagRECT@@@Z.c)
 *     _ImageList_Draw@24 @ 0x69CEE41F (_ImageList_Draw@24.c)
 */

void __thiscall CRatingsControl::_DrawRestStars(
        CRatingsControl *this,
        HDC a2,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        char a5)
{
  int v6; // edx
  int v7; // edx
  unsigned int v8; // esi
  int v9; // edi
  unsigned int Stars; // eax
  unsigned int v11; // edx
  int v12; // edi
  unsigned int j; // esi
  bool v14; // cf
  int v15; // eax
  int v16; // [esp+0h] [ebp-38h]
  int v17; // [esp+0h] [ebp-38h]
  struct tagRECT *v18; // [esp+4h] [ebp-34h]
  unsigned int v19; // [esp+4h] [ebp-34h]
  int v20; // [esp+10h] [ebp-28h] BYREF
  unsigned int v21; // [esp+14h] [ebp-24h]
  int i; // [esp+18h] [ebp-20h]
  int x; // [esp+1Ch] [ebp-1Ch] BYREF
  HDC hdc; // [esp+20h] [ebp-18h]
  struct tagRECT rc; // [esp+24h] [ebp-14h] BYREF

  hdc = a2;
  v6 = *((_DWORD *)this + 20);
  rc = *a4;
  AdjustRectForPropCtrlFlags(*(_DWORD *)(v6 + 12), &rc, v16, v18);
  v7 = *(_DWORD *)(*((_DWORD *)this + 20) + 20);
  i = *(_DWORD *)(((a5 & 2) != 0 ? 0x10 : 0) + v7 + 4);
  v21 = *(_DWORD *)(((a5 & 2) != 0 ? 0xC : 0) + v7);
  CRatingsControl::_SetDrawIncr(this, &x, &v20, &rc, a2);
  if ( (*((_DWORD *)this + 37) & 0x200) == 0 || (GetLayout(a2) & 1) != 0 )
  {
    v12 = x;
    for ( j = 0; j < 5; ++j )
    {
      v14 = j < RatingValue::GetStars(a3);
      v15 = i;
      if ( !v14 )
        v15 = v21;
      ImageList_Draw(*((HIMAGELIST *)this + 18), v15, hdc, v12, rc.top, 1u);
      v12 += v20;
    }
  }
  else
  {
    v8 = 0;
    if ( *((_DWORD *)this + 19) )
    {
      v9 = x;
      do
      {
        Stars = RatingValue::GetStars(a3);
        v11 = i;
        if ( v8 >= Stars )
          v11 = v21;
        ImageList_MirroredDraw(v11, *((int **)this + 19), (struct IImageList *)hdc, v9, (HDC)rc.top, 1, v17, v19);
        v9 += v20;
        ++v8;
      }
      while ( v8 < 5 );
    }
  }
}
