/*
 * XREFs of ?v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BD8B0
 * Callers:
 *     ?_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BC7D3 (-_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?WindowlessDraw@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x698BD7C0 (-WindowlessDraw@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z @ 0x698BD0C0 (-v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z.c)
 *     _ImageList_GetImageCount@4 @ 0x698BDC22 (_ImageList_GetImageCount@4.c)
 *     ?CalculateSize@CIconListControl@@AAEXXZ @ 0x698BE067 (-CalculateSize@CIconListControl@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z @ 0x69984F2E (-allocate@cotaskmem_allocator@details@wil@@SGPAXI@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ImageList_GetMirrored@@YGJPAU_IMAGELIST@@PAPAUIImageList@@@Z @ 0x69A5E4D0 (-ImageList_GetMirrored@@YGJPAU_IMAGELIST@@PAPAUIImageList@@@Z.c)
 *     ?ImageList_MirroredDraw@@YGHPAUIImageList@@HPAUHDC__@@HHI@Z @ 0x69A5E5E7 (-ImageList_MirroredDraw@@YGHPAUIImageList@@HPAUHDC__@@HHI@Z.c)
 *     _ImageList_Draw@24 @ 0x69CEE41F (_ImageList_Draw@24.c)
 */

char *__thiscall CIconListControl::v_DrawContent(WCHAR *this, HDC a2, RECT *lprcSrc, int a4, int a5)
{
  WCHAR *v5; // edi
  int ImageCount; // esi
  int v7; // eax
  LONG v8; // eax
  int v9; // ecx
  LONG left; // ecx
  LONG v11; // eax
  char *Mirrored; // eax
  int v14; // edi
  int v15; // edx
  bool v16; // zf
  const WCHAR *v17; // esi
  int v18; // ecx
  int *v19; // eax
  WCHAR *v20; // eax
  const WCHAR *DrawTextFlags; // eax
  COLORREF TextColor; // eax
  size_t v23; // [esp-4h] [ebp-64h]
  struct _IMAGELIST *v24; // [esp-4h] [ebp-64h]
  struct IImageList **v25; // [esp+4h] [ebp-5Ch]
  const char *v26; // [esp+4h] [ebp-5Ch]
  int v27; // [esp+8h] [ebp-58h]
  int v28; // [esp+10h] [ebp-50h]
  int v29; // [esp+14h] [ebp-4Ch]
  LONG v30; // [esp+18h] [ebp-48h]
  LPCWSTR lpchText; // [esp+20h] [ebp-40h] BYREF
  int v32; // [esp+24h] [ebp-3Ch] BYREF
  char *i; // [esp+28h] [ebp-38h]
  int v34; // [esp+2Ch] [ebp-34h]
  char v35; // [esp+33h] [ebp-2Dh]
  _DWORD v36[2]; // [esp+34h] [ebp-2Ch] BYREF
  tagRECT rcDst; // [esp+3Ch] [ebp-24h] BYREF
  _DWORD v38[4]; // [esp+4Ch] [ebp-14h] BYREF
  int v39; // [esp+5Ch] [ebp-4h]

  v5 = this;
  lpchText = this;
  CIconListControl::CalculateSize((CIconListControl *)this);
  v24 = (struct _IMAGELIST *)*((_DWORD *)v5 + 53);
  v34 = 0;
  v29 = *((_DWORD *)v5 + 60) + *((_DWORD *)v5 + 58);
  ImageCount = ImageList_GetImageCount(v24);
  v35 = 0;
  v7 = *((_DWORD *)v5 + 62);
  v28 = ImageCount;
  if ( v7 > 0 )
  {
    if ( v7 >= ImageCount )
      goto LABEL_9;
    ImageCount = *((_DWORD *)v5 + 62);
    goto LABEL_8;
  }
  if ( v7 == -1
    && lprcSrc->right - lprcSrc->left < ImageCount * *((_DWORD *)v5 + 58) + *((_DWORD *)v5 + 60) * (ImageCount - 1) )
  {
    v8 = (*((_DWORD *)v5 + 60) + lprcSrc->right - lprcSrc->left) / v29;
    v35 = 1;
    ImageCount = v8;
    *((_BYTE *)v5 + 260) = 1;
    v28 = v8;
    if ( v8 > 1 )
    {
      ImageCount = v8 - 1;
LABEL_8:
      v28 = ImageCount;
    }
  }
LABEL_9:
  v9 = *((_DWORD *)v5 + 63);
  v36[0] = v9;
  if ( ImageCount > v9 )
  {
    v9 = ImageCount;
    v36[0] = ImageCount;
  }
  v32 = (lprcSrc->bottom - *((_DWORD *)v5 + 59) - lprcSrc->top) / 2;
  if ( a5 )
  {
    v16 = *((_BYTE *)v5 + 229) == 0;
    v34 = v29 * v9;
    if ( !v16 )
      v34 = -(v29 * v9);
    goto LABEL_31;
  }
  left = lprcSrc->left;
  v30 = lprcSrc->left;
  if ( !*((_BYTE *)v5 + 229) )
  {
    v15 = 0;
    for ( i = 0; v15 < ImageCount; i = (char *)v15 )
    {
      ImageList_Draw(*((HIMAGELIST *)v5 + 53), v15, a2, left + v34, v32 + lprcSrc->top, 0);
      v34 += v29;
      v15 = (int)(i + 1);
      left = v30;
    }
    goto LABEL_31;
  }
  if ( !*((_BYTE *)v5 + 228) || ImageCount != 1 )
  {
    v11 = lprcSrc->right - *((_DWORD *)v5 + 58);
LABEL_18:
    v30 = v11;
    goto LABEL_19;
  }
  v11 = lprcSrc->right - *((_DWORD *)v5 + 58);
  if ( left <= v11 )
    goto LABEL_18;
LABEL_19:
  v38[0] = 0;
  v39 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v38);
  Mirrored = (char *)ImageList_GetMirrored((struct _IMAGELIST *)HIDWORD(v23), v25);
  i = Mirrored;
  if ( (int)Mirrored < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
      Mirrored,
      HIDWORD(v23),
      v26,
      v27);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v38);
    return i;
  }
  i = 0;
  if ( ImageCount > 0 )
  {
    v14 = 0;
    do
    {
      ImageList_MirroredDraw(
        (struct IImageList *)a2,
        v14 + v30,
        (HDC)(v32 + lprcSrc->top),
        1,
        SHIDWORD(v23),
        (unsigned int)v26);
      v14 -= v29;
      ++i;
    }
    while ( (int)i < ImageCount );
    v34 = v14;
    v5 = (WCHAR *)lpchText;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v38);
LABEL_31:
  v17 = 0;
  v39 = 1;
  if ( v28 == 1 && (v5[122] & 2) == 0 && *((_DWORD *)v5 + 55) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &lpchText,
      -1);
    v17 = lpchText;
  }
  else
  {
    if ( !v35 )
      goto LABEL_50;
    v18 = 0x7FFFFFFF;
    v19 = &dword_69885090;
    do
    {
      if ( !*(_WORD *)v19 )
        break;
      v19 = (int *)((char *)v19 + 2);
      --v18;
    }
    while ( v18 );
    v32 = 2 * (((char *)v19 - (char *)&dword_69885090) >> 1);
    lpchText = (LPCWSTR)(v32 + 2);
    v20 = (WCHAR *)wil::details::cotaskmem_allocator::allocate(HIDWORD(v23));
    v17 = v20;
    if ( v20 )
    {
      LODWORD(v23) = v32;
      memcpy_s(v20, (int)lpchText, &dword_69885090, v23);
      *(const WCHAR *)((char *)v17 + v32) = 0;
    }
  }
  v36[1] = v17;
  if ( !v17 )
  {
LABEL_50:
    if ( a5 )
    {
      if ( v36[0] )
      {
        lprcSrc->right = lprcSrc->left + v36[0] * *((_DWORD *)v5 + 58) + *((_DWORD *)v5 + 60) * (v36[0] - 1);
        lprcSrc->bottom = *((_DWORD *)v5 + 59);
      }
      else
      {
        lprcSrc->right = 0;
        lprcSrc->bottom = 0;
      }
    }
    goto LABEL_54;
  }
  CopyRect(&rcDst, lprcSrc);
  if ( *((_BYTE *)v5 + 229) )
    rcDst.right += v34;
  else
    rcDst.left += v34;
  DrawTextFlags = (const WCHAR *)CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)v5, a4, a5, a2);
  v16 = (*((_DWORD *)v5 + 20) & 0x100) == 0;
  lpchText = DrawTextFlags;
  if ( v16 )
  {
    DrawTextW(a2, v17, -1, &rcDst, (UINT)DrawTextFlags);
  }
  else
  {
    TextColor = GetTextColor(a2);
    DUIDrawShadowText(a2, v17, -1, &rcDst, lpchText, TextColor);
  }
  if ( a5 )
  {
    rcDst.left = lprcSrc->left;
    CopyRect(lprcSrc, &rcDst);
  }
LABEL_54:
  v39 = -1;
  if ( v17 )
  {
    v36[0] = v17;
    v32 = (int)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, v36);
  }
  return 0;
}
