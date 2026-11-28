/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UAE?AUtagSIZE@@PAVElement@2@HHPAVSurface@2@@Z @ 0x698DF910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__thiscall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::OverflowLayout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5,
        int a6)
{
  struct DirectUI::Element *v6; // edi
  LONG v7; // ebx
  int Children; // eax
  unsigned int v9; // ecx
  LONG v10; // edx
  LONG v11; // esi
  char v12; // al
  unsigned int i; // eax
  DirectUI::Element *ChildFromLayoutIndex; // esi
  int LayoutPos; // edx
  char v16; // al
  int v17; // ecx
  int v18; // edx
  int v19; // eax
  int v20; // esi
  DirectUI::Element *v21; // ecx
  int v22; // esi
  int v23; // ebx
  DirectUI::Element *v24; // ecx
  int v25; // eax
  struct DirectUI::Surface *v26; // eax
  LONG right; // edx
  LONG v29; // ecx
  LONG top; // ecx
  struct DirectUI::Surface *v31; // edx
  LONG v32; // esi
  LONG v33; // eax
  struct DirectUI::Surface *v34; // eax
  int v35; // esi
  LONG v36; // esi
  LONG v37; // eax
  LONG *cx; // eax
  const struct tagRECT *v39; // eax
  LONG v40; // edx
  LONG v41; // edx
  LONG v42; // edx
  LONG v43; // eax
  int v44; // [esp+8h] [ebp-48h] BYREF
  struct DirectUI::Surface *v45; // [esp+Ch] [ebp-44h]
  DirectUI::Value *v46; // [esp+10h] [ebp-40h] BYREF
  struct DirectUI::Value *v47; // [esp+14h] [ebp-3Ch] BYREF
  int v48; // [esp+18h] [ebp-38h]
  unsigned int v49; // [esp+1Ch] [ebp-34h]
  unsigned int LayoutChildCount; // [esp+20h] [ebp-30h]
  struct DirectUI::Surface *v51; // [esp+24h] [ebp-2Ch]
  int v52; // [esp+28h] [ebp-28h]
  DirectUI::OverflowLayout *v53; // [esp+2Ch] [ebp-24h]
  int v54; // [esp+30h] [ebp-20h]
  int v55; // [esp+34h] [ebp-1Ch]
  LONG bottom; // [esp+38h] [ebp-18h]
  LONG v57; // [esp+3Ch] [ebp-14h]
  LONG left; // [esp+40h] [ebp-10h]
  LONG v59; // [esp+44h] [ebp-Ch]
  const struct tagRECT *Margin; // [esp+48h] [ebp-8h]
  char v61; // [esp+4Fh] [ebp-1h]

  v6 = a2;
  v7 = 0;
  v53 = this;
  *(_DWORD *)a2 = 0;
  *((_DWORD *)a2 + 1) = 0;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount(this, a3);
  if ( !LayoutChildCount )
    return v6;
  v52 = a4;
  v51 = a5;
  v55 = 0;
  v54 = 0;
  Children = DirectUI::Element::GetChildren(&v46);
  v9 = LayoutChildCount;
  v10 = 0;
  v48 = Children;
  v11 = 0;
  v59 = 0;
  v12 = 0;
  bottom = 0;
  left = 0;
  v57 = 0;
  v61 = 0;
  v49 = 0;
  if ( !LayoutChildCount )
    goto LABEL_24;
  for ( i = 0; i < LayoutChildCount; v49 = i )
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v53, a3, i, v48);
    if ( ChildFromLayoutIndex == *((DirectUI::Element **)v53 + 5)
      || ChildFromLayoutIndex == *((DirectUI::Element **)v53 + 4) )
    {
      goto LABEL_22;
    }
    DirectUI::Element::_UpdateDesiredSize(ChildFromLayoutIndex, &v44, a4, a5);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v47);
    LayoutPos = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex);
    v16 = v61;
    if ( LayoutPos )
    {
      switch ( LayoutPos )
      {
        case 1:
          if ( (v61 & 2) != 0 )
          {
            top = bottom;
            if ( bottom <= Margin->top )
              top = Margin->top;
            v31 = (struct DirectUI::Surface *)((char *)v45 + top);
            v45 = (struct DirectUI::Surface *)((char *)v45 + top);
          }
          else
          {
            v31 = v45;
          }
          v16 = v61 | 2;
          bottom = Margin->bottom;
          goto LABEL_71;
        case 2:
          if ( (v61 & 4) != 0 )
          {
            right = left;
            if ( left <= Margin->right )
            {
              right = Margin->right;
              left = right;
            }
            v17 = right + v44;
            v44 += right;
          }
          else
          {
            v17 = v44;
          }
          v16 = v61 | 4;
          left = Margin->left;
          v61 |= 4u;
LABEL_12:
          if ( (v16 & 2) != 0 )
          {
            v36 = Margin->top;
            if ( bottom > v36 )
              v36 = bottom;
            v18 = (int)v45 + v36;
            v45 = (struct DirectUI::Surface *)((char *)v45 + v36);
          }
          else
          {
            v18 = (int)v45;
          }
          if ( (v16 & 8) != 0 )
          {
            v37 = Margin->bottom;
            if ( v57 > v37 )
              v37 = v57;
            v18 += v37;
            v45 = (struct DirectUI::Surface *)v18;
          }
          v19 = v52;
          if ( v17 > v52 )
          {
            v17 = v52;
            v52 = 0;
            v44 = v19;
          }
          else
          {
            v52 -= v17;
          }
          v20 = v55 - v17;
          v55 -= v17;
          if ( v55 < 0 )
          {
            *(_DWORD *)v6 -= v20;
            v55 = 0;
          }
          if ( v18 - v54 > 0 )
          {
            *((_DWORD *)v6 + 1) += v18 - v54;
            v54 = v18;
          }
          goto LABEL_21;
        case 3:
          if ( (v61 & 8) != 0 )
          {
            v29 = v57;
            if ( v57 <= Margin->bottom )
              v29 = Margin->bottom;
            v31 = (struct DirectUI::Surface *)((char *)v45 + v29);
            v45 = (struct DirectUI::Surface *)((char *)v45 + v29);
          }
          else
          {
            v31 = v45;
          }
          v16 = v61 | 8;
          v57 = Margin->top;
LABEL_71:
          v17 = v44;
          v61 = v16;
          goto LABEL_72;
      }
      v17 = v44;
    }
    else
    {
      if ( (v61 & 1) != 0 )
      {
        if ( v59 <= Margin->left )
          v59 = Margin->left;
        v17 = v59 + v44;
        v44 += v59;
      }
      else
      {
        v17 = v44;
      }
      v16 = v61 | 1;
      v59 = Margin->right;
      v6 = a2;
      v61 |= 1u;
    }
    if ( !LayoutPos )
      goto LABEL_12;
    v31 = v45;
LABEL_72:
    if ( (v16 & 1) != 0 )
    {
      v32 = Margin->left;
      if ( v59 > Margin->left )
        v32 = v59;
      v17 += v32;
      v44 = v17;
    }
    if ( (v16 & 4) != 0 )
    {
      v33 = Margin->right;
      if ( left > v33 )
        v33 = left;
      v17 += v33;
      v44 = v17;
    }
    v34 = v51;
    if ( (int)v31 <= (int)v51 )
    {
      v51 = (struct DirectUI::Surface *)((char *)v51 - (int)v31);
    }
    else
    {
      v31 = v51;
      v51 = 0;
      v45 = v34;
    }
    v35 = v54 - (_DWORD)v31;
    v54 -= (int)v31;
    if ( v54 < 0 )
    {
      *((_DWORD *)v6 + 1) -= v35;
      v54 = 0;
    }
    if ( v17 - v55 > 0 )
    {
      *(_DWORD *)v6 += v17 - v55;
      v55 = v17;
    }
LABEL_21:
    DirectUI::Value::Release(v47);
    if ( !v52 && !v51 )
      break;
LABEL_22:
    i = v49 + 1;
  }
  v12 = v61;
  v10 = v59;
  v11 = left;
  v9 = LayoutChildCount;
LABEL_24:
  if ( v49 == v9 )
  {
    v21 = (DirectUI::Element *)*((_DWORD *)v53 + 5);
    if ( v21 )
    {
      cx = (LONG *)DirectUI::Element::_UpdateDesiredSize(v21, &v44, a4, a5).cx;
      v11 = *cx;
      v7 = cx[1];
      v39 = DirectUI::Element::GetMargin(*((DirectUI::Element **)v53 + 5), &v47);
      if ( (v61 & 1) != 0 )
      {
        v40 = v59;
        if ( v59 <= v39->left )
          v40 = v39->left;
        v11 += v40;
      }
      if ( (v61 & 2) != 0 )
      {
        v41 = bottom;
        if ( bottom <= v39->top )
          v41 = v39->top;
        v7 += v41;
      }
      if ( (v61 & 4) != 0 )
      {
        v42 = left;
        if ( left <= v39->right )
          v42 = v39->right;
        v11 += v42;
      }
      if ( (v61 & 8) != 0 )
      {
        if ( v57 <= v39->bottom )
          v43 = v39->bottom;
        else
          v43 = v57;
        v7 += v43;
      }
      DirectUI::Value::Release(v47);
    }
    else
    {
      if ( (v12 & 5) != 0 )
      {
        if ( (v12 & 5) == 5 )
        {
          if ( v10 > v11 )
LABEL_29:
            v11 = v10;
        }
        else if ( (v12 & 1) != 0 )
        {
          goto LABEL_29;
        }
      }
      else
      {
        v11 = 0;
      }
      if ( (v12 & 0xA) != 0 )
      {
        if ( (v12 & 0xA) == 0xA )
        {
          if ( bottom <= v57 )
            v7 = v57;
          else
            v7 = bottom;
        }
        else
        {
          v7 = bottom;
          if ( (v12 & 2) == 0 )
            v7 = v57;
        }
      }
    }
    v22 = v11 - v55;
    if ( v22 > 0 )
      *(_DWORD *)v6 += v22;
    v23 = v7 - v54;
    if ( v23 > 0 )
      *((_DWORD *)v6 + 1) += v23;
  }
  v24 = (DirectUI::Element *)*((_DWORD *)v53 + 4);
  if ( v24 )
    DirectUI::Element::_UpdateDesiredSize(v24, &v44, a4, a5);
  DirectUI::Value::Release(v46);
  v25 = *(_DWORD *)v6;
  if ( *(_DWORD *)v6 >= a4 )
    v25 = a4;
  *(_DWORD *)v6 = v25;
  v26 = (struct DirectUI::Surface *)*((_DWORD *)v6 + 1);
  if ( (int)v26 >= (int)a5 )
    v26 = a5;
  *((_DWORD *)v6 + 1) = v26;
  return v6;
}
