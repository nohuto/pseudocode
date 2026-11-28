/*
 * XREFs of sub_180056D90 @ 0x180056D90
 * Callers:
 *     sub_180056B10 @ 0x180056B10 (sub_180056B10.c)
 * Callees:
 *     sub_180056FF8 @ 0x180056FF8 (sub_180056FF8.c)
 *     sub_180057024 @ 0x180057024 (sub_180057024.c)
 */

char __fastcall sub_180056D90(
        __int64 a1,
        int a2,
        __int64 a3,
        DirectUI::Element *a4,
        char *a5,
        _OWORD *a6,
        LONG *a7,
        _DWORD *a8,
        LONG *a9)
{
  int v10; // edi
  int LayoutPos; // esi
  __int64 v12; // rbx
  _DWORD *v13; // r15
  const struct tagRECT *Margin; // r12
  LONG *v15; // r11
  char v16; // dl
  LONG v17; // eax
  char v18; // r14
  int v19; // r10d
  char v20; // r13
  LONG v21; // eax
  int v22; // r8d
  LONG v23; // eax
  int v24; // r9d
  LONG v25; // eax
  int v26; // ecx
  LONG v27; // eax
  char v28; // dl
  LONG v30; // ecx
  LONG left; // eax
  int v32; // esi
  int v33; // esi
  LONG v34; // ecx
  LONG right; // eax
  LONG v36; // ecx
  LONG bottom; // eax
  LONG v38; // ecx
  LONG top; // eax
  int v40; // esi
  LONG v41; // eax
  struct DirectUI::Value *v42; // [rsp+40h] [rbp-28h] BYREF
  __int128 v43; // [rsp+48h] [rbp-20h]
  int v45; // [rsp+C4h] [rbp+5Ch]
  int v46; // [rsp+C8h] [rbp+60h]

  v46 = (int)a4;
  v45 = HIDWORD(a3);
  v10 = a3;
  LayoutPos = DirectUI::Element::GetLayoutPos(a4);
  v12 = (__int64)*DirectUI::Element::GetDesiredSize(a4);
  v13 = a6;
  Margin = DirectUI::Element::GetMargin(a4, &v42);
  v43 = *a6;
  if ( !LayoutPos && a8 )
  {
    v15 = a7;
    v16 = *a5;
    if ( (*a5 & 4) != 0 )
    {
      v34 = a7[2];
      if ( v34 <= a9[2] )
        v34 = a9[2];
    }
    else
    {
      v34 = 0;
    }
    right = Margin->right;
    v18 = *a5;
    if ( right <= *a9 )
      right = *a9;
    v19 = DWORD2(v43) - (v34 + *a8 + right);
  }
  else
  {
    v15 = a7;
    v16 = *a5;
    if ( (*a5 & 4) != 0 )
    {
      v17 = a7[2];
      if ( v17 <= Margin->right )
        v17 = Margin->right;
    }
    else
    {
      v17 = 0;
    }
    v18 = *a5;
    v19 = DWORD2(v43) - v17;
    if ( LayoutPos == 2 && a8 )
    {
      v20 = 1;
      if ( (v16 & 1) != 0 )
      {
        v30 = *a7;
        if ( *a7 <= *a9 )
          v30 = *a9;
      }
      else
      {
        v30 = 0;
      }
      left = Margin->left;
      if ( Margin->left <= a9[2] )
        left = a9[2];
      v22 = v30 + *a8 + left + v43;
      goto LABEL_9;
    }
  }
  v20 = 1;
  if ( (v18 & 1) != 0 )
  {
    v21 = *v15;
    if ( *v15 <= Margin->left )
      v21 = Margin->left;
  }
  else
  {
    v21 = 0;
  }
  v22 = v21 + v43;
  if ( LayoutPos == 1 && a8 )
  {
    if ( (v18 & 8) != 0 )
    {
      v36 = v15[3];
      if ( v36 <= a9[3] )
        v36 = a9[3];
    }
    else
    {
      v36 = 0;
    }
    bottom = Margin->bottom;
    if ( bottom <= a9[1] )
      bottom = a9[1];
    v13 = a6;
    v24 = HIDWORD(v43) - (v36 + a8[1] + bottom);
    goto LABEL_12;
  }
LABEL_9:
  if ( (v18 & 8) != 0 )
  {
    v23 = v15[3];
    if ( v23 <= Margin->bottom )
      v23 = Margin->bottom;
  }
  else
  {
    v23 = 0;
  }
  v24 = HIDWORD(v43) - v23;
  if ( LayoutPos == 3 && a8 )
  {
    if ( (v18 & 2) != 0 )
    {
      v38 = v15[1];
      if ( v38 <= a9[1] )
        v38 = a9[1];
    }
    else
    {
      v38 = 0;
    }
    top = Margin->top;
    if ( top <= a9[3] )
      top = a9[3];
    v25 = v38 + a8[1] + top;
    goto LABEL_14;
  }
LABEL_12:
  if ( (v18 & 2) != 0 )
  {
    v25 = v15[1];
    if ( v25 <= Margin->top )
      v25 = Margin->top;
  }
  else
  {
    v25 = 0;
  }
LABEL_14:
  v26 = v25 + DWORD1(v43);
  if ( v19 - v22 < (int)v12 || v24 - v26 < SHIDWORD(v12) )
  {
    v20 = 0;
    sub_180057024(a2, v10, v45, v46, v22, v26, 0, 0);
    goto LABEL_20;
  }
  if ( LayoutPos )
  {
    v32 = LayoutPos - 1;
    if ( v32 )
    {
      v33 = v32 - 1;
      if ( v33 )
      {
        v40 = v33 - 1;
        if ( v40 )
        {
          if ( v40 == 1 )
          {
            v13[3] = v13[1];
            v13[2] = *v13;
          }
          goto LABEL_19;
        }
        v26 = v24 - HIDWORD(v12);
        v15[3] = Margin->top;
        v13[3] = v24 - HIDWORD(v12);
        v28 = v16 | 8;
      }
      else
      {
        v22 = v19 - v12;
        v15[2] = Margin->left;
        v13[2] = v19 - v12;
        v28 = v16 | 4;
      }
    }
    else
    {
      v41 = Margin->bottom;
      v24 = HIDWORD(v12) + v26;
      v13[1] = HIDWORD(v12) + v26;
      v28 = v16 | 2;
      v15[1] = v41;
    }
  }
  else
  {
    v27 = Margin->right;
    v19 = v12 + v22;
    *v13 = v12 + v22;
    v28 = v16 | 1;
    *v15 = v27;
  }
  *a5 = v28;
LABEL_19:
  sub_180057024(a2, v10, v45, v46, v22, v26, v19 - v22, v24 - v26);
LABEL_20:
  sub_180056FF8(&v42);
  return v20;
}
