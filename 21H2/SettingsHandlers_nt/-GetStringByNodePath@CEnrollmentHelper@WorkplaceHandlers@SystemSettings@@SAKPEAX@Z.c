/*
 * XREFs of ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x1801464B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1_bstr_t@@QEAA@XZ @ 0x180143890 (--1_bstr_t@@QEAA@XZ.c)
 *     SystemSettings::WorkplaceHandlers::UrlEscapeWrapper @ 0x180145FB0 (SystemSettings--WorkplaceHandlers--UrlEscapeWrapper.c)
 *     ?_com_issue_error@@YAXJ@Z @ 0x180210A78 (-_com_issue_error@@YAXJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath(LPVOID a1)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  void *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  const OLECHAR *v8; // rsi
  BSTR *v9; // rdi
  BSTR v10; // rcx
  BSTR *v11; // rdi
  BSTR v12; // rax
  int v13; // ecx
  const OLECHAR *StringRawBuffer; // rax
  OLECHAR *v15; // rdx
  LPVOID v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rcx
  HRESULT v24; // eax
  const unsigned __int16 *v25; // r8
  LPVOID v26; // rdi
  __int64 v27; // rcx
  OLECHAR *v28; // rcx
  HANDLE ProcessHeap; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  LPVOID v35; // rcx
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  void *Block; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v38; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+70h] [rbp-98h] BYREF
  LPVOID v44; // [rsp+78h] [rbp-90h] BYREF
  char v45; // [rsp+81h] [rbp-87h]
  int v46; // [rsp+84h] [rbp-84h] BYREF
  PCWSTR pszUrl; // [rsp+88h] [rbp-80h] BYREF
  VARIANTARG v48; // [rsp+90h] [rbp-78h] BYREF
  VARIANTARG v49; // [rsp+A8h] [rbp-60h] BYREF
  VARIANTARG pvarg; // [rsp+C8h] [rbp-40h] BYREF
  CLSID v51; // [rsp+E0h] [rbp-28h]
  char v52; // [rsp+F0h] [rbp-18h]
  CLSID pclsid; // [rsp+F8h] [rbp-10h] BYREF
  OLECHAR sz[8]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v55; // [rsp+118h] [rbp+10h]
  __int128 v56; // [rsp+128h] [rbp+20h]
  __int128 v57; // [rsp+138h] [rbp+30h]
  __int64 v58; // [rsp+148h] [rbp+40h]
  int v59; // [rsp+150h] [rbp+48h]
  wchar_t v60; // [rsp+154h] [rbp+4Ch]
  wchar_t Buffer[264]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v1 = CoInitializeEx(0LL, 0);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v1);
    return v2;
  }
  v45 = 1;
  ppv = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  pszUrl = 0LL;
  v4 = 0LL;
  v44 = 0LL;
  Block = 0LL;
  LODWORD(v43) = 0;
  v46 = 0;
  *(_QWORD *)&pclsid.Data1 = &v48;
  *(_QWORD *)pclsid.Data4 = &Block;
  v51 = pclsid;
  v52 = 1;
  *(_OWORD *)sz = *(_OWORD *)L"{66D0DB14-5638-475f-A386-629522D8C461}";
  v55 = *(_OWORD *)L"4-5638-475f-A386-629522D8C461}";
  v56 = *(_OWORD *)L"75f-A386-629522D8C461}";
  v57 = *(_OWORD *)L"-629522D8C461}";
  v58 = *(_QWORD *)L"8C461}";
  v59 = *(_DWORD *)L"1}";
  v60 = a66d0db14563847[38];
  pclsid = 0LL;
  v5 = CLSIDFromString(sz, &pclsid);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 125LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_62;
  }
  v5 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_56a4bdd5_835a_4dd5_95b5_44805ca37db0, &ppv);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 127LL;
    goto LABEL_60;
  }
  v8 = SysAllocString(L"OMADM::AccountID");
  v9 = (BSTR *)Block;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block + 4, 0xFFFFFFFF) == 1 && v9 )
    {
      if ( *v9 )
      {
        SysFreeString(*v9);
        *v9 = 0LL;
      }
      v10 = v9[1];
      if ( v10 )
      {
        operator delete(v10);
        v9[1] = 0LL;
      }
      operator delete(v9);
    }
    Block = 0LL;
    v4 = v44;
  }
  v11 = (BSTR *)operator new(0x18uLL);
  *(_QWORD *)&pclsid.Data1 = v11;
  v11[1] = 0LL;
  *((_DWORD *)v11 + 4) = 1;
  v12 = SysAllocString(v8);
  *v11 = v12;
  if ( !v12 && v8 )
    _com_issue_error(v13);
  Block = v11;
  if ( *v11
    && SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
    && (StringRawBuffer = WindowsGetStringRawBuffer(
                            *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                       + 8),
                            0LL),
        (v48.llVal = (LONGLONG)SysAllocString(StringRawBuffer)) != 0) )
  {
    v48.vt = 8;
    v49 = v48;
    if ( Block )
      v15 = *(OLECHAR **)Block;
    else
      v15 = 0LL;
    v5 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, VARIANTARG *))(*(_QWORD *)ppv + 104LL))(ppv, v15, &v49);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 152LL;
      goto LABEL_60;
    }
    v16 = ppv;
    v17 = v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v5 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)v16 + 80LL))(
           v16,
           L"./Vendor/MSFT/DMClient/Provider",
           &v41);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 154LL;
      goto LABEL_60;
    }
    v18 = v41;
    v19 = v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 192LL))(v18, &v39);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 156LL;
      goto LABEL_60;
    }
    v20 = v39;
    v21 = v40;
    if ( v40 )
    {
      v40 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v20 + 24LL))(v20, 1LL, &v40, &v46);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 158LL;
      goto LABEL_60;
    }
    v22 = v40;
    v23 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 120LL))(v22, &v38);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 160LL;
      goto LABEL_60;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 136LL))(v38, &v43);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 162LL;
      goto LABEL_60;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v38 + 88LL))(
           v38,
           (unsigned int)(v43 - 1),
           &pszUrl);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 164LL;
      goto LABEL_60;
    }
    VariantInit(&pvarg);
    v24 = SystemSettings::WorkplaceHandlers::UrlEscapeWrapper(pszUrl, &v44);
    v6 = v24;
    if ( v24 >= 0 )
    {
      if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
        v25 = (const unsigned __int16 *)*SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty;
      else
        v25 = 0LL;
      v4 = v44;
      v5 = StringCchPrintfW(Buffer, 260LL, v25, v44);
      v6 = v5;
      if ( v5 >= 0 )
      {
        v26 = ppv;
        v27 = v42;
        if ( v42 )
        {
          v42 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        v5 = (*(__int64 (__fastcall **)(LPVOID, wchar_t *, __int64 *))(*(_QWORD *)v26 + 80LL))(v26, Buffer, &v42);
        v6 = v5;
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v42 + 104LL))(v42, &pvarg);
          v6 = v5;
          if ( v5 >= 0 )
          {
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)pvarg.llVal;
            v6 = 0;
            goto LABEL_62;
          }
          v7 = 174LL;
        }
        else
        {
          v7 = 172LL;
        }
      }
      else
      {
        v7 = 170LL;
      }
      goto LABEL_60;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v24);
    v4 = v44;
  }
  else
  {
    v6 = 1;
  }
LABEL_62:
  VariantClear(&v48);
  if ( Block )
    v28 = *(OLECHAR **)Block;
  else
    v28 = 0LL;
  SysFreeString(v28);
  _bstr_t::~_bstr_t((_bstr_t *)&Block);
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  v30 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v35 + 16LL))(v35);
  }
  CoUninitialize();
  return v6;
}
