/*
 * XREFs of sub_18048F7E0 @ 0x18048F7E0
 * Callers:
 *     sub_18048A7EC @ 0x18048A7EC (sub_18048A7EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180323384 @ 0x180323384 (sub_180323384.c)
 *     sub_180489168 @ 0x180489168 (sub_180489168.c)
 *     sub_18048C50C @ 0x18048C50C (sub_18048C50C.c)
 */

int __fastcall sub_18048F7E0(
        __int64 a1,
        DirectUI::DUIXmlParser *a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        struct DirectUI::Element *a7)
{
  int result; // eax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  __int64 v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  __int64 v20; // rax
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rbx
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  DirectUI::Element *v29; // rbx
  unsigned __int16 v30; // ax
  struct DirectUI::Element *v31; // rax
  DirectUI::Element *v32; // rbx
  unsigned __int16 v33; // ax
  struct DirectUI::Element *v34; // rax
  DirectUI::Element *v35; // rbx
  unsigned __int16 v36; // ax
  struct DirectUI::Element *v37; // rax
  DirectUI::Element *v38; // rbx
  unsigned __int16 v39; // ax
  struct DirectUI::Element *v40; // rax
  DirectUI::Element *v41; // rbx
  unsigned __int16 v42; // ax
  struct DirectUI::Element *v43; // rax
  __int64 v44; // rdx
  struct DirectUI::Element *v45; // [rsp+30h] [rbp-28h] BYREF

  result = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, a7, 0LL);
  if ( result >= 0 )
  {
    result = DirectUI::DUIXmlParser::CreateElement(
               a2,
               L"eltIndividualConflictTile",
               (struct DirectUI::Element *)a1,
               0LL,
               0LL,
               &v45);
    if ( result >= 0 )
    {
      *(_QWORD *)(a1 + 200) = a6;
      *(_BYTE *)(a1 + 301) = 0;
      v12 = StrToID(L"eltTileSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v12);
      *(_QWORD *)(a1 + 208) = sub_180323384((__int64)Descendent);
      v14 = StrToID(L"eltTileDestinationCheckbox");
      v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
      v16 = sub_180323384((__int64)v15);
      v17 = *(DirectUI::Element **)(a1 + 208);
      *(_QWORD *)(a1 + 216) = v16;
      v18 = StrToID(L"eltConflictItem");
      v19 = DirectUI::Element::FindDescendent(v17, v18);
      v20 = sub_180489168((__int64)v19);
      v21 = *(DirectUI::Element **)(a1 + 216);
      *(_QWORD *)(a1 + 224) = v20;
      v22 = StrToID(L"eltConflictItem");
      v23 = DirectUI::Element::FindDescendent(v21, v22);
      *(_QWORD *)(a1 + 232) = sub_180489168((__int64)v23);
      v24 = StrToID(L"eltTileFileName");
      v25 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v24);
      v26 = *(DirectUI::Element **)(a1 + 208);
      *(_QWORD *)(a1 + 240) = v25;
      v27 = StrToID(L"eltItemDate");
      v28 = DirectUI::Element::FindDescendent(v26, v27);
      v29 = *(DirectUI::Element **)(a1 + 216);
      *(_QWORD *)(a1 + 248) = v28;
      v30 = StrToID(L"eltItemDate");
      v31 = DirectUI::Element::FindDescendent(v29, v30);
      v32 = *(DirectUI::Element **)(a1 + 208);
      *(_QWORD *)(a1 + 256) = v31;
      v33 = StrToID(L"eltItemSize");
      v34 = DirectUI::Element::FindDescendent(v32, v33);
      v35 = *(DirectUI::Element **)(a1 + 216);
      *(_QWORD *)(a1 + 264) = v34;
      v36 = StrToID(L"eltItemSize");
      v37 = DirectUI::Element::FindDescendent(v35, v36);
      v38 = *(DirectUI::Element **)(a1 + 208);
      *(_QWORD *)(a1 + 272) = v37;
      v39 = StrToID(L"eltItemIcon");
      v40 = DirectUI::Element::FindDescendent(v38, v39);
      v41 = *(DirectUI::Element **)(a1 + 216);
      *(_QWORD *)(a1 + 280) = v40;
      v42 = StrToID(L"eltItemIcon");
      v43 = DirectUI::Element::FindDescendent(v41, v42);
      v44 = *(_QWORD *)(a1 + 224);
      *(_QWORD *)(a1 + 288) = v43;
      *(_QWORD *)(v44 + 216) = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 480LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 232) + 216LL) = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 480LL);
      return sub_18048C50C(a1, a3, a4, a5);
    }
  }
  return result;
}
