/*
 * XREFs of sub_180056B10 @ 0x180056B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056D90 @ 0x180056D90 (sub_180056D90.c)
 *     sub_180056FF8 @ 0x180056FF8 (sub_180056FF8.c)
 *     sub_180057024 @ 0x180057024 (sub_180057024.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180056B10(__int64 a1, struct DirectUI::Element *a2, int a3, int a4)
{
  unsigned int LayoutChildCount; // r12d
  __int64 result; // rax
  DirectUI::Element *v10; // rcx
  __int64 Children; // rax
  struct DirectUI::Element *v12; // rdi
  int v13; // ebx
  __int64 v14; // rdx
  char v15; // al
  unsigned int v16; // r14d
  struct DirectUI::Element *v17; // rcx
  bool v18; // r13
  struct DirectUI::Element *v19; // rdi
  __int64 ChildFromLayoutIndex; // rax
  int v21; // r9d
  __int64 *v22; // rax
  int v23; // r13d
  __int64 v24; // r9
  int v25; // ebx
  __int64 v26; // rdi
  __int64 v27; // rax
  char v28; // [rsp+58h] [rbp-39h]
  _BYTE v29[3]; // [rsp+59h] [rbp-38h] BYREF
  int v30; // [rsp+5Ch] [rbp-35h]
  const struct tagRECT *Margin; // [rsp+60h] [rbp-31h]
  int v32; // [rsp+68h] [rbp-29h]
  int v33; // [rsp+70h] [rbp-21h]
  int v34; // [rsp+74h] [rbp-1Dh]
  __int64 v35; // [rsp+78h] [rbp-19h] BYREF
  __int64 v36; // [rsp+80h] [rbp-11h]
  struct DirectUI::Value *v37; // [rsp+88h] [rbp-9h] BYREF
  __int64 v38; // [rsp+90h] [rbp-1h] BYREF
  int v39; // [rsp+98h] [rbp+7h]
  int v40; // [rsp+9Ch] [rbp+Bh]
  DirectUI::Value *v41; // [rsp+A0h] [rbp+Fh] BYREF
  __int128 v42; // [rsp+A8h] [rbp+17h] BYREF

  v32 = a4;
  v30 = a3;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)a1, a2);
  result = 0LL;
  if ( !LayoutChildCount )
    return result;
  v10 = *(DirectUI::Element **)(a1 + 32);
  v33 = a3;
  v34 = a4;
  v38 = 0LL;
  v39 = a3;
  v40 = a4;
  v35 = 0LL;
  Margin = 0LL;
  v37 = 0LL;
  if ( v10 )
  {
    v35 = (__int64)*DirectUI::Element::GetDesiredSize(v10);
    Margin = DirectUI::Element::GetMargin(*(DirectUI::Element **)(a1 + 32), &v37);
  }
  Children = DirectUI::Element::GetChildren(a2, &v41);
  v12 = *(struct DirectUI::Element **)(a1 + 32);
  v13 = v33;
  v14 = Children;
  v36 = Children;
  v15 = 1;
  v28 = 1;
  v29[0] = 0;
  v16 = 0;
  v42 = 0LL;
  v17 = v12;
  v29[1] = v12 == 0LL;
  v18 = v12 == 0LL;
  do
  {
    v19 = v17;
    if ( !v15 )
      break;
    ChildFromLayoutIndex = DirectUI::Layout::GetChildFromLayoutIndex(a1, a2, v16, v14);
    v19 = *(struct DirectUI::Element **)(a1 + 32);
    v21 = ChildFromLayoutIndex;
    if ( (struct DirectUI::Element *)ChildFromLayoutIndex == v19 )
    {
      v18 = 1;
    }
    else if ( ChildFromLayoutIndex != *(_QWORD *)(a1 + 40) )
    {
      if ( v19 && v16 < LayoutChildCount - (2 - v18) )
        v22 = &v35;
      else
        v22 = 0LL;
      v15 = sub_180056D90(
              (_DWORD)Margin,
              (_DWORD)a2,
              v13,
              v21,
              (__int64)v29,
              (__int64)&v38,
              (__int64)&v42,
              (__int64)v22,
              (__int64)Margin);
      v19 = *(struct DirectUI::Element **)(a1 + 32);
      v28 = v15;
      goto LABEL_13;
    }
    v15 = v28;
LABEL_13:
    v14 = v36;
    ++v16;
    v17 = v19;
  }
  while ( v16 < LayoutChildCount );
  v23 = v32;
  if ( v19 )
  {
    if ( v15 )
    {
      DirectUI::Layout::UpdateLayoutRect(a2, v30, v32, v19, 0, 0, 0, 0);
      DirectUI::Element::SetVisible(v19, 0);
    }
    else
    {
      sub_180056D90(
        (_DWORD)v17,
        (_DWORD)a2,
        v13,
        (_DWORD)v19,
        (__int64)v29,
        (__int64)&v38,
        (__int64)&v42,
        0LL,
        (__int64)Margin);
    }
  }
  v24 = *(_QWORD *)(a1 + 40);
  if ( !v24 || v24 == *(_QWORD *)(a1 + 32) )
  {
LABEL_19:
    v25 = v30;
  }
  else
  {
    if ( v28 )
    {
      sub_180056D90((_DWORD)v17, (_DWORD)a2, v13, v24, (__int64)v29, (__int64)&v38, (__int64)&v42, 0LL, (__int64)Margin);
      goto LABEL_19;
    }
    v25 = v30;
    sub_180057024((_DWORD)a2, v30, v23, v24, 0, 0, 0, 0);
  }
  if ( v16 < LayoutChildCount )
  {
    v26 = v36;
    do
    {
      v27 = DirectUI::Layout::GetChildFromLayoutIndex(a1, a2, v16, v26);
      if ( v27 != *(_QWORD *)(a1 + 32) && v27 != *(_QWORD *)(a1 + 40) )
        sub_180057024((_DWORD)a2, v25, v23, v27, 0, 0, 0, 0);
      ++v16;
    }
    while ( v16 < LayoutChildCount );
  }
  DirectUI::Value::Release(v41);
  return sub_180056FF8(&v37);
}
