/*
 * XREFs of ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x18010EC20
 * Callers:
 *     <none>
 * Callees:
 *     ?_FreeLayoutObjects@MetadataLayout@@AEAAXXZ @ 0x1800FBD60 (-_FreeLayoutObjects@MetadataLayout@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FD450 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x1804C1B90 (-_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV-$DynamicArray@PEAVElement@DirectU.c)
 *     ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x180581448 (-DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z.c)
 */

void __fastcall MetadataLayout::DoLayout(MetadataLayout *this, struct DirectUI::Element *a2, int a3, int a4)
{
  int v4; // ebx
  int v7; // r14d
  struct DirectUI::Element *v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // r8
  int v12; // eax
  unsigned __int64 v13; // rdx
  int v14; // r12d
  unsigned int v15; // ebp
  __int64 v16; // rsi
  int v17; // r8d
  _DWORD *v18; // r15
  int v19; // ecx
  _QWORD *v20; // r15
  DirectUI::Element *v21; // r15
  unsigned __int16 v22; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v24; // r13
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // r12d
  __int64 v28; // rcx
  __int64 v29; // rdx
  int v30; // ebx
  int v31; // ebx
  const struct DirectUI::PropertyInfo *v32; // rax
  int v33; // r9d
  const struct tagSIZE *DesiredSize; // rax
  int v35; // ebx
  int cy; // r13d
  const struct DirectUI::PropertyInfo *v37; // rax
  unsigned __int16 v38; // ax
  __int64 v39; // rcx
  const struct DirectUI::PropertyInfo *v40; // rax
  struct DirectUI::Element *v41; // rcx
  int v42; // r8d
  unsigned __int16 v43; // ax
  __int64 v44; // rcx
  struct DirectUI::Element *v45; // rbx
  unsigned __int16 v46; // ax
  __int64 v47; // rcx
  int v48; // [rsp+40h] [rbp-68h]
  int v49; // [rsp+44h] [rbp-64h]
  int v50; // [rsp+48h] [rbp-60h]
  int v51; // [rsp+4Ch] [rbp-5Ch]
  struct tagSIZE v52; // [rsp+50h] [rbp-58h]
  __int64 v53; // [rsp+58h] [rbp-50h]
  struct DirectUI::Element *v54; // [rsp+58h] [rbp-50h]
  int v55; // [rsp+B0h] [rbp+8h]
  int v58; // [rsp+C8h] [rbp+20h]

  v4 = a3;
  v50 = *((_DWORD *)this + 20) != 0 ? 8 : 3;
  v7 = a4 - 2 * v50;
  if ( v7 <= 0 )
    v7 = 0;
  if ( !*((_BYTE *)this + 84) )
  {
    v8 = 0LL;
    if ( a2 )
    {
      v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 80LL))(
             v9,
             CPreviewMetadataInner::Class) )
      {
        v8 = a2;
      }
    }
    v10 = *((_DWORD *)v8 + 92);
    v4 = a3;
    *((_DWORD *)this + 20) = v10;
    *((_BYTE *)this + 84) = 1;
  }
  if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 18) == v4 && *((_DWORD *)this + 19) == v7 )
    {
      v11 = *((_QWORD *)this + 5);
      if ( v11 )
      {
        MetadataLayout::_HideElements((_DWORD)this, (_DWORD)a2, v11, v4, v7);
        v12 = DirectUI::RelPixToPixel((DirectUI *)(*((_DWORD *)this + 20) != 0 ? 91 : 135));
        v13 = 0LL;
        v14 = v12;
        v15 = 0;
        v58 = 0;
        v48 = v12;
        if ( *((_DWORD *)this + 13) )
        {
          while ( 1 )
          {
            if ( v15 > *((_DWORD *)this + 15) )
              goto LABEL_48;
            v16 = v15 * *((_DWORD *)this + 12);
            if ( *((_DWORD *)this + 12) )
              break;
LABEL_47:
            v47 = v15++;
            v13 = (unsigned int)(*(_DWORD *)(*((_QWORD *)this + 8) + 4 * v47) + v13);
            v58 = v13;
            if ( v15 >= *((_DWORD *)this + 13) )
              goto LABEL_48;
          }
          v17 = -(int)v16;
          v51 = -(int)v16;
          while ( 1 )
          {
            v18 = (_DWORD *)*((_QWORD *)this + 5);
            v19 = *v18;
            if ( (unsigned int)v16 >= (*v18 & 0xFFFFFFFu) )
              goto LABEL_47;
            v20 = v18 + 2;
            if ( (v19 & 0x10000000) != 0 )
              v20 = (_QWORD *)*v20;
            v21 = (DirectUI::Element *)v20[v16];
            v49 = v13;
            v55 = *((_DWORD *)this + 14) * (v17 + v16);
            if ( v21 )
              break;
LABEL_46:
            v16 = (unsigned int)(v16 + 1);
            if ( (unsigned int)(v17 + v16) >= *((_DWORD *)this + 12) )
              goto LABEL_47;
          }
          v22 = StrToID(L"PreviewMetadataLabel");
          Descendent = DirectUI::Element::FindDescendent(v21, v22);
          v24 = Descendent;
          if ( Descendent )
          {
            v25 = (__int64)*DirectUI::Element::GetDesiredSize(Descendent);
            v26 = *((_QWORD *)this + 8);
            v52.cy = HIDWORD(v25);
            v27 = v14 + v25;
            v28 = (unsigned int)v4;
            if ( v27 >= v4 )
              v27 = v4;
            else
              v28 = (unsigned int)v27;
            v29 = 4LL * v15;
            v53 = v29;
            v30 = *(_DWORD *)(v29 + v26);
            if ( !*((_DWORD *)this + 20) )
            {
              v33 = v58;
              v49 = v58 + v30 - v28;
              goto LABEL_32;
            }
            v31 = v30 - v48;
            if ( v31 <= 0 )
            {
LABEL_31:
              v27 = *(_DWORD *)(v29 + v26);
              LODWORD(v28) = v27;
              v33 = v58;
LABEL_32:
              v35 = 0;
              if ( v15 == *((_DWORD *)this + 15) )
              {
                v35 = a3 - *(_DWORD *)(v29 + v26) - v33;
                v27 = v28 + v35;
              }
              if ( v21 == *((DirectUI::Element **)this + 4) )
              {
                v55 += v50;
                cy = v50 + *((_DWORD *)this + 14);
                if ( v52.cy > cy )
                  cy = 0;
                v37 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::HeightProp();
                DUI_SetAndScalePhysicalInt(*((struct DirectUI::Element **)this + 4), v37, cy);
              }
              else
              {
                cy = v52.cy;
              }
              v38 = StrToID(L"PreviewMetadataControl");
              v54 = DirectUI::Element::FindDescendent(v21, v38);
              if ( v54 )
              {
                v40 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v39);
                v41 = v54;
                v42 = v48 + v35;
              }
              else
              {
                v43 = StrToID(L"PreviewMetadataTitleControl");
                v45 = DirectUI::Element::FindDescendent(v21, v43);
                if ( !v45 )
                {
                  v46 = StrToID(L"PreviewMetadataSubTitleControl");
                  v45 = DirectUI::Element::FindDescendent(v21, v46);
                  if ( !v45 )
                    goto LABEL_45;
                }
                v40 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v44);
                v42 = v27;
                v41 = v45;
              }
              DUI_SetAndScalePhysicalInt(v41, v40, v42);
LABEL_45:
              v4 = a3;
              DirectUI::Layout::UpdateLayoutRect(a2, a3, v7, v21, v49, v55, v27, cy);
              LODWORD(v13) = v58;
              v17 = v51;
              v14 = v48;
              goto LABEL_46;
            }
            v32 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::WidthProp(v28);
            DUI_SetAndScalePhysicalInt(v24, v32, v31);
            v29 = v53;
          }
          else
          {
            DesiredSize = DirectUI::Element::GetDesiredSize(v21);
            v29 = 4LL * v15;
            v52 = *DesiredSize;
          }
          v26 = *((_QWORD *)this + 8);
          goto LABEL_31;
        }
LABEL_48:
        MetadataLayout::_FreeLayoutObjects((DirectUI **)this, (void *)v13);
      }
    }
  }
}
