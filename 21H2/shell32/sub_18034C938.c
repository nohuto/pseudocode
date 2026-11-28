/*
 * XREFs of sub_18034C938 @ 0x18034C938
 * Callers:
 *     sub_18034B410 @ 0x18034B410 (sub_18034B410.c)
 *     sub_18034B850 @ 0x18034B850 (sub_18034B850.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180069C80 @ 0x180069C80 (sub_180069C80.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034B148 @ 0x18034B148 (sub_18034B148.c)
 *     sub_18034BCD0 @ 0x18034BCD0 (sub_18034BCD0.c)
 *     sub_18034BD14 @ 0x18034BD14 (sub_18034BD14.c)
 *     sub_180582A6C @ 0x180582A6C (sub_180582A6C.c)
 *     sub_180582BA8 @ 0x180582BA8 (sub_180582BA8.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18034C938(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  int *v5; // rax
  int v6; // edi
  int v7; // r13d
  __int64 v8; // rax
  __int64 v9; // rsi
  _BYTE *v10; // r14
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v13; // rdi
  const unsigned __int16 *v14; // rdx
  char v15; // bl
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rdi
  HICON v18; // r12
  DirectUI::Element *v19; // rcx
  DirectUI::Element *v20; // rcx
  __int64 v21; // rcx
  LPUNKNOWN v22; // rcx
  int v23; // [rsp+30h] [rbp-40h]
  struct DirectUI::Element *v25; // [rsp+40h] [rbp-30h] BYREF
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp-28h] BYREF
  __int64 v27; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-18h] BYREF

  v2 = a2;
  v27 = a1;
  v28 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v28);
  sub_18034BD14(a1, 0);
  DirectUI::Element::DestroyAll(*(DirectUI::Element **)(a1 + 320), 1);
  DirectUI::Element::DestroyAll(*(DirectUI::Element **)(a1 + 336), 1);
  v4 = 0;
  pUnkOuter = 0LL;
  v5 = *(int **)(v2 + 8);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  v23 = v6;
  v7 = 0;
  if ( v6 > 0 )
  {
    while ( 1 )
    {
      if ( v4 < 0 )
        goto LABEL_43;
      v8 = sub_180049680(*(int **)(v2 + 8), v7);
      v9 = v8;
      if ( !v8 || (v4 = 0, (v10 = (_BYTE *)sub_180582BA8(v8 + 32)) == 0LL) )
      {
        v4 = -2147467259;
        goto LABEL_42;
      }
      if ( !pUnkOuter )
        CoCreateInstance(&stru_180625C80, 0LL, 1u, &stru_180623D18, (LPVOID *)&pUnkOuter);
      if ( (unsigned __int8)sub_180582A6C(v10) )
      {
        v25 = 0LL;
        v4 = DirectUI::DUIXmlParser::CreateElement(
               *(DirectUI::DUIXmlParser **)(a1 + 352),
               L"NavPanelTaskLink",
               0LL,
               0LL,
               0LL,
               &v25);
        if ( v4 >= 0 )
          break;
      }
LABEL_11:
      sub_18034B148(v10);
LABEL_42:
      ++v7;
      v2 = a2;
      if ( v7 >= v6 )
        goto LABEL_43;
    }
    v11 = StrToID(L"LinkText");
    Descendent = DirectUI::Element::FindDescendent(v25, v11);
    v13 = Descendent;
    if ( !Descendent )
      goto LABEL_27;
    if ( *(_BYTE *)(a1 + 275) )
      v10[24] = 1;
    sub_18034BCD0((__int64)Descendent, (__int64)v10);
    *((_DWORD *)v13 + 54) = 5;
    v4 = DirectUI::Element::SetContentString(v13, *(const unsigned __int16 **)(v9 + 8));
    if ( v4 < 0 )
      goto LABEL_27;
    v14 = *(const unsigned __int16 **)(v9 + 16);
    if ( !v14 )
      v14 = *(const unsigned __int16 **)(v9 + 8);
    v4 = DirectUI::Element::SetAccDesc(v13, v14);
    if ( v4 < 0 )
      goto LABEL_27;
    v15 = *(_BYTE *)(v9 + 80);
    if ( v15 )
    {
      DirectUI::Element::SetEnabled(v13, 0);
      DirectUI::Element::SetClass(v13, L"selected_link");
      DirectUI::Element::SetAccRole(v13, 41);
    }
    v16 = StrToID(L"LinkIcon");
    v17 = DirectUI::Element::FindDescendent(v25, v16);
    v18 = CopyIcon(*(HICON *)(v9 + 24));
    if ( v18 )
    {
      if ( v15 )
      {
        DirectUI::Element::SetEnabled(v17, 0);
        DirectUI::Element::SetAccRole(v17, 40);
      }
      else
      {
        sub_18034BCD0((__int64)v17, (__int64)v10);
        *((_DWORD *)v17 + 54) = 5;
        DirectUI::Element::SetActive(v17, 1);
      }
      v4 = sub_180069C80(v17, v18, 0);
      if ( v4 < 0 )
        goto LABEL_27;
    }
    else
    {
      if ( !v15 )
        goto LABEL_34;
      DirectUI::Element::SetClass(v17, L"DisabledLink_Dot");
    }
    DirectUI::Element::SetVisible(v17, 1);
LABEL_34:
    if ( *(_DWORD *)v9 )
      v20 = *(DirectUI::Element **)(a1 + 336);
    else
      v20 = *(DirectUI::Element **)(a1 + 320);
    v4 = DirectUI::Element::Add(v20, v25);
    if ( v4 >= 0 )
    {
      if ( (qword_180705B40 & 1) != 0 )
        sub_180051D3C(v21, (__int64)&unk_18064B380, *(_QWORD *)(v9 + 8));
      v19 = 0LL;
      v25 = 0LL;
      goto LABEL_28;
    }
LABEL_27:
    v19 = v25;
LABEL_28:
    if ( v19 )
      DirectUI::Element::Destroy(v19, 1);
    v6 = v23;
    goto LABEL_11;
  }
LABEL_43:
  v22 = pUnkOuter;
  pUnkOuter = 0LL;
  if ( v22 )
    ((void (__fastcall *)(LPUNKNOWN))v22->lpVtbl->Release)(v22);
  sub_18034BD14(a1, 1);
  sub_1800D30DC((__int64)&v27);
}
