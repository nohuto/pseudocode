/*
 * XREFs of sub_1800D2A70 @ 0x1800D2A70
 * Callers:
 *     sub_18006D254 @ 0x18006D254 (sub_18006D254.c)
 *     sub_1800D0220 @ 0x1800D0220 (sub_1800D0220.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18005BD10 @ 0x18005BD10 (sub_18005BD10.c)
 *     sub_180065F00 @ 0x180065F00 (sub_180065F00.c)
 *     sub_180067324 @ 0x180067324 (sub_180067324.c)
 *     sub_18006950C @ 0x18006950C (sub_18006950C.c)
 *     sub_18006AE28 @ 0x18006AE28 (sub_18006AE28.c)
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_180074418 @ 0x180074418 (sub_180074418.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1800D310C @ 0x1800D310C (sub_1800D310C.c)
 *     sub_1800D3260 @ 0x1800D3260 (sub_1800D3260.c)
 *     sub_1800D3554 @ 0x1800D3554 (sub_1800D3554.c)
 *     sub_1800D36A0 @ 0x1800D36A0 (sub_1800D36A0.c)
 *     sub_1800D3820 @ 0x1800D3820 (sub_1800D3820.c)
 *     sub_1800D3884 @ 0x1800D3884 (sub_1800D3884.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800D2A70(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // r14d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rdx
  struct DirectUI::DUIXmlParser *v15; // r8
  HWND Focus; // r13
  BOOL v17; // r15d
  __int64 v18; // rdx
  BOOL v19; // eax
  DirectUI::DUIXmlParser *v20; // r12
  DirectUI::Element *v21; // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *Descendent; // rbx
  int v24; // eax
  __int64 v25; // rcx
  DirectUI::Element *v26; // r15
  void *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r9
  void *v30; // rcx
  IUnknown *v31; // rcx
  DirectUI::Element *v32; // rbx
  unsigned __int16 v33; // ax
  __int64 v34; // r9
  _BYTE v35[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v36; // [rsp+34h] [rbp-CCh]
  BOOL v37; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  struct DirectUI::Element *v40; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::Element *v42; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v44[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v45[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *(_DWORD *)(a1 + 312) )
    return 2147500037LL;
  *(_DWORD *)(a1 + 312) = 1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B750, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v44);
  v5 = 0;
  DisableAnimations();
  SendMessageW(*(HWND *)(a1 + 72), 0xBu, 0LL, 0LL);
  v42 = *(DirectUI::Element **)(a1 + 104);
  v43 = 0;
  DirectUI::Element::StartDefer(v42, &v43);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v41);
  if ( v8 >= 0 )
  {
    v8 = sub_1800D3884(a1 - 16, v41, &pv, v35);
    if ( v8 < 0 )
    {
LABEL_17:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      goto LABEL_18;
    }
    v36 = 0;
    v9 = sub_1800D3820(pv, 0LL);
    if ( v9 == *(_DWORD *)(a1 - 16 + 292) || (*(_BYTE *)(a1 + 296) & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 112);
      if ( v10 && !*(_DWORD *)(a1 + 288) )
      {
        v36 = 1;
        v34 = *(_QWORD *)(a1 + 304);
        if ( !v34 )
          v34 = *(_QWORD *)(a1 - 8);
        sub_1800D3260(a1, v10, *(_QWORD *)(a1 + 120), v34, 0);
      }
      *(_DWORD *)(a1 + 288) = 1;
      sub_1800D310C(a1 - 16);
      goto LABEL_10;
    }
    *(_DWORD *)(a1 + 276) = v9;
    v36 = 1;
    ppvOut = 0LL;
    if ( (**(int (__fastcall ***)(__int64, const IID *, void **))a2)(a2, &stru_180619AF0, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    v8 = sub_180067324((const unsigned __int16 *)pv, v14, v15, &v40);
    if ( v8 < 0 )
    {
LABEL_53:
      sub_18006AE28(a1 - 16, (IUnknown *)ppvOut);
      v30 = ppvOut;
      ppvOut = 0LL;
      if ( v30 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
LABEL_10:
      if ( v8 >= 0 )
      {
        if ( v35[0] )
        {
          EnableAnimations();
          v5 = 1;
        }
        if ( v36 )
        {
          ppvOut = 0LL;
          v31 = *(IUnknown **)(a1 + 304);
          if ( !v31 )
            v31 = *(IUnknown **)(a1 - 8);
          if ( IUnknown_QueryService(v31, &stru_18061FC48, &stru_180621070, &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              0LL);
          sub_1800D36A0(*(_QWORD *)(a1 + 104), sub_18006E610, 0LL);
          if ( ppvOut )
          {
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              1LL);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        if ( *(_DWORD *)(a1 + 184) )
          sub_18005BD10(a1 - 16, 0);
      }
      CoTaskMemFree(pv);
      goto LABEL_17;
    }
    Focus = GetFocus();
    v17 = IsChild(*(HWND *)(a1 + 72), Focus);
    v37 = v17;
    sub_1800D3554(a1 - 16);
    DirectUI::Element::DestroyAll(*(DirectUI::Element **)(a1 + 104), 1);
    *(_QWORD *)(a1 + 128) = 0LL;
    sub_180034C18((__int64 *)(a1 + 256));
    v18 = *(_QWORD *)(a1 + 208);
    *(_QWORD *)(a1 + 208) = 0LL;
    *(_QWORD *)(a1 + 216) = v18;
    v19 = sub_180074418((__int64 *)(a1 + 208));
    v20 = v40;
    if ( v19 )
    {
      v8 = DirectUI::DUIXmlParser::CreateElement(v40, L"main", *(struct DirectUI::Element **)(a1 + 104), 0LL, 0LL, &v40);
      if ( v8 >= 0 )
      {
        v21 = *(DirectUI::Element **)(a1 + 104);
        v22 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(v21, v22);
        if ( Descendent )
        {
          v24 = DirectUI::DUIXmlParser::CreateElement(v20, L"FolderLayout", Descendent, 0LL, 0LL, &v40);
        }
        else
        {
          v32 = *(DirectUI::Element **)(a1 + 104);
          v33 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(v32, v33);
          if ( Descendent )
          {
LABEL_34:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)sub_18006AEC4(v25, 0x955Au, v45) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v45) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            v26 = sub_180065F00(a1 - 16);
            if ( v26 && (int)DirectUI::DUIXmlParser::CreateElement(v20, L"ViewLayout", v26, 0LL, 0LL, &v40) >= 0 )
              DirectUI::Element::SetID(v26, L"ViewLayoutContainer");
            sub_1800D36A0(Descendent, sub_18006E1E0, a1 - 16);
            sub_1800D36A0(*(_QWORD *)(a1 + 104), sub_18006E1E0, a1 - 16);
            v17 = v37;
            goto LABEL_43;
          }
          v24 = -2147467259;
        }
        if ( v24 >= 0 )
          goto LABEL_34;
      }
    }
    else
    {
      v8 = -2147467259;
    }
LABEL_43:
    v27 = *(void **)(a1 + 216);
    if ( v27 )
    {
      sub_180048D20(v27, (unsigned int (__fastcall *)(__int64, __int64))sub_18006E3F0, 0LL);
      *(_QWORD *)(a1 + 216) = 0LL;
    }
    *(_DWORD *)(a1 + 136) = 1;
    if ( (**(int (__fastcall ***)(__int64, void *, _QWORD *))v41)(v41, &unk_1806221D0, v44) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v44[0] + 24LL))(v44[0], a1 + 136);
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v44[0] + 16LL))(v44[0]);
    }
    *(_DWORD *)(a1 + 140) = 1;
    sub_18006950C(a1 - 16, 1);
    sub_1800D310C(a1 - 16);
    v28 = *(_QWORD *)(a1 + 112);
    if ( v28 )
    {
      v29 = *(_QWORD *)(a1 + 304);
      if ( !v29 )
        v29 = *(_QWORD *)(a1 - 8);
      sub_1800D3260(a1, v28, *(_QWORD *)(a1 + 120), v29, 0);
    }
    *(_DWORD *)(a1 + 288) = 1;
    if ( v17 && IsChild(*(HWND *)(a1 + 72), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy(v20);
    v5 = 0;
    goto LABEL_53;
  }
LABEL_18:
  if ( *(_DWORD *)(a1 + 280) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v6, &stru_18064BF00, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v44);
    sub_1800D36A0(*(_QWORD *)(a1 + 104), sub_180030650, 0LL);
    *(_DWORD *)(a1 + 292) = 1;
  }
  else if ( *(_DWORD *)(a1 + 284) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v6, &stru_18064C0C0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v44);
    sub_1800D36A0(*(_QWORD *)(a1 + 104), sub_180107890, 0LL);
  }
  *(_QWORD *)(a1 + 280) = 0LL;
  sub_1800D30DC(&v42);
  SendMessageW(*(HWND *)(a1 + 72), 0xBu, 1uLL, 0LL);
  if ( !v5 )
    EnableAnimations();
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v11, &stru_18064A400, v12, 1u, (PEVENT_DATA_DESCRIPTOR)v44);
  *(_DWORD *)(a1 + 312) = 0;
  sub_1800D30DC(&v42);
  return (unsigned int)v8;
}
