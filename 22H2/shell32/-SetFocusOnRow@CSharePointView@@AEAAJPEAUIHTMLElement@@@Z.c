/*
 * XREFs of ?SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z @ 0x180470114
 * Callers:
 *     ?_SelectRow@CSharePointView@@AEAAXJH@Z @ 0x1804722E0 (-_SelectRow@CSharePointView@@AEAAXJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIHTMLElement@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHTMLElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046F080 (--$As@UIHTMLElement@@@-$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIHTMLEle.c)
 *     ??$As@UIHTMLElementCollection@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHTMLElementCollection@@@WRL@Microsoft@@@Details@12@@Z @ 0x18046F0D0 (--$As@UIHTMLElementCollection@@@-$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CSharePointView::SetFocusOnRow(CSharePointView *this, struct IHTMLElement *a2)
{
  HRESULT (__stdcall *get_children)(IHTMLElement *, IDispatch **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  LONG v9; // ecx
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v18; // eax
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v23)(_QWORD, GUID *, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 (__fastcall ***v27)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-89h] BYREF
  VARIANTARG v28; // [rsp+40h] [rbp-79h] BYREF
  VARIANTARG v29; // [rsp+60h] [rbp-59h] BYREF
  __int64 (__fastcall ***v30)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-39h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-31h] BYREF
  __int64 v32; // [rsp+90h] [rbp-29h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-21h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp-19h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-11h] BYREF
  BSTR bstrString; // [rsp+B0h] [rbp-9h] BYREF
  VARIANTARG v37; // [rsp+B8h] [rbp-1h] BYREF
  int v38; // [rsp+D0h] [rbp+17h] BYREF
  int v39; // [rsp+D4h] [rbp+1Bh] BYREF
  VARIANTARG pvarg; // [rsp+D8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v33 = 0LL;
  get_children = a2->lpVtbl->get_children;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
  v5 = ((__int64 (__fastcall *)(struct IHTMLElement *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))get_children)(
         a2,
         &v33);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v32 = 0LL;
    v7 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>(&v33, &v32);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 860LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\shareptview.cpp",
        (const char *)(unsigned int)v7);
LABEL_53:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
      goto LABEL_54;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 72LL))(v32, &v38);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 863LL;
      goto LABEL_7;
    }
    if ( v38 > 0 )
    {
      v9 = *((_DWORD *)this + 471);
      if ( v9 >= v38 - 1 )
        v9 = v38 - 1;
      *((_DWORD *)this + 471) = v9;
      v37.vt = 3;
      v37.lVal = v9;
      pvarg.vt = 3;
      pvarg.lVal = 0;
      v30 = 0LL;
      v10 = v32;
      v11 = *(int (__fastcall **)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v32 + 88LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      v28 = pvarg;
      v29 = v37;
      if ( v11(v10, &v29, &v28, &v30) >= 0 && v30 )
      {
        v31 = 0LL;
        v12 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(&v30, (__int64 *)&v31);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 876LL;
LABEL_24:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (__int64)"shell\\shell32\\shareptview.cpp",
            (const char *)(unsigned int)v12);
LABEL_41:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
          if ( pvarg.vt == 4095 )
            pvarg.vt = 8;
          VariantClear(&pvarg);
          if ( v37.vt == 4095 )
            v37.vt = 8;
          VariantClear(&v37);
          goto LABEL_53;
        }
        v14 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
        v15 = (*v31)[92];
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
        v12 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))v15)(
                v14,
                &v33);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 879LL;
          goto LABEL_24;
        }
        v12 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElementCollection>(&v33, &v32);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 880LL;
          goto LABEL_24;
        }
        v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 72LL))(v32, &v39);
        v6 = v12;
        if ( v12 < 0 )
        {
          v13 = 882LL;
          goto LABEL_24;
        }
        if ( v39 > 1 )
        {
          v37.vt = 3;
          v37.lVal = 0;
          v16 = v32;
          v17 = *(__int64 (__fastcall **)(__int64, VARIANTARG *, VARIANTARG *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v32 + 88LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
          v29 = pvarg;
          v28 = v37;
          v12 = v17(v16, &v28, &v29, &v30);
          v6 = v12;
          if ( v12 < 0 )
          {
            v13 = 886LL;
            goto LABEL_24;
          }
          v34 = 0LL;
          v18 = Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(&v30, (__int64 *)&v34);
          v6 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x379,
              (__int64)"shell\\shell32\\shareptview.cpp",
              (const char *)(unsigned int)v18);
LABEL_29:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
            goto LABEL_41;
          }
          bstrString = 0LL;
          v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), BSTR *))(*v34)[14])(
                  v34,
                  &bstrString);
          v6 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x37C,
              (__int64)"shell\\shell32\\shareptview.cpp",
              (const char *)(unsigned int)v19);
            SysFreeString(bstrString);
            goto LABEL_29;
          }
          if ( !_o__wcsicmp(bstrString, L"A") )
          {
            v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
            v21 = v34;
            if ( v31 != v34 )
            {
              if ( v34 )
              {
                ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v34)[1])(v34);
                v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
              }
              v27 = v20;
              v31 = v21;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
            }
          }
          SysFreeString(bstrString);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
        }
        v35 = 0LL;
        v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
        v23 = **v31;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
        v24 = v23(v22, &GUID_3050f434_98b5_11cf_bb82_00aa00bdce0b, &v35);
        v6 = v24;
        if ( v24 < 0 )
        {
          v25 = 902LL;
LABEL_40:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v25,
            (__int64)"shell\\shell32\\shareptview.cpp",
            (const char *)(unsigned int)v24);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
          goto LABEL_41;
        }
        v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 400LL))(v35);
        v6 = v24;
        if ( v24 < 0 )
        {
          v25 = 903LL;
          goto LABEL_40;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      if ( pvarg.vt == 4095 )
        pvarg.vt = 8;
      VariantClear(&pvarg);
      if ( v37.vt == 4095 )
        v37.vt = 8;
      VariantClear(&v37);
    }
    v6 = 0;
    goto LABEL_53;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x35A,
    (__int64)"shell\\shell32\\shareptview.cpp",
    (const char *)(unsigned int)v5);
LABEL_54:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
  return v6;
}
