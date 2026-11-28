/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UAE?AUtagSIZE@@PAVElement@DirectUI@@HHPAVSurface@4@@Z @ 0x698CBA60
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetAndScalePhysicalInt@@YGXPAVElement@DirectUI@@PBUPropertyInfo@2@H@Z @ 0x698CB7E7 (-DUI_SetAndScalePhysicalInt@@YGXPAVElement@DirectUI@@PBUPropertyInfo@2@H@Z.c)
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x698CBD64 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?_GetLayoutList@MetadataLayout@@AAEPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAVElement@3@@Z @ 0x698CBDA1 (-_GetLayoutList@MetadataLayout@@AAEPAV-$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAVElem.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AAEXXZ @ 0x698CBF5C (-_FreeLayoutObjects@MetadataLayout@@AAEXXZ.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@I@Z @ 0x698CC009 (-_AddSaveCancelButtons@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV-$DynamicArray@PAVElement@Dir.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@@Z @ 0x698CC043 (-_AddSpacerIfNeeded@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV-$DynamicArray@PAVElement@Direct.c)
 *     ?_ResetWidth@MetadataLayout@@AAEXPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x698E5946 (-_ResetWidth@MetadataLayout@@AAEXPAV-$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@@Z.c)
 *     ??$IsSubclassOf@VCPreviewMetadataInner@@@@YGHPAVElement@DirectUI@@@Z @ 0x698F8E03 (--$IsSubclassOf@VCPreviewMetadataInner@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetContentStringSize@@YG?AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z @ 0x69CF1CF2 (-DUI_GetContentStringSize@@YG-AUtagSIZE@@PAUHDC__@@PAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YGXPAVElement@DirectUI@@PAUtagRECT@@H@Z @ 0x69CF1E6E (-DUI_GetExtentToContentMargins@@YGXPAVElement@DirectUI@@PAUtagRECT@@H@Z.c)
 */

struct DirectUI::Element *__thiscall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        int a3,
        int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  int v7; // eax
  struct DirectUI::Surface *v8; // edi
  int LayoutList; // eax
  _DWORD *v10; // eax
  int v11; // ecx
  DirectUI::Element **v12; // eax
  DirectUI::Element *v13; // eax
  LONG cy; // ecx
  unsigned int v15; // ecx
  _DWORD *v16; // esi
  unsigned int v17; // eax
  HANDLE ProcessHeap; // eax
  int v19; // esi
  unsigned int v20; // ecx
  unsigned int v21; // edx
  _DWORD *v22; // eax
  DirectUI::Element *v23; // eax
  unsigned __int16 v24; // ax
  DirectUI::Element *Descendent; // eax
  LONG v26; // ecx
  LONG cx; // edx
  LONG v28; // eax
  int v29; // edx
  int v30; // eax
  int v32; // edi
  bool HasContent; // al
  const struct DirectUI::PropertyInfo *v34; // eax
  const struct DirectUI::PropertyInfo *v35; // eax
  SIZE_T v36; // [esp-4h] [ebp-5Ch]
  DirectUI *v37; // [esp+0h] [ebp-58h]
  DirectUI *v38; // [esp+0h] [ebp-58h]
  const struct DirectUI::PropertyInfo *v39; // [esp+0h] [ebp-58h]
  struct tagRECT *v40; // [esp+0h] [ebp-58h]
  int v41; // [esp+4h] [ebp-54h]
  int v42; // [esp+4h] [ebp-54h]
  int v43; // [esp+4h] [ebp-54h]
  struct DirectUI::Element *v44; // [esp+4h] [ebp-54h]
  int v45; // [esp+4h] [ebp-54h]
  DirectUI::Element *v46; // [esp+Ch] [ebp-4Ch]
  LONG v47; // [esp+Ch] [ebp-4Ch]
  struct DirectUI::Element *v48; // [esp+Ch] [ebp-4Ch]
  unsigned int v49; // [esp+10h] [ebp-48h]
  int v50; // [esp+14h] [ebp-44h]
  int v51; // [esp+18h] [ebp-40h]
  int v52; // [esp+1Ch] [ebp-3Ch]
  DirectUI::Element *v53; // [esp+1Ch] [ebp-3Ch]
  LONG v54; // [esp+1Ch] [ebp-3Ch]
  int v55; // [esp+20h] [ebp-38h]
  int v56; // [esp+24h] [ebp-34h]
  DirectUI::Element *v57; // [esp+28h] [ebp-30h]
  int v58; // [esp+28h] [ebp-30h]
  struct DirectUI::Element *v59; // [esp+30h] [ebp-28h]
  struct DirectUI::Element *v60; // [esp+34h] [ebp-24h]
  _BYTE v61[8]; // [esp+38h] [ebp-20h] BYREF
  _BYTE v62[8]; // [esp+40h] [ebp-18h] BYREF
  int v63; // [esp+48h] [ebp-10h]
  int v64; // [esp+4Ch] [ebp-Ch]
  int v65; // [esp+50h] [ebp-8h]
  int v66; // [esp+54h] [ebp-4h]
  struct DirectUI::Surface *v67; // [esp+6Ch] [ebp+14h]

  if ( *((_BYTE *)this + 56) )
  {
    v7 = *((_DWORD *)this + 13);
  }
  else
  {
    v32 = 0;
    if ( a3 && IsSubclassOf<CPreviewMetadataInner>(a3) )
      v32 = a3;
    v7 = *(_DWORD *)(v32 + 232);
    *((_DWORD *)this + 13) = v7;
    *((_BYTE *)this + 56) = 1;
  }
  *((_DWORD *)a2 + 1) = a5;
  v8 = (struct DirectUI::Surface *)((char *)a5 - (v7 != 0 ? 16 : 6));
  *(_DWORD *)a2 = a4;
  v67 = v8;
  if ( (int)v8 < 0 )
  {
    v8 = 0;
    v67 = 0;
  }
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 9) = 0;
  MetadataLayout::_FreeLayoutObjects(this);
  LayoutList = MetadataLayout::_GetLayoutList(a3);
  *((_DWORD *)this + 5) = LayoutList;
  if ( *((_DWORD *)this + 11) != a4 || *((struct DirectUI::Surface **)this + 12) != v8 )
  {
    if ( LayoutList )
      MetadataLayout::_ResetWidth(LayoutList);
    *((_DWORD *)this + 11) = a4;
    *((_DWORD *)this + 12) = v8;
  }
  v10 = (_DWORD *)*((_DWORD *)this + 5);
  if ( v10 )
  {
    v11 = *v10;
    if ( (*v10 & 0xFFFFFFF) != 0 )
    {
      v12 = (DirectUI::Element **)(v10 + 1);
      if ( (v11 & 0x10000000) != 0 )
        v12 = (DirectUI::Element **)*v12;
      v13 = *v12;
      v57 = v13;
      if ( v13 )
      {
        DirectUI::Element::_UpdateDesiredSize(v13, v61, a4, v8);
        cy = DirectUI::Element::GetDesiredSize(v57)->cy;
        *((_DWORD *)this + 8) = cy;
        if ( cy > 0 )
          *((_DWORD *)this + 6) = (int)v8 / cy;
        MetadataLayout::_AddSpacerIfNeeded(a3, *((_DWORD *)this + 5));
        v15 = *((_DWORD *)this + 6);
        if ( v15 )
        {
          v16 = (_DWORD *)*((_DWORD *)this + 5);
          v17 = (v15 + (*v16 & 0xFFFFFFF) - 1) / v15;
          *((_DWORD *)this + 7) = v17;
          if ( v17 )
          {
            if ( *((_DWORD *)this + 13) )
            {
              *((_DWORD *)this + 7) = 1;
              MetadataLayout::_AddSaveCancelButtons(a3, v16, v15);
              v17 = *((_DWORD *)this + 7);
            }
            LODWORD(v36) = 4 * v17;
            ProcessHeap = GetProcessHeap();
            *((_DWORD *)this + 10) = HeapAlloc(ProcessHeap, 8u, v36);
          }
        }
      }
    }
  }
  if ( *((_DWORD *)this + 5) && *((_DWORD *)this + 10) )
  {
    v60 = (struct DirectUI::Element *)DirectUI::RelPixToPixel((DirectUI *)HIDWORD(v36), v41);
    v55 = DirectUI::RelPixToPixel(v37, v42);
    v19 = a4;
    v50 = 0;
    v56 = DirectUI::RelPixToPixel(v38, v43);
    v59 = (struct DirectUI::Element *)(a4 - v55);
    DirectUI::DCSurface::GetHDC(a6);
    v20 = 0;
    v51 = 0;
    if ( *((_DWORD *)this + 7) )
    {
      while ( 1 )
      {
        v21 = v20 * *((_DWORD *)this + 6);
        v49 = v21;
        if ( *((_DWORD *)this + 6) )
          break;
LABEL_35:
        v29 = *((_DWORD *)this + 10);
        v30 = *(_DWORD *)(v29 + 4 * v20);
        v50 += v30;
        if ( v50 <= v19 )
        {
          *((_DWORD *)this + 9) = v20;
        }
        else if ( !*((_DWORD *)this + 9) )
        {
          if ( v30 >= v19 )
            v30 = v19;
          *(_DWORD *)(v29 + 4 * v20) = v30;
        }
        v51 = ++v20;
        if ( v20 >= *((_DWORD *)this + 7) )
          goto LABEL_38;
      }
      v58 = 0;
      while ( 1 )
      {
        v52 = **((_DWORD **)this + 5);
        if ( v21 >= (v52 & 0xFFFFFFFu) )
          goto LABEL_35;
        v22 = (_DWORD *)(*((_DWORD *)this + 5) + 4);
        if ( (v52 & 0x10000000) != 0 )
          v22 = (_DWORD *)*v22;
        v23 = (DirectUI::Element *)v22[v21];
        v46 = v23;
        if ( v23 )
          break;
LABEL_34:
        v49 = ++v21;
        if ( (unsigned int)++v58 >= *((_DWORD *)this + 6) )
          goto LABEL_35;
      }
      DirectUI::Element::_UpdateDesiredSize(v23, v62, v19, v8);
      v24 = StrToID(L"PreviewMetadataLabel");
      Descendent = DirectUI::Element::FindDescendent(v46, v24);
      v53 = Descendent;
      if ( !Descendent )
      {
        cx = DirectUI::Element::GetDesiredSize(v46)->cx;
        v54 = cx;
        if ( cx >= v56 )
          v54 = v56;
        v20 = v51;
        v28 = *(_DWORD *)(*((_DWORD *)this + 10) + 4 * v51);
        if ( v28 > v54 )
          goto LABEL_33;
        v28 = v56;
        if ( cx >= v56 )
          goto LABEL_33;
        goto LABEL_32;
      }
      if ( *((_DWORD *)this + 13) )
      {
        v47 = DUI_GetContentStringSize((HDC)v39, v44).cx;
        v63 = 0;
        v64 = 0;
        v65 = 0;
        v66 = 0;
        HasContent = DirectUI::Element::HasContent(v53);
        DUI_GetExtentToContentMargins((struct DirectUI::Element *)HasContent, v40, v45);
        v48 = (struct DirectUI::Element *)(v63 + v65 + v47);
        if ( (int)v48 <= (int)v59 )
        {
          DirectUI::Element::SetTooltip(v53, 0);
        }
        else
        {
          v48 = (struct DirectUI::Element *)(a4 - v55);
          v34 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
          DUI_SetAndScalePhysicalInt(v34, v53, v59, v39, (int)v44);
          DirectUI::Element::SetTooltip(v53, 1);
        }
        v8 = v67;
        v19 = a4;
      }
      else
      {
        v26 = DirectUI::Element::GetDesiredSize(Descendent)->cx;
        if ( v26 <= (int)v60 )
          goto LABEL_31;
        v48 = v60;
        v35 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
        DUI_SetAndScalePhysicalInt(v35, v53, v60, v39, (int)v44);
      }
      v26 = (LONG)v48;
LABEL_31:
      cx = v26 + v55;
      v20 = v51;
      v28 = *(_DWORD *)(*((_DWORD *)this + 10) + 4 * v51);
      if ( v28 > cx )
      {
LABEL_33:
        *(_DWORD *)(*((_DWORD *)this + 10) + 4 * v20) = v28;
        v21 = v49;
        goto LABEL_34;
      }
LABEL_32:
      v28 = cx;
      goto LABEL_33;
    }
LABEL_38:
    if ( !*((_DWORD *)this + 13) )
      MetadataLayout::_AddSaveCancelButtons(
        a3,
        *((_DWORD *)this + 5),
        *((_DWORD *)this + 6) * (*((_DWORD *)this + 9) + 1));
  }
  return a2;
}
