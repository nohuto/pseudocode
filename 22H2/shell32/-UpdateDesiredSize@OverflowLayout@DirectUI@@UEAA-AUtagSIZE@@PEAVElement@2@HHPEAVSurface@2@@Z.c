/*
 * XREFs of ?UpdateDesiredSize@OverflowLayout@DirectUI@@UEAA?AUtagSIZE@@PEAVElement@2@HHPEAVSurface@2@@Z @ 0x1800C6730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct tagSIZE __fastcall DirectUI::OverflowLayout::UpdateDesiredSize(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        struct DirectUI::Surface *a5)
{
  LONG left; // esi
  unsigned int v9; // ecx
  struct DirectUI::Value *v10; // rdx
  LONG top; // r13d
  LONG right; // r12d
  LONG v13; // r15d
  char v14; // bl
  DirectUI::Element **v15; // rax
  DirectUI::Element *ChildFromLayoutIndex; // rdi
  const struct tagRECT *Margin; // rdi
  int LayoutPos; // eax
  int v19; // ecx
  int v20; // edx
  int v21; // eax
  bool v22; // sf
  int v23; // edi
  DirectUI::Element *v24; // rcx
  LONG v25; // esi
  LONG v26; // edi
  int v27; // esi
  int v28; // edi
  DirectUI::Element *v29; // rcx
  int v30; // eax
  int v31; // eax
  int v33; // edx
  LONG v34; // eax
  LONG v35; // eax
  int v36; // eax
  int v37; // edi
  LONG v38; // eax
  LONG bottom; // eax
  const struct tagRECT *v40; // rax
  __int64 v41; // [rsp+30h] [rbp-50h] BYREF
  __int64 v42; // [rsp+38h] [rbp-48h]
  LONG v43; // [rsp+40h] [rbp-40h]
  int v44; // [rsp+44h] [rbp-3Ch]
  int v45; // [rsp+48h] [rbp-38h]
  unsigned int v46; // [rsp+4Ch] [rbp-34h]
  unsigned int LayoutChildCount; // [rsp+50h] [rbp-30h]
  struct DirectUI::Value *Children; // [rsp+58h] [rbp-28h] BYREF
  struct DirectUI::Value *v49; // [rsp+60h] [rbp-20h] BYREF
  DirectUI::Element *v50; // [rsp+68h] [rbp-18h]
  DirectUI::Value *v51; // [rsp+70h] [rbp-10h] BYREF

  *(_QWORD *)a2 = 0LL;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a3);
  if ( !LayoutChildCount )
    return (struct tagSIZE)a2;
  v41 = 0LL;
  v45 = (int)a5;
  v44 = a4;
  Children = (struct DirectUI::Value *)DirectUI::Element::GetChildren(a3, &v51);
  left = 0;
  v9 = 0;
  v43 = 0;
  v10 = Children;
  v46 = 0;
  top = 0;
  right = 0;
  v13 = 0;
  v14 = 0;
  v42 = 0LL;
  v15 = this;
  while ( 1 )
  {
    ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(v15, a3, v9, v10);
    v50 = ChildFromLayoutIndex;
    v15 = this;
    if ( ChildFromLayoutIndex == this[5] || ChildFromLayoutIndex == this[4] )
      goto LABEL_19;
    DirectUI::Element::_UpdateDesiredSize(
      ChildFromLayoutIndex,
      (unsigned int)&v41,
      a4,
      (struct DirectUI::Surface *)(unsigned int)a5);
    Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v49);
    LayoutPos = DirectUI::Element::GetLayoutPos(v50);
    switch ( LayoutPos )
    {
      case 0:
        v19 = v41;
        if ( (v14 & 1) != 0 )
        {
          if ( left <= Margin->left )
            left = Margin->left;
          v19 = left + v41;
          LODWORD(v41) = left + v41;
        }
        left = Margin->right;
        v14 |= 1u;
        v43 = left;
        goto LABEL_8;
      case 1:
        v33 = HIDWORD(v41);
        if ( (v14 & 2) != 0 )
        {
          if ( top <= Margin->top )
            top = Margin->top;
          v33 = top + HIDWORD(v41);
          HIDWORD(v41) += top;
        }
        top = Margin->bottom;
        v14 |= 2u;
        goto LABEL_66;
      case 2:
        v19 = v41;
        if ( (v14 & 4) != 0 )
        {
          if ( right <= Margin->right )
            right = Margin->right;
          v19 = right + v41;
          LODWORD(v41) = right + v41;
        }
        right = Margin->left;
        v14 |= 4u;
LABEL_9:
        v20 = HIDWORD(v41);
        if ( (v14 & 2) != 0 )
        {
          v38 = top;
          if ( top <= Margin->top )
            v38 = Margin->top;
          v20 = v38 + HIDWORD(v41);
          HIDWORD(v41) += v38;
        }
        if ( (v14 & 8) != 0 )
        {
          bottom = v13;
          if ( v13 <= Margin->bottom )
            bottom = Margin->bottom;
          v20 += bottom;
          HIDWORD(v41) = v20;
        }
        v21 = v44;
        if ( v19 > v44 )
        {
          v44 = 0;
          v19 = v21;
          LODWORD(v41) = v21;
        }
        else
        {
          v44 -= v19;
        }
        v22 = (int)v42 - v19 < 0;
        v23 = v42 - v19;
        LODWORD(v42) = v42 - v19;
        if ( v22 )
        {
          *(_DWORD *)a2 -= v23;
          LODWORD(v42) = 0;
        }
        if ( v20 - HIDWORD(v42) > 0 )
        {
          *((_DWORD *)a2 + 1) += v20 - HIDWORD(v42);
          HIDWORD(v42) = v20;
        }
        goto LABEL_17;
      case 3:
        v33 = HIDWORD(v41);
        if ( (v14 & 8) != 0 )
        {
          if ( v13 <= Margin->bottom )
            v13 = Margin->bottom;
          v33 = v13 + HIDWORD(v41);
          HIDWORD(v41) += v13;
        }
        v13 = Margin->top;
        v14 |= 8u;
LABEL_66:
        v19 = v41;
        goto LABEL_68;
    }
    v19 = v41;
LABEL_8:
    if ( (LayoutPos & 0xFFFFFFFD) == 0 )
      goto LABEL_9;
    v33 = HIDWORD(v41);
LABEL_68:
    if ( (v14 & 1) != 0 )
    {
      v34 = left;
      if ( left <= Margin->left )
        v34 = Margin->left;
      v19 += v34;
      LODWORD(v41) = v19;
    }
    if ( (v14 & 4) != 0 )
    {
      v35 = right;
      if ( right <= Margin->right )
        v35 = Margin->right;
      v19 += v35;
      LODWORD(v41) = v19;
    }
    v36 = v45;
    if ( v33 <= v45 )
    {
      v45 -= v33;
    }
    else
    {
      v45 = 0;
      v33 = v36;
      HIDWORD(v41) = v36;
    }
    v22 = HIDWORD(v42) - v33 < 0;
    v37 = HIDWORD(v42) - v33;
    HIDWORD(v42) -= v33;
    if ( v22 )
    {
      *((_DWORD *)a2 + 1) -= v37;
      HIDWORD(v42) = 0;
    }
    if ( v19 - (int)v42 > 0 )
    {
      *(_DWORD *)a2 += v19 - v42;
      LODWORD(v42) = v19;
    }
LABEL_17:
    DirectUI::Value::Release(v49);
    if ( !v44 && !v45 )
      break;
    v15 = this;
LABEL_19:
    v10 = Children;
    v9 = v46 + 1;
    v46 = v9;
    if ( v9 >= LayoutChildCount )
      goto LABEL_20;
  }
  v9 = v46;
LABEL_20:
  if ( v9 == LayoutChildCount )
  {
    v24 = this[5];
    if ( v24 )
    {
      v41 = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                            v24,
                            (unsigned int)&v49,
                            a4,
                            (struct DirectUI::Surface *)(unsigned int)a5);
      v40 = DirectUI::Element::GetMargin(this[5], &Children);
      if ( (v14 & 1) != 0 )
      {
        if ( left <= v40->left )
          left = v40->left;
        v43 = left;
        v25 = left + v41;
      }
      else
      {
        v25 = v41;
      }
      v26 = HIDWORD(v41);
      if ( (v14 & 2) != 0 )
      {
        if ( top <= v40->top )
          top = v40->top;
        v26 = top + HIDWORD(v41);
      }
      if ( (v14 & 4) != 0 )
      {
        if ( right <= v40->right )
          right = v40->right;
        v25 += right;
      }
      if ( (v14 & 8) != 0 )
      {
        if ( v13 <= v40->bottom )
          v13 = v40->bottom;
        v26 += v13;
      }
      DirectUI::Value::Release(Children);
    }
    else
    {
      if ( (v14 & 5) != 0 )
      {
        v25 = right;
        if ( (v14 & 5) == 5 )
        {
          if ( v43 > right )
            v25 = v43;
        }
        else if ( (v14 & 1) != 0 )
        {
          v25 = v43;
        }
      }
      else
      {
        v25 = 0;
      }
      if ( (v14 & 0xA) != 0 )
      {
        v26 = v13;
        if ( (v14 & 0xA) == 0xA )
        {
          if ( top > v13 )
            v26 = top;
        }
        else if ( (v14 & 2) != 0 )
        {
          v26 = top;
        }
      }
      else
      {
        v26 = 0;
      }
    }
    v27 = v25 - v42;
    if ( v27 > 0 )
      *(_DWORD *)a2 += v27;
    v28 = v26 - HIDWORD(v42);
    if ( v28 > 0 )
      *((_DWORD *)a2 + 1) += v28;
  }
  v29 = this[4];
  if ( v29 )
    DirectUI::Element::_UpdateDesiredSize(
      v29,
      (unsigned int)&Children,
      a4,
      (struct DirectUI::Surface *)(unsigned int)a5);
  DirectUI::Value::Release(v51);
  v30 = a4;
  if ( *(_DWORD *)a2 < a4 )
    v30 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v30;
  v31 = (int)a5;
  if ( *((_DWORD *)a2 + 1) < (int)a5 )
    v31 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v31;
  return (struct tagSIZE)a2;
}
