/*
 * XREFs of sub_1803F60B8 @ 0x1803F60B8
 * Callers:
 *     sub_1803F7DA0 @ 0x1803F7DA0 (sub_1803F7DA0.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803F836C @ 0x1803F836C (sub_1803F836C.c)
 *     sub_1803F85D4 @ 0x1803F85D4 (sub_1803F85D4.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803F60B8(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebp
  __int64 v4; // rax
  int v5; // esi
  int v6; // r14d
  __int64 v7; // rdx
  int v8; // edx
  int v9; // r8d
  __int64 v10; // rdx
  unsigned int v11; // r13d
  int v12; // r15d
  int v13; // r12d
  unsigned __int16 v14; // r8
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 *v22; // rbx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // rax
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // rax
  unsigned __int16 v39; // ax
  DirectUI::Element *v40; // rax
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned __int16 v44; // ax
  DirectUI::Element *v45; // rax
  bool v46; // dl
  unsigned __int16 v47; // ax
  DirectUI::Element *v48; // rax
  void *v49; // [rsp+20h] [rbp-68h]
  void *v50; // [rsp+20h] [rbp-68h]
  int v51; // [rsp+30h] [rbp-58h]
  int v52; // [rsp+34h] [rbp-54h]
  int v53; // [rsp+38h] [rbp-50h]
  int v54; // [rsp+3Ch] [rbp-4Ch]
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  __int64 v56; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v57; // [rsp+50h] [rbp-38h] BYREF

  v56 = a1;
  v57 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v57);
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 256);
  v5 = *(_DWORD *)(v4 + 172);
  v6 = *(_DWORD *)(v4 + 168);
  v7 = *(unsigned int *)(a1 + 568);
  if ( v5 == (_DWORD)v7 )
    goto LABEL_23;
  v54 = sub_1803F836C(v2, v7, 4294967293LL);
  if ( v5 == 12 || v8 == 12 )
    v3 = 1;
  *(_DWORD *)(a1 + 568) = v5;
  v10 = 32913LL;
  v11 = 32925;
  v12 = -1;
  v52 = -1;
  v51 = 1;
  v53 = 1;
  v13 = 0;
  if ( v5 == 3 )
    goto LABEL_13;
  if ( v5 != 4 && v5 != 9 )
  {
    if ( v5 != 10 )
    {
      if ( v5 != 11 )
      {
        if ( v5 == 12 )
        {
          v12 = v9;
          v10 = 32927LL;
        }
        goto LABEL_15;
      }
      goto LABEL_12;
    }
LABEL_13:
    v52 = v9;
    v53 = v9;
    goto LABEL_14;
  }
LABEL_12:
  v12 = v9;
  v10 = 32914LL;
  v11 = 32926;
  v51 = v9;
LABEL_14:
  v13 = 1;
LABEL_15:
  if ( (int)sub_180013534(
              hInstance,
              v10,
              v9,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
              v49,
              (char *)&hMem) >= 0 )
  {
    v15 = StrToID(L"LocLabel2");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v15);
    v17 = (unsigned __int16 *)hMem;
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem);
    v18 = StrToID(L"LocLabel2");
    v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
    DirectUI::Element::SetAccName(v19, v17);
    LocalFree(v17);
  }
  if ( (int)sub_180013534(
              hInstance,
              v11,
              v14,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
              v50,
              (char *)&hMem) >= 0 )
  {
    v20 = StrToID(L"ExpandedToHeader");
    v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v20);
    v22 = (unsigned __int16 *)hMem;
    DirectUI::Element::SetContentString(v21, (const unsigned __int16 *)hMem);
    v23 = StrToID(L"ExpandedToHeader");
    v24 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v23);
    DirectUI::Element::SetAccName(v24, v22);
    LocalFree(v22);
  }
  if ( v13 != v54 && *(_DWORD *)(a1 + 380) )
    sub_1803F85D4(a1, 0LL, 1LL);
  v25 = StrToID(L"LocLabel1");
  v26 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v25);
  DirectUI::Element::SetLayoutPos(v26, v12);
  v27 = StrToID(L"LocSourceDisplay");
  v28 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v27);
  DirectUI::Element::SetLayoutPos(v28, v12);
  v29 = StrToID(L"LocSourcePath");
  v30 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v29);
  DirectUI::Element::SetLayoutPos(v30, v12);
  v31 = StrToID(L"ExpandedFrom");
  v32 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v31);
  DirectUI::Element::SetLayoutPos(v32, v51);
  v33 = StrToID(L"LocLabel2");
  v34 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v33);
  DirectUI::Element::SetLayoutPos(v34, v52);
  v35 = StrToID(L"LocDestDisplay");
  v36 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v35);
  DirectUI::Element::SetLayoutPos(v36, v52);
  v37 = StrToID(L"LocDestPath");
  v38 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v37);
  DirectUI::Element::SetLayoutPos(v38, v52);
  v39 = StrToID(L"ExpandedTo");
  v40 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v39);
  DirectUI::Element::SetLayoutPos(v40, v53);
LABEL_23:
  v41 = *(_DWORD *)(a1 + 572);
  if ( v6 != v41 || v3 )
  {
    if ( (((unsigned __int8)v6 ^ (unsigned __int8)v41) & 0x10) != 0 )
    {
      v42 = a1;
      if ( (v6 & 0x10) != 0 )
      {
        v43 = 1LL;
        goto LABEL_28;
      }
      sub_1803F85D4(a1, *(unsigned int *)(a1 + 380), 0LL);
    }
    else if ( v3 )
    {
      if ( v5 != 12 )
      {
        v47 = StrToID(L"ExpandButtonArea");
        v48 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v47);
        DirectUI::Element::SetLayoutPos(v48, 0);
        v46 = 1;
        goto LABEL_34;
      }
      v43 = *(unsigned int *)(a1 + 380);
      v42 = a1;
LABEL_28:
      sub_1803F85D4(v42, 0LL, v43);
      v44 = StrToID(L"ExpandButtonArea");
      v45 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v44);
      DirectUI::Element::SetLayoutPos(v45, -3);
      v46 = 0;
LABEL_34:
      DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 344), v46);
    }
    *(_DWORD *)(a1 + 572) = v6;
  }
  sub_1800D30DC((__int64)&v56);
}
