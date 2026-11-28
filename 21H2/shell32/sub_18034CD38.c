/*
 * XREFs of sub_18034CD38 @ 0x18034CD38
 * Callers:
 *     sub_18034B410 @ 0x18034B410 (sub_18034B410.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1800F70F4 @ 0x1800F70F4 (sub_1800F70F4.c)
 *     sub_1800F719C @ 0x1800F719C (sub_1800F719C.c)
 *     sub_1800F7CB0 @ 0x1800F7CB0 (sub_1800F7CB0.c)
 *     sub_18010E464 @ 0x18010E464 (sub_18010E464.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18034CD38(__int64 a1, ITEMIDLIST *a2)
{
  DirectUI::Element *v4; // rcx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  int v7; // ebx
  _DWORD *Children; // rax
  _DWORD *v9; // rsi
  __int64 v10; // r14
  int v11; // ecx
  _DWORD *v12; // r15
  DirectUI::Element *v13; // r15
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  LPCITEMIDLIST *v18; // rsi
  int v19; // ebx
  DirectUI::Element *v20; // rcx
  unsigned int v22; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  struct DirectUI::Element *v24; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID Src; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v26; // [rsp+50h] [rbp-B0h] BYREF
  IShellFolder *psf; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  char v30[8]; // [rsp+70h] [rbp-90h] BYREF
  DirectUI::Element *v31; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v32[4]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v33[264]; // [rsp+90h] [rbp-70h] BYREF

  v4 = *(DirectUI::Element **)(a1 + 304);
  if ( !v4 )
  {
    v5 = StrToID(L"CategoryList");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
    *(_QWORD *)(a1 + 304) = Descendent;
    v4 = Descendent;
  }
  v31 = v4;
  v32[0] = 0;
  DirectUI::Element::StartDefer(v4, v32);
  if ( DirectUI::Element::HasChildren(*(DirectUI::Element **)(a1 + 304)) )
  {
    v7 = 0;
    Src = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(*(_QWORD *)(a1 + 304), &Src);
    v9 = Children;
    if ( Children )
    {
      v10 = 0LL;
      v11 = *Children;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v12 = (v11 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v9 + 1) : v9 + 2;
          v13 = *(DirectUI::Element **)&v12[2 * v10];
          if ( v13 )
          {
            v14 = StrToID(L"CPLink");
            v15 = DirectUI::Element::FindDescendent(v13, v14);
            if ( v15 )
            {
              if ( (int)sub_18010E464(*((LPCITEMIDLIST *)v15 + 28), &v22) >= 0 && v22 == *(_DWORD *)(a1 + 280) )
                break;
            }
          }
          v10 = (unsigned int)(v10 + 1);
          v11 = *v9;
          if ( (unsigned int)v10 >= (*v9 & 0xFFFFFFFu) )
            goto LABEL_16;
        }
        *(_QWORD *)(a1 + 312) = v13;
      }
    }
LABEL_16:
    if ( Src )
      DirectUI::Value::Release((DirectUI::Value *)Src);
  }
  else
  {
    Src = 0LL;
    v7 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &stru_18061F098, (void **)&psf, 0LL);
    if ( v7 >= 0 )
    {
      v7 = sub_1800F7CB0(&a2->mkid.cb, (ITEMIDLIST **)&Src);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psf->lpVtbl->EnumObjects)(
               psf,
               0LL,
               32LL,
               &v29);
        if ( !v7 )
        {
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, char *))(*(_QWORD *)v29 + 24LL))(
                     v29,
                     1LL,
                     &v26,
                     v30) )
          {
            if ( (int)sub_1800F719C(psf, v26, 0, &v28) >= 0 )
            {
              v24 = 0LL;
              if ( (int)DirectUI::DUIXmlParser::CreateElement(
                          *(DirectUI::DUIXmlParser **)(a1 + 352),
                          L"NavPanelCategoryLink",
                          0LL,
                          *(struct DirectUI::Element **)(a1 + 304),
                          0LL,
                          &v24) >= 0 )
              {
                v16 = StrToID(L"CPLink");
                v17 = DirectUI::Element::FindDescendent(v24, v16);
                v18 = (LPCITEMIDLIST *)v17;
                if ( v17
                  && (*((_DWORD *)v17 + 54) = 1, (int)sub_1800358A8((char *)Src, &pv) >= 0)
                  && (v19 = sub_18008A634((const ITEMIDLIST *)pv, (const ITEMIDLIST *)v26, (LPITEMIDLIST *)v18 + 28),
                      CoTaskMemFree(pv),
                      v19 >= 0)
                  && (int)DirectUI::Element::SetContentString((DirectUI::Element *)v18, (const unsigned __int16 *)v28) >= 0
                  && (int)sub_1800F70F4((__int64 *)psf, (__int64)v26, (__int64)&qword_1806226B8, v33, 0x104u) >= 0
                  && (int)DirectUI::Element::SetAccDesc((DirectUI::Element *)v18, v33) >= 0
                  && (int)DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 304), v24) >= 0 )
                {
                  if ( (int)sub_18010E464(v18[28], &v22) >= 0 && v22 == *(_DWORD *)(a1 + 280) )
                    *(_QWORD *)(a1 + 312) = v24;
                  v20 = 0LL;
                  v24 = 0LL;
                }
                else
                {
                  v20 = v24;
                }
                if ( v20 )
                  DirectUI::Element::Destroy(v20, 1);
              }
              CoTaskMemFree(v28);
            }
            CoTaskMemFree(v26);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          v7 = 0;
        }
        CoTaskMemFree(Src);
      }
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
  }
  sub_1800D30DC((__int64)&v31);
  return (unsigned int)v7;
}
