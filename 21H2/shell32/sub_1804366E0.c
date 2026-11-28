/*
 * XREFs of sub_1804366E0 @ 0x1804366E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058B40 @ 0x180058B40 (sub_180058B40.c)
 *     sub_180058B90 @ 0x180058B90 (sub_180058B90.c)
 *     sub_180069AB4 @ 0x180069AB4 (sub_180069AB4.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_1800EA988 @ 0x1800EA988 (sub_1800EA988.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_18010E464 @ 0x18010E464 (sub_18010E464.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180132750 @ 0x180132750 (sub_180132750.c)
 *     sub_180132DCC @ 0x180132DCC (sub_180132DCC.c)
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_1802EE8EC @ 0x1802EE8EC (sub_1802EE8EC.c)
 *     sub_1802EEC44 @ 0x1802EEC44 (sub_1802EEC44.c)
 *     sub_18034B0B8 @ 0x18034B0B8 (sub_18034B0B8.c)
 *     sub_18034B1FC @ 0x18034B1FC (sub_18034B1FC.c)
 *     sub_1803AA6F8 @ 0x1803AA6F8 (sub_1803AA6F8.c)
 *     sub_180435A34 @ 0x180435A34 (sub_180435A34.c)
 *     sub_1804372F0 @ 0x1804372F0 (sub_1804372F0.c)
 *     sub_180437614 @ 0x180437614 (sub_180437614.c)
 *     sub_1804376AC @ 0x1804376AC (sub_1804376AC.c)
 *     sub_1804378B4 @ 0x1804378B4 (sub_1804378B4.c)
 *     sub_180437990 @ 0x180437990 (sub_180437990.c)
 *     sub_180437A08 @ 0x180437A08 (sub_180437A08.c)
 *     sub_180437B18 @ 0x180437B18 (sub_180437B18.c)
 *     sub_180530CF4 @ 0x180530CF4 (sub_180530CF4.c)
 *     sub_180530DD8 @ 0x180530DD8 (sub_180530DD8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1804366E0(unsigned __int64 a1, _QWORD *a2)
{
  int v4; // r15d
  unsigned __int16 ID; // bx
  __int16 v6; // ax
  DirectUI::Element *v7; // rcx
  bool IsRTL; // al
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // r8
  DirectUI::Element *v12; // rdx
  __int128 v13; // xmm2
  __int64 v14; // rcx
  int v15; // eax
  LPVOID v16; // rax
  UINT v17; // eax
  unsigned int v18; // eax
  UINT DoubleClickTime; // eax
  int v20; // r8d
  const struct tagSIZE *Extent; // rax
  __int64 v22; // rbx
  DirectUI::Element *v23; // rbx
  __int64 v24; // r9
  DirectUI::DUIXmlParser **v25; // rbx
  __int64 v26; // r8
  DirectUI::DUIXmlParser **v27; // rbx
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh]
  unsigned int v30; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v32[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall *v33)(char *); // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall *v34)(char *); // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall *v35)(char *); // [rsp+70h] [rbp-90h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h] BYREF
  int v37; // [rsp+84h] [rbp-7Ch]
  _QWORD v38[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v39[3]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v40[3]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v41; // [rsp+C8h] [rbp-38h]
  _QWORD v42[3]; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v43; // [rsp+E8h] [rbp-18h]
  DirectUI::Element *v44; // [rsp+F0h] [rbp-10h] BYREF
  struct DirectUI::Value *v45; // [rsp+F8h] [rbp-8h] BYREF
  BYTE pbData[16]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v47; // [rsp+110h] [rbp+10h]
  __int128 v48; // [rsp+120h] [rbp+20h]
  LPCWCH lpString1[2]; // [rsp+130h] [rbp+30h]
  __int128 v50; // [rsp+140h] [rbp+40h]
  __int128 v51; // [rsp+150h] [rbp+50h]
  BYTE pbHash[4]; // [rsp+160h] [rbp+60h] BYREF
  _DWORD v53[4]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v54[2]; // [rsp+178h] [rbp+78h] BYREF
  __int64 (__fastcall **v55)(_QWORD, __int64); // [rsp+188h] [rbp+88h] BYREF
  __int64 v56; // [rsp+190h] [rbp+90h]
  int v57; // [rsp+19Ch] [rbp+9Ch]
  _BYTE v58[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1F8h] [rbp+F8h]

  v4 = 2;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v33 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_18034B0B8(&v33, a2 + 1) )
    {
      if ( DirectUI::Element::GetAccRole((DirectUI::Element *)*a2) == 16 )
      {
        if ( !DirectUI::Element::GetKeyWithin((DirectUI::Element *)a1) )
          sub_180437990(a1);
        goto LABEL_66;
      }
      ID = DirectUI::Element::GetID((DirectUI::Element *)*a2);
      v6 = StrToID(L"ActionButton");
      v7 = (DirectUI::Element *)*a2;
      if ( ID == v6 )
      {
        if ( (int)sub_180530CF4(v7, v53) >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)a1);
          v9 = v53[0];
          if ( IsRTL )
            v9 = v53[2];
          v32[0] = v9;
          v32[1] = v53[3];
          sub_1804376AC(a1, v32);
        }
        goto LABEL_66;
      }
      if ( !v7 )
        goto LABEL_80;
      v10 = qword_180705788;
      if ( (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7) != v10 )
        goto LABEL_80;
      v12 = (DirectUI::Element *)*a2;
      v44 = (DirectUI::Element *)*a2;
      if ( *((_DWORD *)a2 + 8) != 1 || *(_BYTE *)(a1 + 400) )
        goto LABEL_80;
      *((_BYTE *)a2 + 16) = 1;
      *(_DWORD *)pbHash = 0;
      if ( *((_DWORD *)v12 + 54) == 1 )
      {
        if ( (qword_180705B40 & 0x400) != 0 )
        {
          sub_180085790(
            (unsigned int)(*((_DWORD *)v12 + 54) - 1),
            &stru_180627568,
            v11,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v58);
          v12 = v44;
        }
        sub_180437614(a1, *((_QWORD *)v12 + 28));
        v4 = 1;
        if ( (int)sub_18010E464(*((LPCITEMIDLIST *)v44 + 28), &v30) >= 0 )
        {
          v18 = *(_DWORD *)pbHash;
          if ( v30 != -1 )
            v18 = v30;
          *(_DWORD *)pbHash = v18;
        }
        DoubleClickTime = GetDoubleClickTime();
        if ( SetTimer(*(HWND *)(a1 + 392), 0x100uLL, DoubleClickTime, 0LL) )
          *(_BYTE *)(a1 + 400) = 1;
      }
      else if ( *((_DWORD *)v12 + 54) == 2 )
      {
        sub_180435A34((__int64)v12);
        v38[0] = &v44;
        v38[1] = a1;
        v42[0] = retaddr;
        v42[1] = "shell\\shell32\\cpcategorymodule.cpp";
        v42[2] = 0LL;
        v43 = 432;
        if ( sub_180132DCC(dword_180703BE0) )
        {
          sub_180087AB0(&v36);
          v15 = sub_180132750(v38);
          if ( v15 < 0 )
            sub_180202C24(v15, (__int64)&v36, 0x17AA941u, (__int64)v42);
          v14 = v36;
          if ( v36 )
            *(_DWORD *)(v36 + 16) = v37;
        }
        if ( (unsigned __int8)sub_180437A08(v14, *((_QWORD *)v44 + 28)) )
        {
          sub_1804372F0(a1, *((_QWORD *)v44 + 28));
        }
        else
        {
          v16 = SHELL32_20(*((unsigned __int16 **)v44 + 28));
          *(_QWORD *)(a1 + 408) = v16;
          if ( v16 && (v17 = GetDoubleClickTime(), SetTimer(*(HWND *)(a1 + 392), 0x101uLL, v17, 0LL)) )
          {
            *(_BYTE *)(a1 + 400) = 1;
          }
          else
          {
            sub_1804372F0(a1, *((_QWORD *)v44 + 28));
            CoTaskMemFree(*(LPVOID *)(a1 + 408));
            *(_QWORD *)(a1 + 408) = 0LL;
          }
        }
        sub_1802EE8EC(*((_QWORD *)v44 + 29));
        v4 = 0;
        sub_1802EEC44(*((LPCITEMIDLIST *)v44 + 28), pbHash);
      }
      else
      {
        if ( *((_DWORD *)v12 + 54) != 3 )
        {
          if ( *((_DWORD *)v12 + 54) == 4 )
            sub_1804378B4((unsigned int)(*((_DWORD *)v12 + 54) - 3), *((_QWORD *)v12 + 42));
          else
            *((_BYTE *)a2 + 16) = 0;
          goto LABEL_80;
        }
        *(_OWORD *)pbData = *((_OWORD *)v12 + 15);
        v47 = *((_OWORD *)v12 + 16);
        v48 = *((_OWORD *)v12 + 17);
        v13 = *((_OWORD *)v12 + 18);
        *(_OWORD *)lpString1 = v13;
        v50 = *((_OWORD *)v12 + 19);
        v51 = *((_OWORD *)v12 + 20);
        if ( !(_QWORD)v13 || !*(_WORD *)v13 )
          goto LABEL_80;
        pv = 0LL;
        sub_1803AA6F8(0, 0, 0LL, (__int128 *)pbData, 0LL, &pv);
        sub_180135498(*(IUnknown **)(a1 + 216), lpString1[0], v50, (__int64)pv, 0);
        CoTaskMemFree(pv);
        HashData(pbData, 0x10u, pbHash, 4u);
        v39[0] = pbData;
        v39[1] = &v44;
        v39[2] = a1;
        v40[0] = retaddr;
        v40[1] = "shell\\shell32\\cpcategorymodule.cpp";
        v40[2] = 0LL;
        v41 = 486;
        if ( sub_180132DCC(dword_180703BE0) )
        {
          v54[0] = off_1805CCCD8;
          v54[1] = v39;
          sub_1800EA988((__int64)&v55, 24815937, (__int64)v40);
          sub_180069AB4((__int64)v54, &v55);
          if ( v56 )
            *(_DWORD *)(v56 + 16) = v57;
        }
      }
      if ( *(_BYTE *)(a1 + 297) )
      {
        v20 = 103;
      }
      else if ( *(_BYTE *)(a1 + 352) )
      {
        v20 = 101;
      }
      else
      {
        v20 = 100;
        if ( !*(_BYTE *)(a1 + 298) )
          v20 = *(_DWORD *)(a1 + 356);
      }
      sub_18034B1FC(v4, *(int *)pbHash, v20);
    }
    else
    {
      v34 = (__int64 (__fastcall *)(char *))DirectUI::Button::Context;
      if ( sub_18034B0B8(&v34, a2 + 1) )
      {
        v28 = *((_DWORD *)a2 + 9);
        v29 = *((_DWORD *)a2 + 10);
        if ( v28 <= 0 )
        {
          v29 = 5;
          v28 = 5;
          if ( !*(_BYTE *)(a1 + 298) || DirectUI::Element::GetAccRole((DirectUI::Element *)*a2) != 16 )
          {
            Extent = DirectUI::Element::GetExtent((DirectUI::Element *)*a2, &v45);
            if ( Extent )
              v29 = Extent->cy / 2;
            if ( v45 )
              DirectUI::Value::Release(v45);
          }
        }
        if ( *a2 )
        {
          if ( (int)sub_180530DD8(*a2, &v28, &v28) >= 0 )
          {
            v22 = qword_180705788;
            if ( (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 280LL))(*a2) == v22 )
            {
              v23 = (DirectUI::Element *)*a2;
              if ( *(_DWORD *)(*a2 + 216LL) == 2 )
              {
                sub_180435A34(*a2);
                sub_180437B18(a1, *((_QWORD *)v23 + 28), &v28);
LABEL_66:
                *((_BYTE *)a2 + 16) = 1;
              }
            }
          }
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4
         && (v35 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange, sub_18034B0B8(&v35, a2 + 1)) )
  {
    v25 = (DirectUI::DUIXmlParser **)(a1 + 312);
    if ( *(_QWORD *)(a1 + 312) )
    {
      DirectUI::DUIXmlParser::Destroy(*v25);
      *v25 = 0LL;
    }
    if ( (int)sub_180058B40(hInstance, 0x18u, 1LL, v24, 0LL, (DirectUI::DUIXmlParser *)(a1 + 312)) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v25, (struct DirectUI::Element *)a1);
      *((_BYTE *)a2 + 16) = 1;
    }
    v27 = (DirectUI::DUIXmlParser **)(a1 + 320);
    if ( *(_QWORD *)(a1 + 320) )
    {
      DirectUI::DUIXmlParser::Destroy(*v27);
      *v27 = 0LL;
    }
    if ( (int)sub_180058B90(
                hInstance,
                0x3Cu,
                v26,
                0LL,
                (struct DirectUI::DUIXmlParser **)(a1 + 320),
                (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))sub_18010D140,
                *(void **)(a1 + 216)) >= 0 )
      DirectUI::DUIXmlParser::UpdateSheets(*v27, (struct DirectUI::Element *)a1);
  }
  else if ( !*((_DWORD *)a2 + 5) && off_1806FF610 == (_UNKNOWN *)a2[1] )
  {
    sub_1800EC274(a1);
  }
LABEL_80:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
