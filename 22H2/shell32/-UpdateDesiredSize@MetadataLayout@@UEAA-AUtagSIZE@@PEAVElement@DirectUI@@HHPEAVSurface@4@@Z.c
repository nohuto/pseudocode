/*
 * XREFs of ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1800FBBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800A2F50 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800CAF00 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_ResetWidth@MetadataLayout@@AEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1800FBD10 (-_ResetWidth@MetadataLayout@@AEAAXPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z.c)
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x1800FBD60 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FD450 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1804C180C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@I@Z @ 0x1804C19A0 (-_AddSaveCancelButtons@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement.c)
 *     ?_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@@Z @ 0x1804C1AA4 (-_AddSpacerIfNeeded@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@Di.c)
 *     ?DUI_GetContentStringSize@@YA?AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z @ 0x180580CD0 (-DUI_GetContentStringSize@@YA-AUtagSIZE@@PEAUHDC__@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z @ 0x180580F6C (-DUI_GetExtentToContentMargins@@YAXPEAVElement@DirectUI@@PEAUtagRECT@@H@Z.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x180581448 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

struct tagSIZE __fastcall MetadataLayout::UpdateDesiredSize(
        MetadataLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        DirectUI::DCSurface *a6)
{
  struct DirectUI::Element *v7; // r15
  struct DirectUI::Element *v9; // rbx
  __int64 v10; // rax
  char v11; // al
  int v12; // eax
  int v13; // ecx
  int v14; // esi
  int v15; // ecx
  void *v16; // rdx
  __int64 *v17; // rcx
  char *v18; // rbx
  int inserted; // esi
  unsigned int v20; // r14d
  int v21; // eax
  DirectUI::DCSurface *v22; // r14
  __int64 ChildFromLayoutIndex; // r12
  int v25; // eax
  DirectUI *v26; // rcx
  DirectUI::Element **v27; // rbx
  DirectUI::Element *v28; // rbx
  unsigned __int64 v29; // rcx
  unsigned int v30; // r9d
  _DWORD *v31; // r8
  unsigned int v32; // eax
  int v33; // ebx
  int v34; // edx
  int v35; // edx
  int v36; // ebx
  unsigned int v37; // esi
  unsigned int v38; // r15d
  bool v39; // zf
  unsigned int v40; // r12d
  _DWORD *v41; // rcx
  int v42; // edx
  _QWORD *v43; // rcx
  DirectUI::Element *v44; // r14
  unsigned __int16 v45; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v47; // rbx
  bool HasContent; // al
  int v49; // r14d
  const struct DirectUI::PropertyInfo *v50; // rax
  __int64 v51; // rcx
  const struct DirectUI::PropertyInfo *v52; // rax
  __int64 v53; // rdx
  int v54; // eax
  const struct tagSIZE *DesiredSize; // rax
  LONG v56; // ecx
  __int64 v57; // r9
  LONG v58; // edx
  __int64 v59; // rdx
  int v60; // eax
  int v61; // [rsp+30h] [rbp-48h]
  int v62; // [rsp+34h] [rbp-44h]
  LONG v63; // [rsp+38h] [rbp-40h]
  LONG cx; // [rsp+40h] [rbp-38h]
  int v65; // [rsp+40h] [rbp-38h]
  HDC HDC; // [rsp+48h] [rbp-30h]
  char v67; // [rsp+50h] [rbp-28h] BYREF
  struct tagRECT v68; // [rsp+58h] [rbp-20h] BYREF
  __int64 *v69; // [rsp+C0h] [rbp+48h] BYREF
  struct DirectUI::Element *v70; // [rsp+C8h] [rbp+50h]
  struct DirectUI::Element *v71; // [rsp+D0h] [rbp+58h]
  int v72; // [rsp+D8h] [rbp+60h]

  v71 = a3;
  v70 = a2;
  v7 = a3;
  if ( *((_BYTE *)this + 84) )
  {
    v12 = *((_DWORD *)this + 20);
  }
  else
  {
    v9 = 0LL;
    if ( a3 )
    {
      v10 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a3 + 280LL))(a3);
      v11 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 80LL))(
              v10,
              CPreviewMetadataInner::Class);
      a2 = v70;
      if ( v11 )
        v9 = v7;
    }
    v12 = *((_DWORD *)v9 + 92);
    *((_DWORD *)this + 20) = v12;
    *((_BYTE *)this + 84) = 1;
  }
  v13 = (int)a5;
  *((_DWORD *)a2 + 1) = (_DWORD)a5;
  v14 = 0;
  *(_DWORD *)a2 = a4;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 15) = 0;
  v15 = v13 - (v12 != 0 ? 16 : 6);
  if ( v15 >= 0 )
    v14 = v15;
  LODWORD(a5) = v14;
  MetadataLayout::_FreeLayoutObjects(this);
  v18 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v18 )
  {
    inserted = 0;
    v20 = 0;
    do
    {
      if ( v20 >= DirectUI::Layout::GetLayoutChildCount(this, v7) )
        break;
      ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, v7, v20, 0LL);
      if ( ChildFromLayoutIndex )
      {
        inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                     v18,
                     *(_DWORD *)v18 & 0xFFFFFFF,
                     &v69);
        if ( inserted >= 0 )
        {
          v17 = v69;
          *v69 = ChildFromLayoutIndex;
        }
      }
      else
      {
        inserted = -2147418113;
      }
      ++v20;
    }
    while ( inserted >= 0 );
    if ( inserted < 0 )
    {
      v25 = *(_DWORD *)v18;
      if ( (*(_DWORD *)v18 & 0x10000000) != 0 )
      {
        v26 = (DirectUI *)*((_QWORD *)v18 + 1);
        if ( v26 )
        {
          DirectUI::HFree(v26, v16);
          v25 = *(_DWORD *)v18;
          *((_QWORD *)v18 + 1) = 0LL;
        }
        *((_DWORD *)v18 + 4) = 0;
      }
      *(_DWORD *)v18 = v25 & 0xE0000000;
      DirectUI::HFree((DirectUI *)v18, v16);
      v18 = 0LL;
    }
    v14 = (int)a5;
  }
  *((_QWORD *)this + 5) = v18;
  if ( *((_DWORD *)this + 18) != a4 || *((_DWORD *)this + 19) != v14 )
  {
    if ( v18 )
    {
      MetadataLayout::_ResetWidth(v17, v18);
      v18 = (char *)*((_QWORD *)this + 5);
    }
    *((_DWORD *)this + 18) = a4;
    *((_DWORD *)this + 19) = v14;
  }
  if ( v18 && (v21 = *(_DWORD *)v18, (*(_DWORD *)v18 & 0xFFFFFFF) != 0) )
  {
    v27 = (DirectUI::Element **)(v18 + 8);
    if ( (v21 & 0x10000000) != 0 )
      v27 = (DirectUI::Element **)*v27;
    v28 = *v27;
    v22 = a6;
    if ( v28 )
    {
      DirectUI::Element::_UpdateDesiredSize(v28, (unsigned int)&v69, a4, (struct DirectUI::Surface *)(unsigned int)v14);
      v29 = HIDWORD(*(unsigned __int64 *)DirectUI::Element::GetDesiredSize(v28));
      *((_DWORD *)this + 14) = v29;
      if ( (int)v29 > 0 )
        *((_DWORD *)this + 12) = v14 / (int)v29;
      MetadataLayout::_AddSpacerIfNeeded(this, v7, *((_QWORD *)this + 5));
      v30 = *((_DWORD *)this + 12);
      if ( v30 )
      {
        v31 = (_DWORD *)*((_QWORD *)this + 5);
        LODWORD(v16) = (v30 + (*v31 & 0xFFFFFFF) - 1) % v30;
        v32 = (v30 + (*v31 & 0xFFFFFFF) - 1) / v30;
        *((_DWORD *)this + 13) = v32;
        if ( v32 )
        {
          if ( *((_DWORD *)this + 20) )
          {
            *((_DWORD *)this + 13) = 1;
            MetadataLayout::_AddSaveCancelButtons(this, v7);
            v32 = *((_DWORD *)this + 13);
          }
          *((_QWORD *)this + 8) = DirectUI::HAllocAndZero((DirectUI *)(4LL * v32));
        }
      }
    }
  }
  else
  {
    v22 = a6;
  }
  if ( *((_QWORD *)this + 5) && *((_QWORD *)this + 8) )
  {
    v33 = *((_DWORD *)this + 20);
    LODWORD(v69) = DirectUI::RelPixToPixel((DirectUI *)(v33 != 0 ? 159 : 115), (int)v16);
    v62 = DirectUI::RelPixToPixel((DirectUI *)(v33 != 0 ? 91 : 135), v34);
    v63 = DirectUI::RelPixToPixel((DirectUI *)0xFA, v35);
    v36 = 0;
    v61 = 0;
    v72 = a4 - v62;
    v37 = 0;
    HDC = DirectUI::DCSurface::GetHDC(v22);
    if ( *((_DWORD *)this + 13) )
    {
      v38 = (unsigned int)a5;
      do
      {
        v39 = *((_DWORD *)this + 12) == 0;
        LODWORD(a5) = v37 * *((_DWORD *)this + 12);
        v40 = (unsigned int)a5;
        if ( !v39 )
        {
          do
          {
            v41 = (_DWORD *)*((_QWORD *)this + 5);
            v42 = *v41;
            if ( v40 >= (*v41 & 0xFFFFFFFu) )
              break;
            v43 = v41 + 2;
            if ( (v42 & 0x10000000) != 0 )
              v43 = (_QWORD *)*v43;
            v44 = (DirectUI::Element *)v43[v40];
            if ( v44 )
            {
              DirectUI::Element::_UpdateDesiredSize(v44, (unsigned int)&v67, a4, (struct DirectUI::Surface *)v38);
              v45 = StrToID(L"PreviewMetadataLabel");
              Descendent = DirectUI::Element::FindDescendent(v44, v45);
              v47 = Descendent;
              if ( Descendent )
              {
                if ( *((_DWORD *)this + 20) )
                {
                  cx = DUI_GetContentStringSize(HDC, Descendent).cx;
                  v68 = 0LL;
                  HasContent = DirectUI::Element::HasContent(v47);
                  DUI_GetExtentToContentMargins(v47, &v68, HasContent);
                  v65 = v68.left + v68.right + cx;
                  if ( v65 <= v72 )
                  {
                    DirectUI::Element::SetTooltip(v47, 0);
                    v49 = v65;
                  }
                  else
                  {
                    v49 = v72;
                    v50 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp((unsigned int)(v68.bottom + v68.top));
                    DUI_SetAndScalePhysicalInt(v47, v50, v49);
                    DirectUI::Element::SetTooltip(v47, 1);
                  }
                }
                else
                {
                  v51 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
                  v49 = v51;
                  if ( (int)v51 > (int)v69 )
                  {
                    v49 = (int)v69;
                    v52 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v51);
                    DUI_SetAndScalePhysicalInt(v47, v52, v49);
                  }
                }
                v53 = *((_QWORD *)this + 8);
                v54 = *(_DWORD *)(v53 + 4LL * v37);
                if ( v54 <= v49 + v62 )
                  v54 = v49 + v62;
                *(_DWORD *)(v53 + 4LL * v37) = v54;
              }
              else
              {
                DesiredSize = DirectUI::Element::GetDesiredSize(v44);
                v56 = v63;
                v57 = *((_QWORD *)this + 8);
                if ( DesiredSize->cx < v63 )
                  v56 = DesiredSize->cx;
                v58 = *(_DWORD *)(v57 + 4LL * v37);
                if ( v58 <= v56 )
                {
                  v58 = v63;
                  if ( DesiredSize->cx < v63 )
                    v58 = DesiredSize->cx;
                }
                *(_DWORD *)(v57 + 4LL * v37) = v58;
              }
            }
            ++v40;
          }
          while ( v40 - (unsigned int)a5 < *((_DWORD *)this + 12) );
          v36 = v61;
        }
        v59 = *((_QWORD *)this + 8);
        v36 += *(_DWORD *)(v59 + 4LL * v37);
        v61 = v36;
        if ( v36 > a4 )
        {
          if ( !*((_DWORD *)this + 15) )
          {
            v60 = a4;
            if ( *(_DWORD *)(v59 + 4LL * v37) < a4 )
              v60 = *(_DWORD *)(v59 + 4LL * v37);
            *(_DWORD *)(v59 + 4LL * v37) = v60;
          }
        }
        else
        {
          *((_DWORD *)this + 15) = v37;
        }
        ++v37;
      }
      while ( v37 < *((_DWORD *)this + 13) );
      v7 = v71;
    }
    if ( !*((_DWORD *)this + 20) )
      MetadataLayout::_AddSaveCancelButtons(this, v7);
  }
  return (struct tagSIZE)v70;
}
