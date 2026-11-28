/*
 * XREFs of sub_18042D730 @ 0x18042D730
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1801023A0 @ 0x1801023A0 (sub_1801023A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_18042E758 @ 0x18042E758 (sub_18042E758.c)
 *     sub_18042E958 @ 0x18042E958 (sub_18042E958.c)
 *     sub_18042E9E0 @ 0x18042E9E0 (sub_18042E9E0.c)
 *     sub_18042F2A4 @ 0x18042F2A4 (sub_18042F2A4.c)
 *     sub_180430C9C @ 0x180430C9C (sub_180430C9C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18042D730(__int64 a1, __int64 a2, __int64 a3)
{
  int Site; // ebx
  DirectUI::Element *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rbx
  bool v8; // zf
  int v9; // r8d
  int v10; // eax
  int i; // esi
  __int64 v12; // r9
  bool v13; // zf
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v18; // [rsp+28h] [rbp-80h]
  DirectUI::DUIXmlParser *v19; // [rsp+30h] [rbp-78h] BYREF
  struct DirectUI::Element *v20; // [rsp+38h] [rbp-70h] BYREF
  int v21; // [rsp+40h] [rbp-68h] BYREF
  DirectUI::Element *v22; // [rsp+48h] [rbp-60h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v24[24]; // [rsp+58h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-38h] BYREF
  void *ppv[2]; // [rsp+88h] [rbp-20h] BYREF

  Site = -2147467259;
  v5 = *(DirectUI::Element **)(a1 + 144);
  if ( !v5 || *((_DWORD *)v5 + 66) == 1 )
    return (unsigned int)Site;
  if ( (qword_180705B40 & 1) != 0 )
  {
    sub_180085790((__int64)v5, &stru_180649BA0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
    v5 = *(DirectUI::Element **)(a1 + 144);
  }
  v22 = v5;
  v23 = 0;
  DirectUI::Element::StartDefer(v5, &v23);
  if ( *(_QWORD *)(a1 + 80) )
  {
    if ( (int)sub_1801023A0(*(_QWORD *)(a1 + 144)) >= 0 )
    {
      Site = IUnknown_GetSite(
               (IUnknown *)((*(_QWORD *)(a1 + 144) + 208LL) & -(__int64)(*(_QWORD *)(a1 + 144) != 0LL)),
               &iid,
               ppv);
      if ( Site >= 0 )
      {
        Site = sub_180058B40(hInstance, 8u, 1LL, v6, 0LL, (DirectUI::DUIXmlParser *)&v19);
        if ( Site < 0 )
        {
LABEL_33:
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
          goto LABEL_34;
        }
        v7 = *(_QWORD *)(a1 + 144);
        IUnknown_Set((IUnknown **)(v7 + 288), *(IUnknown **)(a1 + 168));
        IUnknown_Set((IUnknown **)(v7 + 296), 0LL);
        Site = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96), &v21);
        if ( Site >= 0 )
        {
          v8 = v21 == 0;
          if ( v21 > 0 )
          {
            v9 = sub_18042E9E0(
                   a1,
                   *(_DWORD *)(a1 + 88) != 0,
                   0,
                   (unsigned int)L"PreviewMetadataTitle",
                   (__int64)L"PreviewMetadataTitleControl",
                   (__int64)v19);
            v10 = v21;
            if ( v9 < v21 )
            {
              for ( i = sub_18042E9E0(
                          a1,
                          *(_DWORD *)(a1 + 88) > 1u,
                          v9,
                          (unsigned int)L"PreviewMetadataSubTitle",
                          (__int64)L"PreviewMetadataSubTitleControl",
                          (__int64)v19); ; ++i )
              {
                v10 = v21;
                if ( i >= v21 )
                  break;
                if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 96) + 32LL))(
                       *(_QWORD *)(a1 + 96),
                       (unsigned int)i,
                       v24) >= 0
                  && (*(int (__fastcall **)(_QWORD, _BYTE *, PROPVARIANT *, struct DirectUI::Element **))(**(_QWORD **)(a1 + 80) + 72LL))(
                       *(_QWORD *)(a1 + 80),
                       v24,
                       &pvar,
                       &v20) >= 0 )
                {
                  if ( (_DWORD)v20 == 3 || *(_DWORD *)(a1 + 116) == 1 )
                  {
                    LOBYTE(v12) = 1;
                  }
                  else
                  {
                    LOBYTE(v12) = 0;
                    *(_DWORD *)(a1 + 120) = 1;
                  }
                  LOBYTE(v18) = *(_DWORD *)(a1 + 180) > 1u;
                  sub_180430C9C(*(_QWORD *)(a1 + 144), v24, &pvar, v12, v19, v18);
                  PropVariantClear(&pvar);
                }
              }
            }
            v8 = v10 == 0;
          }
          if ( v8 )
          {
            v13 = *(_DWORD *)(a1 + 180) == 0;
            if ( *(_DWORD *)(a1 + 180) )
              goto LABEL_29;
            if ( !*(_DWORD *)(a1 + 188) )
            {
              v20 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(
                          v19,
                          L"PreviewSelectionInvatation",
                          0LL,
                          *(struct DirectUI::Element **)(a1 + 144),
                          0LL,
                          &v20) >= 0 )
                DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 144), v20);
            }
          }
        }
        v13 = *(_DWORD *)(a1 + 180) == 0;
LABEL_29:
        if ( !v13 && *(_DWORD *)(a1 + 120) )
          sub_18042E758(a1, v19);
        sub_18042E958(a1, v19);
        sub_18042F2A4(a1, v19);
        DirectUI::DUIXmlParser::Destroy(v19);
        goto LABEL_33;
      }
    }
  }
LABEL_34:
  sub_1800D30DC((__int64)&v22);
  if ( (qword_180705B40 & 1) != 0 )
  {
    sub_180224E74(v14, &stru_18064BA50, *(unsigned int *)(a1 + 176));
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v15, &stru_180649D20, v16, 1u, (PEVENT_DATA_DESCRIPTOR)ppv);
  }
  sub_1800D30DC((__int64)&v22);
  return (unsigned int)Site;
}
