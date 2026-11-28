/*
 * XREFs of sub_18001AE08 @ 0x18001AE08
 * Callers:
 *     sub_18001AC90 @ 0x18001AC90 (sub_18001AC90.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C308 @ 0x18001C308 (sub_18001C308.c)
 *     sub_180026FF8 @ 0x180026FF8 (sub_180026FF8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_180069C80 @ 0x180069C80 (sub_180069C80.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 *     sub_180273B2C @ 0x180273B2C (sub_180273B2C.c)
 *     sub_180448C98 @ 0x180448C98 (sub_180448C98.c)
 *     sub_180448CC4 @ 0x180448CC4 (sub_180448CC4.c)
 *     sub_180449114 @ 0x180449114 (sub_180449114.c)
 *     sub_1804491FC @ 0x1804491FC (sub_1804491FC.c)
 *     sub_18044929C @ 0x18044929C (sub_18044929C.c)
 */

// Hidden C++ exception states: #wind=36
__int64 __fastcall sub_18001AE08(__int64 a1, IUnknown *a2)
{
  HRESULT v4; // eax
  int v5; // ebx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, __int64, LPCWCH *); // rdi
  int v8; // eax
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rsi
  HMODULE Library; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  HANDLE ImageW; // rdi
  int v18; // eax
  unsigned __int16 v19; // ax
  __int64 v20; // r9
  DirectUI::DUIXmlParser *v21; // rdi
  int v22; // eax
  _DWORD *v23; // r12
  __int64 v24; // rdx
  unsigned int v25; // ebx
  __int64 v26; // rax
  int Instance; // eax
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, __int64 *); // rsi
  int v30; // eax
  __int64 v31; // rdx
  unsigned int v32; // r13d
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, __int64 *); // rsi
  int v36; // eax
  __int64 v37; // rbx
  __int64 (__fastcall *v38)(__int64, __int64 *); // rsi
  int v39; // eax
  int v40; // eax
  __int64 v41; // rdx
  char v42; // r12
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, __int64 *); // rsi
  int v45; // eax
  __int64 v46; // rax
  __int64 v47; // rdx
  _QWORD *v48; // rax
  char v49; // bl
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v55; // [rsp+40h] [rbp-C0h]
  struct DirectUI::DUIXmlParser *v56; // [rsp+48h] [rbp-B8h]
  char v57; // [rsp+50h] [rbp-B0h]
  struct DirectUI::DUIXmlParser *v58; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::Element *v59; // [rsp+60h] [rbp-A0h] BYREF
  int cy[2]; // [rsp+68h] [rbp-98h] BYREF
  struct DirectUI::Element *v61; // [rsp+70h] [rbp-90h] BYREF
  __int64 v62; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v63; // [rsp+80h] [rbp-80h] BYREF
  __int64 v64; // [rsp+88h] [rbp-78h] BYREF
  void *ppv; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v66; // [rsp+98h] [rbp-68h] BYREF
  __int64 v67; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v68; // [rsp+A8h] [rbp-58h]
  __int64 v69; // [rsp+B0h] [rbp-50h]
  __int64 v70; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v71; // [rsp+C0h] [rbp-40h]
  __int64 v72; // [rsp+C8h] [rbp-38h]
  __int64 v73; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v74; // [rsp+D8h] [rbp-28h]
  __int64 v75; // [rsp+E0h] [rbp-20h]
  LPCWCH lpString2; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v77; // [rsp+F0h] [rbp-10h]
  __int64 v78; // [rsp+F8h] [rbp-8h]
  const unsigned __int16 *v79[3]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v80; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v81; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v82[3]; // [rsp+128h] [rbp+28h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  ppv = 0LL;
  sub_180018090((__int64 *)&ppv);
  v4 = SHGetItemFromObject(a2, &riid, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(retaddr, 91LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v4);
    goto LABEL_6;
  }
  lpString2 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v6 = ppv;
  v7 = *(__int64 (__fastcall **)(void *, __int64, LPCWCH *))(*(_QWORD *)ppv + 40LL);
  sub_180055200(&lpString2);
  v77 = -1LL;
  v78 = -1LL;
  v8 = v7(v6, 2147647488LL, &lpString2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = 94LL;
LABEL_19:
    v20 = (unsigned int)v8;
    goto LABEL_20;
  }
  if ( CompareStringOrdinal(L"::{645FF040-5081-101B-9F08-00AA002F954E}", -1, lpString2, -1, 1) == 2 )
  {
    v11 = StrToID(L"RecycleBinLogo");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
    if ( Descendent )
    {
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
      v66 = Library;
      if ( !Library )
      {
        v5 = sub_1801DF678(retaddr, 104LL, "shell\\shell32\\syncproviderrecyclebin.cpp");
        goto LABEL_5;
      }
      cy[0] = 32;
      cy[1] = 32;
      Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
      v15 = sub_18001C308(Root);
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
      sub_180273B2C(v16, cy);
      ImageW = LoadImageW(Library, (LPCWSTR)0x36, 1u, cy[0], cy[1], 0);
      *(_QWORD *)cy = ImageW;
      DirectUI::Element::RemoveLocalValue(
        Descendent,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp);
      *(_QWORD *)cy = 0LL;
      v18 = sub_180069C80(Descendent, ImageW, 0LL);
      if ( v18 < 0 )
        sub_180121B74(retaddr, 112LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v18);
      FreeLibrary(Library);
    }
    v19 = StrToID(L"SyncProviderLinks");
    v59 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v19);
    if ( !v59 )
    {
      v5 = -2147023728;
      v20 = 2147943568LL;
      v10 = 116LL;
LABEL_20:
      sub_1800D1940(retaddr, v10, "shell\\shell32\\syncproviderrecyclebin.cpp", v20);
      goto LABEL_5;
    }
    v8 = DirectUI::DUIXmlParser::Create(&v58, 0LL, 0LL, 0LL, 0LL);
    v5 = v8;
    if ( v8 < 0 )
    {
      v10 = 119LL;
      goto LABEL_19;
    }
    v21 = v58;
    v56 = v58;
    v57 = 1;
    v22 = DirectUI::DUIXmlParser::SetXMLFromResource(v58, 0x44u, hInstance, (HINSTANCE)&_ImageBase);
    v5 = v22;
    if ( v22 < 0 )
    {
      sub_1800D1940(retaddr, 125LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v22);
LABEL_90:
      DirectUI::DUIXmlParser::Destroy(v21);
      goto LABEL_5;
    }
    v80 = a1;
    v81 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v81);
    v23 = (_DWORD *)(a1 + 208);
    v61 = (struct DirectUI::Element *)&v59;
    v24 = 1LL;
    if ( *(_QWORD *)(a1 + 224) )
    {
      v25 = 0;
      do
      {
        if ( v25 >= *(_DWORD *)(a1 + 212) )
          break;
        v26 = *(_QWORD *)(a1 + 224);
        if ( *(_DWORD *)(v26 + 24LL * v25) == 1 )
          v24 = (unsigned int)sub_180448C98(&v61, v26 + 8 + 24LL * v25, v26 + 16 + 24LL * v25);
        ++v25;
      }
      while ( (_DWORD)v24 );
    }
    sub_180449114(a1 + 208, v24);
    *(_QWORD *)cy = 0LL;
    sub_18001757C((__int64 *)cy);
    Instance = FECommon_CSyncRootManager_CreateInstance(&stru_180653960, cy);
    v5 = Instance;
    if ( Instance < 0 )
    {
      sub_1800D1940(retaddr, 137LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)Instance);
LABEL_89:
      sub_18001757C((__int64 *)cy);
      sub_1800D30DC(&v80);
      goto LABEL_90;
    }
    v64 = 0LL;
    v28 = *(_QWORD *)cy;
    v29 = *(__int64 (__fastcall **)(__int64, __int64 *))(**(_QWORD **)cy + 24LL);
    sub_18001757C(&v64);
    v30 = v29(v28, &v64);
    v5 = v30;
    if ( v30 < 0 )
    {
      v31 = 140LL;
LABEL_35:
      sub_1800D1940(retaddr, v31, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v30);
LABEL_88:
      sub_18001757C(&v64);
      goto LABEL_89;
    }
    v30 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v64 + 24LL))(v64, &v63);
    v5 = v30;
    if ( v30 < 0 )
    {
      v31 = 143LL;
      goto LABEL_35;
    }
    memset(v82, 0, sizeof(v82));
    v5 = -2147467259;
    if ( (unsigned __int8)sub_1801E94F4(hInstance, (__int64)v54)
      && (v5 = sub_1800C69B8(v82, v61, LOWORD(v54[0])), v5 >= 0) )
    {
      v32 = 0;
      if ( v63 )
      {
        while ( 1 )
        {
          v62 = 0LL;
          v33 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v64 + 32LL))(
                  v64,
                  v32,
                  &unk_1806539B0,
                  &v62);
          v5 = v33;
          if ( v33 < 0 )
            break;
          v70 = 0LL;
          v71 = 0LL;
          v72 = 0LL;
          v34 = v62;
          v35 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v62 + 216LL);
          sub_180055200(&v70);
          v71 = -1LL;
          v72 = -1LL;
          v36 = v35(v34, &v70);
          v5 = v36;
          if ( v36 < 0 )
          {
            sub_1800D1940(retaddr, 153LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v36);
            goto LABEL_80;
          }
          if ( v70 )
          {
            v67 = 0LL;
            v68 = 0LL;
            v69 = 0LL;
            v37 = v62;
            v38 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v62 + 56LL);
            sub_180055200(&v67);
            v68 = -1LL;
            v69 = -1LL;
            v39 = v38(v37, &v67);
            v5 = v39;
            if ( v39 < 0 )
            {
              sub_1800D1940(retaddr, 158LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v39);
              goto LABEL_78;
            }
            memset(v79, 0, sizeof(v79));
            if ( v32 + 1 >= v63 )
            {
              v40 = sub_1800C69B8(v79, v67, -1LL);
              v5 = v40;
              if ( v40 < 0 )
              {
                v41 = 167LL;
                goto LABEL_75;
              }
            }
            else
            {
              v40 = sub_180026FF8(v79, L"%s%s", v67, v82[0]);
              v5 = v40;
              if ( v40 < 0 )
              {
                v41 = 163LL;
LABEL_75:
                sub_1800D1940(retaddr, v41, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v40);
                goto LABEL_76;
              }
            }
            v40 = DirectUI::DUIXmlParser::CreateElement(v58, L"LinkTemplate", 0LL, 0LL, 0LL, &v61);
            v5 = v40;
            if ( v40 < 0 )
            {
              v41 = 171LL;
              goto LABEL_75;
            }
            v54[1] = (__int64)&v61;
            v42 = 1;
            v55 = 1;
            v73 = 0LL;
            v74 = 0LL;
            v75 = 0LL;
            v43 = v62;
            v44 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v62 + 40LL);
            sub_180055200(&v73);
            v74 = -1LL;
            v75 = -1LL;
            v45 = v44(v43, &v73);
            v5 = v45;
            if ( v45 < 0 )
            {
              v52 = 175LL;
              goto LABEL_72;
            }
            v46 = sub_180114470(16LL, &unk_180704D38);
            v66 = (_QWORD *)v46;
            if ( v46 )
              v48 = (_QWORD *)sub_180448CC4(v46, v73, v70);
            else
              v48 = 0LL;
            v66 = v48;
            v49 = 1;
            if ( *v48 && v48[1] )
            {
              v45 = sub_18044929C(a1 + 208, v47, &v61, &v66);
              v5 = v45;
              if ( v45 < 0 )
              {
                v52 = 180LL;
                goto LABEL_72;
              }
              v45 = DirectUI::Element::Add(v59, v61);
              v5 = v45;
              if ( v45 < 0 )
              {
                v52 = 183LL;
                goto LABEL_72;
              }
              v42 = 0;
              v55 = 0;
              v45 = DirectUI::Element::SetContentString(v61, v79[0]);
              v5 = v45;
              if ( v45 < 0 )
              {
                v52 = 185LL;
LABEL_72:
                sub_1800D1940(retaddr, v52, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v45);
                sub_180055200(&v73);
                if ( v42 )
                  DirectUI::Element::Destroy(v61, 1);
LABEL_76:
                sub_180055200(v79);
LABEL_78:
                sub_180055200(&v67);
LABEL_80:
                sub_180055200(&v70);
                goto LABEL_82;
              }
              DirectUI::Element::SetVisible(v61, 1);
              v49 = 0;
            }
            sub_180055200(&v73);
            if ( v49 )
            {
              v55 = 0;
              DirectUI::Element::Destroy(v61, 1);
            }
            sub_180055200(v79);
            sub_180055200(&v67);
          }
          sub_180055200(&v70);
          v50 = v62;
          if ( v62 )
          {
            v62 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
          }
          if ( ++v32 >= v63 )
          {
            v23 = (_DWORD *)(a1 + 208);
            goto LABEL_66;
          }
        }
        sub_1800D1940(retaddr, 150LL, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v33);
LABEL_82:
        v53 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
        goto LABEL_87;
      }
LABEL_66:
      if ( *v23 )
      {
        sub_180055200(v82);
        sub_18001757C(&v64);
        sub_18001757C((__int64 *)cy);
        sub_1800D30DC(&v80);
        sub_1804491FC(a1);
        v5 = 0;
        goto LABEL_90;
      }
      v5 = -2147024883;
      v51 = 190LL;
    }
    else
    {
      v51 = 146LL;
    }
    sub_1800D1940(retaddr, v51, "shell\\shell32\\syncproviderrecyclebin.cpp", (unsigned int)v5);
LABEL_87:
    sub_180055200(v82);
    goto LABEL_88;
  }
  v5 = -2147023728;
LABEL_5:
  sub_180055200(&lpString2);
LABEL_6:
  sub_180018090((__int64 *)&ppv);
  return (unsigned int)v5;
}
