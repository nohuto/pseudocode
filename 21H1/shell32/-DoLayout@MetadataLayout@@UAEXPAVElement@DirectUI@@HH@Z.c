/*
 * XREFs of ?DoLayout@MetadataLayout@@UAEXPAVElement@DirectUI@@HH@Z @ 0x698CB840
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetAndScalePhysicalInt@@YGXPAVElement@DirectUI@@PBUPropertyInfo@2@H@Z @ 0x698CB7E7 (-DUI_SetAndScalePhysicalInt@@YGXPAVElement@DirectUI@@PBUPropertyInfo@2@H@Z.c)
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x698CBD64 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AAEXXZ @ 0x698CBF5C (-_FreeLayoutObjects@MetadataLayout@@AAEXXZ.c)
 *     ?_HideElements@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV?$DynamicArray@PAVElement@DirectUI@@$0A@@3@HH@Z @ 0x698DFDCC (-_HideElements@MetadataLayout@@AAEXPAVElement@DirectUI@@PAV-$DynamicArray@PAVElement@DirectUI@@$.c)
 *     ??$IsSubclassOf@VCPreviewMetadataInner@@@@YGHPAVElement@DirectUI@@@Z @ 0x698F8E03 (--$IsSubclassOf@VCPreviewMetadataInner@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void __thiscall MetadataLayout::DoLayout(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4)
{
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // ecx
  unsigned int v8; // eax
  _DWORD *v9; // edx
  _DWORD *v10; // eax
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // eax
  const struct tagSIZE *DesiredSize; // eax
  int v14; // edx
  int v15; // ecx
  int v16; // eax
  struct DirectUI::Element *v17; // eax
  unsigned __int16 v18; // ax
  const struct DirectUI::PropertyInfo *v19; // eax
  int v20; // ecx
  struct DirectUI::Element *v21; // ebx
  const struct DirectUI::PropertyInfo *v22; // eax
  const struct DirectUI::PropertyInfo *v23; // eax
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // ax
  const struct DirectUI::PropertyInfo *v26; // eax
  DirectUI *v27; // [esp+0h] [ebp-40h]
  const struct DirectUI::PropertyInfo *v28; // [esp+0h] [ebp-40h]
  int v29; // [esp+4h] [ebp-3Ch]
  int v30; // [esp+4h] [ebp-3Ch]
  int v31; // [esp+Ch] [ebp-34h]
  DirectUI::Element *v32; // [esp+14h] [ebp-2Ch]
  DirectUI::Element *v33; // [esp+14h] [ebp-2Ch]
  int v34; // [esp+18h] [ebp-28h]
  struct DirectUI::Element *v35; // [esp+1Ch] [ebp-24h]
  struct DirectUI::Element *v36; // [esp+1Ch] [ebp-24h]
  struct DirectUI::Element *v37; // [esp+1Ch] [ebp-24h]
  struct DirectUI::Element *v38; // [esp+1Ch] [ebp-24h]
  unsigned int v39; // [esp+20h] [ebp-20h]
  int v40; // [esp+24h] [ebp-1Ch]
  int v41; // [esp+28h] [ebp-18h]
  int v42; // [esp+2Ch] [ebp-14h]
  int v43; // [esp+30h] [ebp-10h]
  struct DirectUI::Element *v44; // [esp+34h] [ebp-Ch]
  struct DirectUI::Element *cy; // [esp+38h] [ebp-8h]
  DirectUI::Element *v46; // [esp+3Ch] [ebp-4h]
  int v47; // [esp+50h] [ebp+10h]

  v5 = *((_DWORD *)this + 13) != 0 ? 8 : 3;
  v47 = a4 - 2 * v5;
  if ( v47 <= 0 )
    v47 = 0;
  if ( !*((_BYTE *)this + 56) )
  {
    v21 = 0;
    if ( a2 && IsSubclassOf<CPreviewMetadataInner>(a2) )
      v21 = a2;
    *((_DWORD *)this + 13) = *((_DWORD *)v21 + 58);
    *((_BYTE *)this + 56) = 1;
  }
  if ( *((_DWORD *)this + 10)
    && *((struct DirectUI::Element **)this + 11) == a3
    && *((_DWORD *)this + 12) == v47
    && *((_DWORD *)this + 5) )
  {
    MetadataLayout::_HideElements(a2, *((_DWORD *)this + 5), a3, v47);
    v43 = 0;
    v6 = 0;
    v42 = DirectUI::RelPixToPixel(v27, v29);
    if ( *((_DWORD *)this + 7) )
    {
      while ( 1 )
      {
        if ( v6 > *((_DWORD *)this + 9) )
          goto LABEL_29;
        v7 = v6 * *((_DWORD *)this + 6);
        v31 = v7;
        if ( *((_DWORD *)this + 6) )
          break;
LABEL_28:
        v20 = *(_DWORD *)(*((_DWORD *)this + 10) + 4 * v6++) + v43;
        v43 = v20;
        if ( v6 >= *((_DWORD *)this + 7) )
          goto LABEL_29;
      }
      v8 = 0;
      v39 = 0;
      v40 = v7;
      while ( 1 )
      {
        v9 = (_DWORD *)*((_DWORD *)this + 5);
        if ( v8 + v7 >= (*v9 & 0xFFFFFFFu) )
          goto LABEL_28;
        v10 = v9 + 1;
        if ( (*v9 & 0x10000000) != 0 )
          v10 = (_DWORD *)*v10;
        v34 = v43;
        v46 = (DirectUI::Element *)v10[v40];
        v41 = v39 * *((_DWORD *)this + 8);
        if ( v46 )
          break;
LABEL_27:
        ++v40;
        v8 = v39 + 1;
        v7 = v31;
        v39 = v8;
        if ( v8 >= *((_DWORD *)this + 6) )
          goto LABEL_28;
      }
      v11 = StrToID(L"PreviewMetadataLabel");
      Descendent = DirectUI::Element::FindDescendent(v46, v11);
      v32 = Descendent;
      if ( Descendent )
      {
        DesiredSize = DirectUI::Element::GetDesiredSize(Descendent);
        v14 = v42 + DesiredSize->cx;
        cy = (struct DirectUI::Element *)DesiredSize->cy;
        v44 = (struct DirectUI::Element *)v14;
        v35 = (struct DirectUI::Element *)v14;
        if ( v14 >= (int)a3 )
        {
          v44 = a3;
          v14 = (int)a3;
          v35 = a3;
        }
        v15 = *((_DWORD *)this + 10);
        v16 = *(_DWORD *)(v15 + 4 * v6);
        if ( !*((_DWORD *)this + 13) )
        {
          v34 = v43 + v16 - v14;
          v17 = v35;
LABEL_21:
          v36 = 0;
          if ( v6 == *((_DWORD *)this + 9) )
          {
            v36 = (struct DirectUI::Element *)((char *)a3 - *(_DWORD *)(v15 + 4 * v6) - v43);
            v44 = (struct DirectUI::Element *)((char *)v17 + (_DWORD)v36);
          }
          if ( v46 == *((DirectUI::Element **)this + 4) )
          {
            v41 += v5;
            if ( (int)cy <= v5 + *((_DWORD *)this + 8) )
              cy = (struct DirectUI::Element *)(v5 + *((_DWORD *)this + 8));
            else
              cy = 0;
            v23 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
            DUI_SetAndScalePhysicalInt(v23, *((DirectUI::Element **)this + 4), cy, v28, v30);
          }
          v18 = StrToID(L"PreviewMetadataControl");
          v33 = DirectUI::Element::FindDescendent(v46, v18);
          if ( v33 )
          {
            v19 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
            DUI_SetAndScalePhysicalInt(v19, v33, (struct DirectUI::Element *)((char *)v36 + v42), v28, v30);
          }
          else
          {
            v24 = StrToID(L"PreviewMetadataTitleControl");
            v38 = DirectUI::Element::FindDescendent(v46, v24);
            if ( v38
              || (v25 = StrToID(L"PreviewMetadataSubTitleControl"),
                  (v38 = DirectUI::Element::FindDescendent(v46, v25)) != 0) )
            {
              v26 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
              DUI_SetAndScalePhysicalInt(v26, v38, v44, v28, v30);
            }
          }
          DirectUI::Layout::UpdateLayoutRect(a2, a3, v47, v46, v34, v41, v44, cy);
          goto LABEL_27;
        }
        v37 = (struct DirectUI::Element *)(v16 - v42);
        if ( v16 - v42 <= 0 )
        {
LABEL_39:
          v17 = *(struct DirectUI::Element **)(v15 + 4 * v6);
          v44 = v17;
          goto LABEL_21;
        }
        v22 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp();
        DUI_SetAndScalePhysicalInt(v22, v32, v37, v28, v30);
      }
      else
      {
        cy = (struct DirectUI::Element *)DirectUI::Element::GetDesiredSize(v46)->cy;
      }
      v15 = *((_DWORD *)this + 10);
      goto LABEL_39;
    }
LABEL_29:
    MetadataLayout::_FreeLayoutObjects(this);
  }
}
