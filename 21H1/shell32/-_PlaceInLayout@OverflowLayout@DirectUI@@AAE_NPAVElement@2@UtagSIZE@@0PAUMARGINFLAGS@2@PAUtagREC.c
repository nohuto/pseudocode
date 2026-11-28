/*
 * XREFs of ?_PlaceInLayout@OverflowLayout@DirectUI@@AAE_NPAVElement@2@UtagSIZE@@0PAUMARGINFLAGS@2@PAUtagRECT@@3PAU4@PBU6@@Z @ 0x698D8171
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UAEXPAVElement@2@HH@Z @ 0x698D7FB0 (-DoLayout@OverflowLayout@DirectUI@@UAEXPAVElement@2@HH@Z.c)
 * Callees:
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YGXPAVElement@1@HH0HHHH@Z @ 0x698D8388 (-UpdateLayoutRectAndSetVisible@DirectUI@@YGXPAVElement@1@HH0HHHH@Z.c)
 */

char __thiscall DirectUI::OverflowLayout::_PlaceInLayout(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct tagSIZE a3,
        struct DirectUI::Element *a4,
        struct DirectUI::MARGINFLAGS *a5,
        struct tagRECT *a6,
        struct tagRECT *a7,
        struct tagSIZE *a8,
        struct tagRECT *a9)
{
  const struct tagSIZE *DesiredSize; // eax
  LONG cx; // ecx
  int v11; // edi
  const struct tagRECT *v12; // esi
  char v13; // bl
  LONG right; // edx
  char v15; // bh
  struct tagRECT *v16; // eax
  LONG left; // ecx
  LONG v18; // edx
  int v19; // edx
  LONG v20; // ecx
  struct tagRECT *v21; // eax
  LONG v22; // edx
  LONG v23; // ecx
  LONG v24; // ecx
  LONG v25; // esi
  LONG v26; // eax
  int v27; // ecx
  int v28; // edi
  int v29; // edi
  char v30; // bl
  char v31; // bl
  DirectUI::Value *v32; // ecx
  LONG bottom; // ecx
  struct tagRECT *v35; // eax
  LONG top; // esi
  LONG v37; // ecx
  LONG v38; // edi
  int v39; // edi
  int v40; // [esp+0h] [ebp-38h]
  int v41; // [esp+4h] [ebp-34h]
  int v42; // [esp+8h] [ebp-30h]
  int v43; // [esp+Ch] [ebp-2Ch]
  int v44; // [esp+10h] [ebp-28h]
  int v45; // [esp+14h] [ebp-24h]
  int v46; // [esp+18h] [ebp-20h]
  struct DirectUI::Value *v47; // [esp+1Ch] [ebp-1Ch] BYREF
  int LayoutPos; // [esp+20h] [ebp-18h]
  LONG v49; // [esp+24h] [ebp-14h]
  LONG v50; // [esp+28h] [ebp-10h]
  LONG cy; // [esp+2Ch] [ebp-Ch]
  LONG v52; // [esp+30h] [ebp-8h]
  const struct tagRECT *Margin; // [esp+34h] [ebp-4h]

  LayoutPos = DirectUI::Element::GetLayoutPos((DirectUI::Element *)a3.cx);
  DesiredSize = DirectUI::Element::GetDesiredSize((DirectUI::Element *)a3.cx);
  cx = DesiredSize->cx;
  cy = DesiredSize->cy;
  v50 = cx;
  Margin = DirectUI::Element::GetMargin((DirectUI::Element *)a3.cx, &v47);
  v43 = *(_DWORD *)a4;
  v44 = *((_DWORD *)a4 + 1);
  v45 = *((_DWORD *)a4 + 2);
  v46 = *((_DWORD *)a4 + 3);
  v11 = LayoutPos;
  if ( LayoutPos || !a6 )
  {
    v12 = Margin;
    v13 = *(_BYTE *)a3.cy;
    if ( (*(_BYTE *)a3.cy & 4) != 0 )
    {
      right = *((_DWORD *)a5 + 2);
      if ( right <= Margin->right )
        right = Margin->right;
    }
    else
    {
      right = 0;
    }
    v15 = *(_BYTE *)a3.cy;
    v52 = v45 - right;
    if ( LayoutPos == 2 && a6 )
    {
      if ( (v13 & 1) != 0 )
      {
        left = *(_DWORD *)a5;
        v16 = a7;
        if ( *(_DWORD *)a5 <= a7->left )
          left = a7->left;
      }
      else
      {
        v16 = a7;
        left = 0;
      }
      v18 = Margin->left;
      if ( Margin->left <= v16->right )
        v18 = v16->right;
      v19 = left + v18 + a6->left + v43;
      goto LABEL_20;
    }
  }
  else
  {
    v13 = *(_BYTE *)a3.cy;
    if ( (*(_BYTE *)a3.cy & 4) != 0 )
    {
      v20 = *((_DWORD *)a5 + 2);
      v21 = a7;
      if ( v20 <= a7->right )
        v20 = a7->right;
    }
    else
    {
      v21 = a7;
      v20 = 0;
    }
    v12 = Margin;
    v22 = Margin->right;
    if ( v22 <= v21->left )
      v22 = v21->left;
    v15 = *(_BYTE *)a3.cy;
    v52 = v45 - (v20 + v22 + a6->left);
  }
  if ( (v15 & 1) != 0 )
  {
    v23 = *(_DWORD *)a5;
    if ( *(_DWORD *)a5 <= v12->left )
      v23 = v12->left;
  }
  else
  {
    v23 = 0;
  }
  v19 = v23 + v43;
  if ( LayoutPos == 1 && a6 )
  {
    if ( (v15 & 8) != 0 )
    {
      bottom = *((_DWORD *)a5 + 3);
      v35 = a7;
      if ( bottom <= a7->bottom )
        bottom = a7->bottom;
    }
    else
    {
      v35 = a7;
      bottom = 0;
    }
    top = v12->bottom;
    if ( top <= v35->top )
      top = v35->top;
    v25 = v46 - (bottom + top + a6->top);
LABEL_23:
    if ( (v15 & 2) != 0 )
    {
      v26 = *((_DWORD *)a5 + 1);
      if ( v26 <= Margin->top )
        v26 = Margin->top;
    }
    else
    {
      v26 = 0;
    }
    goto LABEL_25;
  }
LABEL_20:
  if ( (v15 & 8) != 0 )
  {
    v24 = *((_DWORD *)a5 + 3);
    if ( v24 <= v12->bottom )
      v24 = v12->bottom;
  }
  else
  {
    v24 = 0;
  }
  v25 = v46 - v24;
  if ( LayoutPos != 3 || !a6 )
    goto LABEL_23;
  if ( (v15 & 2) != 0 )
  {
    v37 = *((_DWORD *)a5 + 1);
    if ( v37 <= a7->top )
      v37 = a7->top;
  }
  else
  {
    v37 = 0;
  }
  v38 = a7->bottom;
  v49 = Margin->top;
  if ( v49 <= v38 )
    v49 = v38;
  v11 = LayoutPos;
  v26 = v37 + v49 + a6->top;
LABEL_25:
  v27 = v26 + v44;
  if ( v52 - v19 >= v50 && v25 - v27 >= cy )
  {
    if ( v11 )
    {
      v28 = v11 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          v39 = v29 - 1;
          if ( v39 )
          {
            if ( v39 == 1 )
            {
              *((_DWORD *)a4 + 3) = *((_DWORD *)a4 + 1);
              *((_DWORD *)a4 + 2) = *(_DWORD *)a4;
            }
            goto LABEL_32;
          }
          v27 = v25 - cy;
          v30 = v13 | 8;
          *((_DWORD *)a4 + 3) = v25 - cy;
          *((_DWORD *)a5 + 3) = Margin->top;
        }
        else
        {
          v19 = v52 - v50;
          v30 = v13 | 4;
          *((_DWORD *)a4 + 2) = v52 - v50;
          *((_DWORD *)a5 + 2) = Margin->left;
        }
      }
      else
      {
        v25 = v27 + cy;
        v30 = v13 | 2;
        *((_DWORD *)a4 + 1) = v27 + cy;
        *((_DWORD *)a5 + 1) = Margin->bottom;
      }
    }
    else
    {
      v30 = v13 | 1;
      v52 = v19 + v50;
      *(_DWORD *)a4 = v19 + v50;
      *(_DWORD *)a5 = Margin->right;
    }
    *(_BYTE *)a3.cy = v30;
LABEL_32:
    DirectUI::UpdateLayoutRectAndSetVisible(
      (DirectUI *)a9,
      (struct DirectUI::Element *)a3.cx,
      v19,
      v27,
      (struct DirectUI::Element *)(v52 - v19),
      v25 - v27,
      v40,
      v41,
      v42);
    v31 = 1;
    goto LABEL_33;
  }
  v31 = 0;
  DirectUI::UpdateLayoutRectAndSetVisible(
    (DirectUI *)a9,
    (struct DirectUI::Element *)a3.cx,
    v19,
    v27,
    0,
    0,
    v40,
    v41,
    v42);
LABEL_33:
  v32 = v47;
  v47 = 0;
  if ( v32 )
    DirectUI::Value::Release(v32);
  return v31;
}
