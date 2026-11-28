/*
 * XREFs of sub_18034C434 @ 0x18034C434
 * Callers:
 *     sub_18034B410 @ 0x18034B410 (sub_18034B410.c)
 *     sub_18034B850 @ 0x18034B850 (sub_18034B850.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1800ED300 @ 0x1800ED300 (sub_1800ED300.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18034BD14 @ 0x18034BD14 (sub_18034BD14.c)
 *     sub_18034BEF0 @ 0x18034BEF0 (sub_18034BEF0.c)
 *     sub_18034BFF4 @ 0x18034BFF4 (sub_18034BFF4.c)
 *     sub_18034C06C @ 0x18034C06C (sub_18034C06C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18034C434(__int64 a1)
{
  int v2; // r15d
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  int v7; // eax
  char v8; // bl
  __int64 v9; // r8
  DirectUI::Element *v10; // rbp
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  int v13; // eax
  int v14; // ecx
  unsigned __int16 v15; // ax
  char v16; // r14
  int v17; // edi
  __int64 v18; // rcx
  DirectUI::Element *Parent; // rax
  struct DirectUI::Element *v20; // rax
  _DWORD *Children; // rax
  DirectUI::Element **v22; // rcx
  int v23; // edi
  int v24; // ebx
  DirectUI::Value *v25; // rax
  DirectUI::Value *v26; // rdx
  DirectUI::Value *v27; // rax
  int v28; // ecx
  DirectUI::Element *v29; // rdx
  __int64 v30; // r8
  DirectUI::Value *v32; // [rsp+20h] [rbp-38h] BYREF
  __int64 v33; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v34; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v33 = a1;
  v34 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v34);
  if ( !*(_QWORD *)(a1 + 296) )
  {
    v3 = StrToID(L"HomePageLink");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v3);
    if ( Descendent )
    {
      v5 = StrToID(L"CPLink");
      *(_QWORD *)(a1 + 296) = DirectUI::Element::FindDescendent(Descendent, v5);
    }
  }
  if ( !*(_QWORD *)(a1 + 304) )
  {
    v6 = StrToID(L"CategoryList");
    *(_QWORD *)(a1 + 304) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
  }
  v7 = *(_DWORD *)(a1 + 264);
  v8 = 1;
  if ( v7 == 1 || *(_DWORD *)(a1 + 268) == 1 && v7 == 2 )
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 304), 1);
    DirectUI::Element::SetAlpha(*(DirectUI::Element **)(a1 + 304), 255);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 304), -3);
  }
  if ( *(_DWORD *)(a1 + 264) == 2 || (v2 = sub_18034BEF0(a1, *(_BYTE *)(a1 + 272)), v2 >= 0) )
  {
    if ( !*(_BYTE *)(a1 + 275) )
      v2 = sub_18034BD14(a1, 0);
  }
  v10 = *(DirectUI::Element **)(a1 + 288);
  if ( v10
    || (v11 = StrToID(L"NavPanel"),
        v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11),
        *(_QWORD *)(a1 + 288) = v12,
        (v10 = v12) != 0LL) )
  {
    v13 = *(_DWORD *)(a1 + 264);
    v14 = *(_DWORD *)(a1 + 268);
    if ( v13 == v14 || v14 == 1 && v13 == 2 || v14 == 2 && v13 == 1 )
    {
      v25 = *(DirectUI::Value **)(a1 + 360);
      if ( !v25 )
      {
        v25 = (DirectUI::Value *)sub_1800B8AC0(0x20uLL);
        v32 = v25;
        if ( v25 )
        {
          *(_QWORD *)v25 = off_1805CBA58;
          *((_QWORD *)v25 + 1) = &off_1805CBA88;
          *((_QWORD *)v25 + 2) = 0LL;
          *((_BYTE *)v25 + 24) = 0;
          *((_DWORD *)v25 + 7) = 1;
        }
        *(_QWORD *)(a1 + 360) = v25;
      }
      v26 = *(DirectUI::Value **)(a1 + 368);
      if ( !v26 )
      {
        v27 = (DirectUI::Value *)sub_1800B8AC0(0x20uLL);
        v26 = v27;
        v32 = v27;
        if ( v27 )
        {
          *((_QWORD *)v27 + 1) = off_1805D5380;
          *(_QWORD *)v27 = off_1805CBA58;
          *((_QWORD *)v27 + 1) = &off_1805CBA88;
          *((_QWORD *)v27 + 2) = 0LL;
          *((_BYTE *)v27 + 24) = 0;
          *((_DWORD *)v27 + 7) = 1;
        }
        else
        {
          v26 = 0LL;
        }
        *(_QWORD *)(a1 + 368) = v26;
        v25 = *(DirectUI::Value **)(a1 + 360);
      }
      if ( !v25 || !v26 )
      {
        v2 = -2147024882;
        goto LABEL_61;
      }
      v28 = *(_DWORD *)(a1 + 268);
      if ( v28 == 1 )
      {
        if ( *(_DWORD *)(a1 + 264) != 2 )
          goto LABEL_61;
        sub_18034C06C(a1, *(DirectUI::Element **)(a1 + 304), v9, (unsigned __int64)v25);
        sub_18034BFF4(a1, *(DirectUI::Element **)(a1 + 320));
        v29 = *(DirectUI::Element **)(a1 + 328);
      }
      else
      {
        if ( v28 != 2 || *(_DWORD *)(a1 + 264) != 1 )
          goto LABEL_61;
        sub_18034C06C(a1, *(DirectUI::Element **)(a1 + 320), v9, (unsigned __int64)v25);
        sub_18034C06C(a1, *(DirectUI::Element **)(a1 + 328), v30, *(_QWORD *)(a1 + 368));
        v29 = *(DirectUI::Element **)(a1 + 304);
      }
      sub_18034BFF4(a1, v29);
      goto LABEL_61;
    }
    if ( *(_BYTE *)(a1 + 277) || v13 == 1 )
    {
      if ( !*(_QWORD *)(a1 + 344) )
      {
        v15 = StrToID(L"NavPanelContent");
        *(_QWORD *)(a1 + 344) = DirectUI::Element::FindDescendent(v10, v15);
        v10 = *(DirectUI::Element **)(a1 + 288);
      }
      v16 = *(_BYTE *)(a1 + 274);
      if ( v16 )
        v17 = (*(_BYTE *)(a1 + 276) != 0 ? 24576 : 12288) | 0x10000000;
      else
        v17 = 0;
      DirectUI::Element::SetAnimation(v10, v17);
      DirectUI::Element::SetAnimation(*(DirectUI::Element **)(a1 + 344), v17);
      DirectUI::Element::SetAnimation((DirectUI::Element *)a1, v17);
      if ( v16 && (qword_180705B40 & 1) != 0 )
        sub_180224E74(v18, &stru_18064BE60, 1LL);
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
      v20 = DirectUI::Element::GetParent(Parent);
      v32 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v20, &v32);
      if ( Children )
      {
        v22 = (DirectUI::Element **)(Children + 2);
        if ( (*Children & 0x10000000) != 0 )
          v22 = (DirectUI::Element **)*v22;
        if ( !v16 || *(_DWORD *)(a1 + 268) == 2 )
          v8 = 0;
        DirectUI::Element::SetAnimation(v22[1], v8 != 0 ? 0x10001000 : 0);
      }
      if ( v32 )
        DirectUI::Value::Release(v32);
    }
    v23 = sub_1800ED300(200);
    v24 = sub_1800ED300(10);
    DirectUI::Element::SetWidth((DirectUI::Element *)a1, v23);
    DirectUI::Element::SetMinSize((DirectUI::Element *)a1, v23, v24);
  }
LABEL_61:
  sub_1800D30DC((__int64)&v33);
  return (unsigned int)v2;
}
