/*
 * XREFs of sub_180490AEC @ 0x180490AEC
 * Callers:
 *     sub_180492A40 @ 0x180492A40 (sub_180492A40.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 *     sub_18001C308 @ 0x18001C308 (sub_18001C308.c)
 *     sub_18001FD4C @ 0x18001FD4C (sub_18001FD4C.c)
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180323384 @ 0x180323384 (sub_180323384.c)
 *     sub_180323594 @ 0x180323594 (sub_180323594.c)
 *     sub_18048FC34 @ 0x18048FC34 (sub_18048FC34.c)
 *     sub_180492038 @ 0x180492038 (sub_180492038.c)
 *     sub_180492AFC @ 0x180492AFC (sub_180492AFC.c)
 *     sub_18057B2BC @ 0x18057B2BC (sub_18057B2BC.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180490AEC(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // ebx
  int v4; // ecx
  unsigned int v5; // edi
  DirectUI::DUIXmlParser *v6; // rax
  DirectUI::HWNDElement *v7; // rax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // r14
  unsigned int v22; // ebx
  unsigned __int16 v23; // r8
  DirectUI::Element *v24; // rbx
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // rcx
  DirectUI::Element *v29; // rdi
  struct DirectUI::Value *v30; // rbx
  const struct DirectUI::PropertyInfo *v31; // rax
  unsigned __int16 v32; // ax
  struct DirectUI::Element *v33; // rax
  char v34; // al
  BOOL v35; // edi
  HWND v36; // rcx
  void *v38; // [rsp+28h] [rbp-29h]
  struct DirectUI::Element *v39; // [rsp+38h] [rbp-19h] BYREF
  LPVOID v40; // [rsp+40h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-9h] BYREF
  unsigned int v42; // [rsp+50h] [rbp-1h] BYREF
  DirectUI::Value *v43; // [rsp+58h] [rbp+7h] BYREF
  LPVOID v44; // [rsp+60h] [rbp+Fh] BYREF
  int v45[3]; // [rsp+68h] [rbp+17h]
  __m128i si128; // [rsp+74h] [rbp+23h]
  int v47; // [rsp+84h] [rbp+33h]
  int v48; // [rsp+88h] [rbp+37h]

  v2 = DirectUI::HWNDElement::Initialize((DirectUI::HWNDElement *)a1, *(HWND *)(a1 + 296), 1, 0, 0LL, &v42);
  if ( v2 >= 0 )
  {
    v3 = *(_DWORD *)(a1 + 640);
    v4 = *(_DWORD *)(a1 + 664);
    pv = 0LL;
    v5 = v3 - v4;
    *(_DWORD *)(*(_QWORD *)(a1 + 480) + 84LL) = v3 - v4;
    CoTaskMemFree(pv);
    if ( (int)sub_18057B2BC(hInstance, (unsigned int)(v3 != 1) + 33204, &pv, v3) >= 0 )
      SetWindowTextW(*(HWND *)(a1 + 296), (LPCWSTR)pv);
    v39 = 0LL;
    v6 = (DirectUI::DUIXmlParser *)sub_18001FD4C();
    v2 = DirectUI::DUIXmlParser::CreateElement(
           v6,
           L"idTileHostConflicts",
           (struct DirectUI::Element *)a1,
           0LL,
           0LL,
           &v39);
    if ( v2 >= 0 )
    {
      v7 = (DirectUI::HWNDElement *)sub_18001C308((__int64)v39);
      *(_QWORD *)(a1 + 288) = v7;
      DirectUI::HWNDElement::SetParentSizeControl(v7, 1);
      DirectUI::HWNDElement::SetScreenCenter(*(DirectUI::HWNDElement **)(a1 + 288), 1);
      DirectUI::Element::SetAccessible(*(DirectUI::Element **)(a1 + 288), 1);
      v8 = StrToID(L"eltGlobalSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v8);
      *(_QWORD *)(a1 + 304) = sub_180323384((__int64)Descendent);
      v10 = StrToID(L"eltGlobalDestinationCheckbox");
      v11 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
      *(_QWORD *)(a1 + 312) = sub_180323384((__int64)v11);
      v12 = StrToID(L"eltScroll");
      v13 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v12);
      *(_QWORD *)(a1 + 328) = sub_180323594((__int64)v13);
      v14 = StrToID(L"eltTopSpacer");
      *(_QWORD *)(a1 + 336) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
      v15 = StrToID(L"eltBottomSpacer");
      *(_QWORD *)(a1 + 368) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v15);
      v16 = StrToID(L"eltTileArea");
      *(_QWORD *)(a1 + 352) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v16);
      v17 = StrToID(L"Continue");
      *(_QWORD *)(a1 + 376) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v17);
      v18 = StrToID(L"eltSkipCheckbox");
      v19 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v18);
      *(_QWORD *)(a1 + 384) = sub_180323384((__int64)v19);
      v20 = StrToID(L"eltHeaderDetails");
      v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v20);
      v45[0] = -1;
      v45[1] = 33190;
      v45[2] = 33210;
      si128 = _mm_load_si128((const __m128i *)&xmmword_18067D450);
      v47 = 33211;
      v48 = 33210;
      v22 = v45[*(int *)(a1 + 520)];
      v44 = 0LL;
      CoTaskMemFree(0LL);
      v2 = sub_180013534(
             hInstance,
             v22,
             v23,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001C4E0,
             v38,
             (char *)&v44);
      if ( v2 >= 0 )
      {
        v2 = DirectUI::Element::SetContentString(v21, (const unsigned __int16 *)v44);
        if ( v2 >= 0 )
        {
          v40 = 0LL;
          CoTaskMemFree(0LL);
          v2 = sub_18057B2BC(hInstance, 33198 - (unsigned int)(v5 != 1), &v40, v5);
          if ( v2 >= 0 )
          {
            v24 = *(DirectUI::Element **)(a1 + 384);
            v25 = StrToID(L"eltSkipCheckboxLabel");
            v26 = DirectUI::Element::FindDescendent(v24, v25);
            v2 = DirectUI::Element::SetContentString(v26, (const unsigned __int16 *)v40);
            if ( v2 >= 0 )
            {
              if ( *(_DWORD *)(a1 + 640) == *(_DWORD *)(a1 + 664) )
                DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 384), 0);
              v43 = 0LL;
              if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v26 + 24LL))(
                     v26,
                     &v43) )
              {
                v29 = *(DirectUI::Element **)(a1 + 384);
                v30 = v43;
                v31 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v28, v27);
                DirectUI::Element::SetValue(v29, v31, 1, v30);
              }
              v2 = sub_18048FC34(a1);
              sub_18006A184(&v43);
            }
          }
          CoTaskMemFree(v40);
        }
      }
      CoTaskMemFree(v44);
      if ( v2 >= 0 )
      {
        DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 288), 1);
        v32 = StrToID(L"Cancel");
        v33 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v32);
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v33 + 168LL))(v33);
      }
    }
    DirectUI::Element::EndDefer((DirectUI::Element *)a1, v42);
    CoTaskMemFree(pv);
    if ( v2 >= 0 )
    {
      v34 = sub_180492AFC();
      v35 = v34 != 0;
      DirectUI::Element::SetSelected(*(DirectUI::Element **)(a1 + 384), v34 != 0);
      *(_DWORD *)(*(_QWORD *)(a1 + 480) + 80LL) = v35;
      v2 = sub_180492038(a1, v35);
    }
  }
  v36 = *(HWND *)(a1 + 296);
  if ( v2 < 0 )
    EndDialog(v36, 3LL);
  else
    ShowWindow(v36, 5);
  return 0LL;
}
