/*
 * XREFs of ?DoLayout@OverflowLayout@DirectUI@@UAEXPAVElement@2@HH@Z @ 0x698D7FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AAE_NPAVElement@2@UtagSIZE@@0PAUMARGINFLAGS@2@PAUtagRECT@@3PAU4@PBU6@@Z @ 0x698D8171 (-_PlaceInLayout@OverflowLayout@DirectUI@@AAE_NPAVElement@2@UtagSIZE@@0PAUMARGINFLAGS@2@PAUtagREC.c)
 *     ?UpdateLayoutRectAndSetVisible@DirectUI@@YGXPAVElement@1@HH0HHHH@Z @ 0x698D8388 (-UpdateLayoutRectAndSetVisible@DirectUI@@YGXPAVElement@1@HH0HHHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall DirectUI::OverflowLayout::DoLayout(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        struct tagSIZE *a3,
        struct tagRECT *a4)
{
  DirectUI::Element *v5; // ecx
  const struct tagSIZE *DesiredSize; // eax
  LONG cx; // ecx
  bool v8; // dl
  unsigned int v9; // edi
  DirectUI::Element *v10; // ecx
  struct DirectUI::Element *v11; // eax
  int ChildFromLayoutIndex; // edx
  DirectUI::OverflowLayout *v13; // ecx
  struct tagRECT *v14; // eax
  struct DirectUI::Element *v15; // eax
  DirectUI::Value *v16; // ecx
  struct DirectUI::Element *v17; // eax
  int v18; // [esp+0h] [ebp-50h]
  int v19; // [esp+4h] [ebp-4Ch]
  int v20; // [esp+8h] [ebp-48h]
  char v21; // [esp+Dh] [ebp-43h]
  char v22; // [esp+Eh] [ebp-42h] BYREF
  bool v23; // [esp+Fh] [ebp-41h]
  unsigned int LayoutChildCount; // [esp+10h] [ebp-40h]
  struct tagRECT *Margin; // [esp+14h] [ebp-3Ch]
  struct DirectUI::Value *v26; // [esp+18h] [ebp-38h] BYREF
  int Children; // [esp+1Ch] [ebp-34h]
  struct tagRECT v28; // [esp+20h] [ebp-30h] BYREF
  int v29; // [esp+30h] [ebp-20h]
  struct tagSIZE *v30; // [esp+34h] [ebp-1Ch]
  struct tagRECT *v31; // [esp+38h] [ebp-18h]
  _BYTE v32[16]; // [esp+3Ch] [ebp-14h] BYREF

  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  if ( !LayoutChildCount )
    return;
  v28.bottom = 0;
  v29 = 0;
  v28.left = 0;
  v28.top = 0;
  Margin = 0;
  v26 = 0;
  v5 = this[4];
  v30 = a3;
  v31 = a4;
  if ( v5 )
  {
    DesiredSize = DirectUI::Element::GetDesiredSize(v5);
    cx = DesiredSize->cx;
    v28.top = DesiredSize->cy;
    v28.left = cx;
    Margin = (struct tagRECT *)DirectUI::Element::GetMargin(this[4], &v26);
  }
  Children = DirectUI::Element::GetChildren(&v28.right);
  v8 = 1;
  memset(v32, 0, sizeof(v32));
  v22 = 0;
  v21 = 1;
  v9 = 0;
  v10 = this[4];
  v23 = v10 == 0;
  do
  {
    v11 = v10;
    if ( !v8 )
      break;
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v9, Children);
    v11 = this[4];
    if ( (struct DirectUI::Element *)ChildFromLayoutIndex == v11 )
    {
      v23 = 1;
    }
    else if ( (DirectUI::Element *)ChildFromLayoutIndex != this[5] )
    {
      if ( v11 && (v13 = (DirectUI::OverflowLayout *)(!v23 + 1), v9 < LayoutChildCount - (unsigned int)v13) )
        v14 = &v28;
      else
        v14 = 0;
      v8 = DirectUI::OverflowLayout::_PlaceInLayout(
             v13,
             a2,
             (struct tagSIZE)__PAIR64__(&v22, ChildFromLayoutIndex),
             (struct DirectUI::Element *)&v28.bottom,
             (struct DirectUI::MARGINFLAGS *)v32,
             v14,
             Margin,
             a3,
             a4);
      v11 = this[4];
      v21 = v8;
      goto LABEL_13;
    }
    v8 = v21;
LABEL_13:
    ++v9;
    v10 = v11;
  }
  while ( v9 < LayoutChildCount );
  if ( v11 )
  {
    if ( v8 )
      DirectUI::UpdateLayoutRectAndSetVisible((DirectUI *)a4, v11, 0, 0, 0, 0, v18, v19, v20);
    else
      DirectUI::OverflowLayout::_PlaceInLayout(
        (DirectUI::OverflowLayout *)&v22,
        a2,
        (struct tagSIZE)__PAIR64__(&v22, (unsigned int)v11),
        (struct DirectUI::Element *)&v28.bottom,
        (struct DirectUI::MARGINFLAGS *)v32,
        0,
        Margin,
        a3,
        a4);
  }
  v15 = this[5];
  if ( v15 && v15 != this[4] )
  {
    if ( v21 )
      DirectUI::OverflowLayout::_PlaceInLayout(
        (DirectUI::OverflowLayout *)&v22,
        a2,
        (struct tagSIZE)__PAIR64__(&v22, (unsigned int)v15),
        (struct DirectUI::Element *)&v28.bottom,
        (struct DirectUI::MARGINFLAGS *)v32,
        0,
        Margin,
        a3,
        a4);
    else
      DirectUI::UpdateLayoutRectAndSetVisible((DirectUI *)a4, v15, 0, 0, 0, 0, v18, v19, v20);
  }
  while ( v9 < LayoutChildCount )
  {
    v17 = (struct DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v9, Children);
    if ( v17 != this[4] && v17 != this[5] )
      DirectUI::UpdateLayoutRectAndSetVisible((DirectUI *)a4, v17, 0, 0, 0, 0, v18, v19, v20);
    ++v9;
  }
  DirectUI::Value::Release((DirectUI::Value *)v28.right);
  v16 = v26;
  v26 = 0;
  if ( v16 )
    DirectUI::Value::Release(v16);
}
