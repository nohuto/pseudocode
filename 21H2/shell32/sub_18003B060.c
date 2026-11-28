/*
 * XREFs of sub_18003B060 @ 0x18003B060
 * Callers:
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18003A924 @ 0x18003A924 (sub_18003A924.c)
 *     sub_18003AA74 @ 0x18003AA74 (sub_18003AA74.c)
 *     sub_18003AC4C @ 0x18003AC4C (sub_18003AC4C.c)
 *     sub_18003B9DC @ 0x18003B9DC (sub_18003B9DC.c)
 *     sub_18003BAC4 @ 0x18003BAC4 (sub_18003BAC4.c)
 *     sub_18003BB54 @ 0x18003BB54 (sub_18003BB54.c)
 *     sub_18005A650 @ 0x18005A650 (sub_18005A650.c)
 *     sub_180082A40 @ 0x180082A40 (sub_180082A40.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_1800AE0FC @ 0x1800AE0FC (sub_1800AE0FC.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 *     sub_1804E0D64 @ 0x1804E0D64 (sub_1804E0D64.c)
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall sub_18003B060(void *a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rax
  void *v8; // rcx
  int v9; // eax
  int v10; // eax
  HSTRING v11; // rbx
  __int64 (__fastcall *v12)(HSTRING, HSTRING, _QWORD); // rdi
  HRESULT v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  HSTRING v16; // rcx
  int v17; // eax
  HSTRING v18; // rbx
  __int64 (__fastcall *v19)(HSTRING, HSTRING, _QWORD); // rdi
  HRESULT v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  HSTRING v23; // rcx
  __int64 (__fastcall ***v24)(_QWORD, void *, __int64 *); // rdi
  int v25; // eax
  int v26; // ebx
  HSTRING v27; // rbx
  __int64 (__fastcall *v28)(HSTRING, HSTRING, LPVOID *); // rsi
  HRESULT v29; // eax
  int v30; // eax
  LPVOID v31; // rcx
  HSTRING v32; // rcx
  __int64 (__fastcall **v33)(_QWORD, _QWORD, _QWORD); // rax
  unsigned int v34; // esi
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 (__fastcall ***v37)(_QWORD, void *, __int64 *); // r14
  __int64 v38; // r15
  int v39; // eax
  __int64 v40; // rbx
  __int64 (__fastcall *v41)(__int64, HSTRING, char *); // rdi
  HRESULT v42; // eax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, HSTRING, char *); // rdi
  HRESULT v45; // eax
  bool v46; // bl
  __int64 v47; // rcx
  _QWORD *Reserved1; // rbx
  char *v49; // rax
  __int64 v50; // rdi
  unsigned __int64 v51; // rsi
  __int64 v52; // rcx
  __int64 (__fastcall ***v53)(_QWORD, void *, __int64 *); // rcx
  __int64 (__fastcall ***v54)(_QWORD, void *, HSTRING *); // rcx
  __int64 (__fastcall ***v55)(_QWORD, void *, HSTRING *); // rcx
  void *v56; // rcx
  _QWORD *v57; // rcx
  int v59; // eax
  int v60; // eax
  int v61; // eax
  unsigned int StringRawBuffer; // eax
  void *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rax
  void *v66; // rbx
  PCWSTR v67; // rax
  void *v68; // rcx
  const WCHAR *v69; // rax
  WCHAR *v70; // rbx
  __int64 v71; // rcx
  _DWORD *v72; // rcx
  __int64 v73; // r9
  __int64 v74; // rdx
  __int64 v75; // r9
  __int64 v76; // rdx
  __int64 v77; // r9
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rdx
  void *v81; // rcx
  HSTRING_HEADER v82; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v83; // [rsp+48h] [rbp-B8h] BYREF
  void *v84; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER v85; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v86; // [rsp+70h] [rbp-90h] BYREF
  HSTRING_HEADER v87; // [rsp+78h] [rbp-88h] BYREF
  HSTRING v88; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR ppwsz; // [rsp+98h] [rbp-68h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-58h] BYREF
  PCWSTR v92; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING v93; // [rsp+B8h] [rbp-48h] BYREF
  __int64 (__fastcall ***v94)(_QWORD, void *, _QWORD); // [rsp+C0h] [rbp-40h] BYREF
  char v95; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID lpMem; // [rsp+D0h] [rbp-30h] BYREF
  char v97; // [rsp+D8h] [rbp-28h] BYREF
  char v98[7]; // [rsp+D9h] [rbp-27h] BYREF
  __int64 v99; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+E8h] [rbp-18h] BYREF
  HSTRING string; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v102; // [rsp+108h] [rbp+8h] BYREF
  __int64 (__fastcall ***v103)(_QWORD, void *, __int64 *); // [rsp+110h] [rbp+10h] BYREF
  __int64 (__fastcall ***v104)(_QWORD, void *, HSTRING *); // [rsp+118h] [rbp+18h] BYREF
  __int64 (__fastcall ***v105)(_QWORD, void *, HSTRING *); // [rsp+120h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+128h] [rbp+28h] BYREF
  _QWORD *v107; // [rsp+130h] [rbp+30h] BYREF
  void *retaddr; // [rsp+168h] [rbp+68h]

  v90 = a3;
  v107 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)a3 + 144LL))(a3, &v107);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800D1940(retaddr, 461LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v5);
    goto LABEL_71;
  }
  v102 = 0;
  pv = 0LL;
  v7 = *v107;
  hstringHeader.Reserved.Reserved1 = &pv;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
  hstringHeader.Reserved.Reserved2[16] = 1;
  v6 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *, char *))(v7 + 624))(
         v107,
         &v102,
         &hstringHeader.Reserved.Reserved2[8]);
  if ( hstringHeader.Reserved.Reserved2[16] )
  {
    v8 = *(void **)hstringHeader.Reserved.Reserved1;
    *(_QWORD *)hstringHeader.Reserved.Reserved1 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( v8 )
      CoTaskMemFree(v8);
  }
  if ( v6 < 0 )
  {
    sub_1800D1940(retaddr, 469LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
    goto LABEL_69;
  }
  v105 = 0LL;
  v9 = SRDictionaryToPropertySet(v102, pv, &v105);
  v6 = v9;
  if ( v9 < 0 )
  {
    sub_1800D1940(retaddr, 471LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v9);
    goto LABEL_67;
  }
  v104 = 0LL;
  v93 = 0LL;
  v10 = (**v105)(v105, &unk_180619EF0, &v93);
  v6 = v10;
  if ( v10 < 0 )
  {
    sub_1800D1940(retaddr, 38LL, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", (unsigned int)v10);
    goto LABEL_109;
  }
  v94 = 0LL;
  v11 = v93;
  v12 = *(__int64 (__fastcall **)(HSTRING, HSTRING, _QWORD))(*(_QWORD *)v93 + 48LL);
  string = 0LL;
  v13 = WindowsCreateStringReference(L"FileTypeAssociation", 0x13u, &hstringHeader, &string);
  if ( v13 < 0 )
  {
    sub_180202B44((unsigned int)v13);
    __debugbreak();
  }
  v14 = v12(v11, string, &v94);
  v6 = v14;
  string = 0LL;
  if ( v14 < 0 )
  {
    v73 = (unsigned int)v14;
    v74 = 40LL;
LABEL_107:
    sub_1800D1940(retaddr, v74, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", v73);
    goto LABEL_108;
  }
  v6 = (**v94)(v94, &unk_180619F60, &v104);
  if ( (unsigned int)(v6 + 2147467263) > 1 )
  {
    if ( v6 >= 0 )
    {
      v15 = (__int64)v94;
      if ( v94 )
      {
        v94 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = v93;
      if ( v93 )
      {
        v93 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v16 + 16LL))(v16);
      }
      goto LABEL_16;
    }
    v73 = (unsigned int)v6;
    v74 = 43LL;
    goto LABEL_107;
  }
LABEL_108:
  sub_18001757C((__int64 *)&v94);
LABEL_109:
  sub_18001757C((__int64 *)&v93);
  if ( v6 < 0 )
  {
    sub_1800D1940(retaddr, 475LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
    goto LABEL_65;
  }
LABEL_16:
  v103 = 0LL;
  v93 = 0LL;
  v17 = (**v104)(v104, &unk_180619EF0, &v93);
  v6 = v17;
  if ( v17 < 0 )
  {
    sub_1800D1940(retaddr, 38LL, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", (unsigned int)v17);
    goto LABEL_117;
  }
  v94 = 0LL;
  v18 = v93;
  v19 = *(__int64 (__fastcall **)(HSTRING, HSTRING, _QWORD))(*(_QWORD *)v93 + 48LL);
  string = 0LL;
  v20 = WindowsCreateStringReference(L"SupportedFileTypes", 0x12u, &hstringHeader, &string);
  if ( v20 < 0 )
  {
    sub_180202B44((unsigned int)v20);
    __debugbreak();
  }
  v21 = v19(v18, string, &v94);
  v6 = v21;
  string = 0LL;
  if ( v21 < 0 )
  {
    v75 = (unsigned int)v21;
    v76 = 40LL;
LABEL_115:
    sub_1800D1940(retaddr, v76, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", v75);
    goto LABEL_116;
  }
  v6 = (**v94)(v94, &unk_180619F60, &v103);
  if ( (unsigned int)(v6 + 2147467263) > 1 )
  {
    if ( v6 >= 0 )
    {
      v22 = (__int64)v94;
      if ( v94 )
      {
        v94 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = v93;
      if ( v93 )
      {
        v93 = 0LL;
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v23 + 16LL))(v23);
      }
      goto LABEL_25;
    }
    v75 = (unsigned int)v6;
    v76 = 43LL;
    goto LABEL_115;
  }
LABEL_116:
  sub_18001757C((__int64 *)&v94);
LABEL_117:
  sub_18001757C((__int64 *)&v93);
  if ( v6 < 0 )
  {
    sub_1800D1940(retaddr, 479LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
    goto LABEL_63;
  }
LABEL_25:
  hstringHeader.Reserved.Reserved1 = a1;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = a2;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v90;
  v24 = v103;
  v94 = 0LL;
  v93 = 0LL;
  v25 = (**v103)(v103, &unk_180619EF0, (__int64 *)&v93);
  v26 = v25;
  if ( v25 >= 0 )
  {
    lpMem = 0LL;
    v27 = v93;
    v28 = *(__int64 (__fastcall **)(HSTRING, HSTRING, LPVOID *))(*(_QWORD *)v93 + 48LL);
    v83 = 0LL;
    v29 = WindowsCreateStringReference(L"FileType", 8u, &v82, &v83);
    if ( v29 < 0 )
    {
      sub_180202B44((unsigned int)v29);
      __debugbreak();
    }
    v30 = v28(v27, v83, &lpMem);
    v26 = v30;
    v83 = 0LL;
    if ( v30 < 0 )
    {
      v77 = (unsigned int)v30;
      v78 = 40LL;
    }
    else
    {
      v26 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD))lpMem)(lpMem, &stru_180619F88, &v94);
      if ( (unsigned int)(v26 + 2147467263) <= 1 )
      {
LABEL_74:
        sub_18001757C((__int64 *)&lpMem);
        goto LABEL_75;
      }
      if ( v26 >= 0 )
      {
        v31 = lpMem;
        if ( lpMem )
        {
          lpMem = 0LL;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v32 = v93;
        if ( v93 )
        {
          v93 = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v32 + 16LL))(v32);
        }
        goto LABEL_34;
      }
      v77 = (unsigned int)v26;
      v78 = 43LL;
    }
    sub_1800D1940(retaddr, v78, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", v77);
    goto LABEL_74;
  }
  sub_1800D1940(retaddr, 38LL, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", (unsigned int)v25);
LABEL_75:
  sub_18001757C((__int64 *)&v93);
  if ( v26 < 0 )
  {
    lpMem = 0LL;
    sub_18001757C((__int64 *)&lpMem);
    v59 = sub_18003AC4C(v24, L"FileType", (__int64)&stru_18061F420, &lpMem);
    v6 = v59;
    if ( v59 < 0 )
    {
      sub_1800D1940(retaddr, 91LL, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", (unsigned int)v59);
      sub_18001757C((__int64 *)&lpMem);
      goto LABEL_128;
    }
    v60 = sub_18003AA74((__int64)&hstringHeader, (__int64)lpMem);
    v6 = v60;
    if ( v60 < 0 )
    {
      sub_1800D1940(retaddr, 92LL, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", (unsigned int)v60);
      sub_18001757C((__int64 *)&lpMem);
      goto LABEL_128;
    }
    sub_18001757C((__int64 *)&lpMem);
    goto LABEL_60;
  }
LABEL_34:
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0uLL;
  v33 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v94;
  v82.Reserved.Reserved1 = &hstringHeader;
  *(_DWORD *)&v82.Reserved.Reserved2[8] = 0;
  v82.Reserved.Reserved2[12] = 1;
  v6 = ((__int64 (__fastcall **)(_QWORD, char *, HSTRING_HEADER *))v33)[38](
         v94,
         &v82.Reserved.Reserved2[8],
         &hstringHeader);
  if ( v82.Reserved.Reserved2[12] )
    *((_QWORD *)v82.Reserved.Reserved1 + 1) = *(unsigned int *)&v82.Reserved.Reserved2[8];
  if ( v6 < 0 )
  {
    v79 = 82LL;
    goto LABEL_127;
  }
  v34 = 0;
  v35 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
  if ( !*(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
  {
LABEL_51:
    Reserved1 = hstringHeader.Reserved.Reserved1;
    if ( hstringHeader.Reserved.Reserved1 )
    {
      v49 = (char *)hstringHeader.Reserved.Reserved1 + 8 * v35;
      v50 = 0LL;
      v51 = (unsigned __int64)(v49 - (char *)hstringHeader.Reserved.Reserved1 + 7) >> 3;
      if ( hstringHeader.Reserved.Reserved1 > v49 )
        v51 = 0LL;
      if ( v51 )
      {
        do
        {
          if ( *Reserved1 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*Reserved1 + 16LL))(*Reserved1);
          ++Reserved1;
          ++v50;
        }
        while ( v50 != v51 );
        Reserved1 = hstringHeader.Reserved.Reserved1;
      }
      CoTaskMemFree(Reserved1);
    }
LABEL_60:
    v52 = (__int64)v94;
    if ( v94 )
    {
      v94 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    goto LABEL_62;
  }
  v36 = 0LL;
  while ( 1 )
  {
    v37 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)hstringHeader.Reserved.Reserved1 + v36);
    v38 = v90;
    v99 = 0LL;
    v39 = (**v37)(v37, &unk_180619EF0, &v99);
    v6 = v39;
    if ( v39 < 0 )
    {
      v80 = 208LL;
      goto LABEL_133;
    }
    v40 = v99;
    v41 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v99 + 64LL);
    v86 = 0LL;
    v42 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &v85, &v86);
    if ( v42 < 0 )
    {
      sub_180202B44((unsigned int)v42);
      __debugbreak();
    }
    v39 = v41(v40, v86, &v97);
    v6 = v39;
    v86 = 0LL;
    if ( v39 < 0 )
    {
      v80 = 213LL;
      goto LABEL_133;
    }
    v43 = v99;
    v44 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v99 + 64LL);
    v88 = 0LL;
    v45 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &v87, &v88);
    if ( v45 < 0 )
    {
      sub_180202B44((unsigned int)v45);
      __debugbreak();
    }
    v39 = v44(v43, v88, v98);
    v6 = v39;
    v88 = 0LL;
    if ( v39 >= 0 )
      break;
    v80 = 215LL;
LABEL_133:
    sub_1800D1940(retaddr, v80, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v39);
    sub_18001757C(&v99);
    if ( v6 < 0 )
    {
      sub_1800D1940(retaddr, 420LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
      goto LABEL_139;
    }
LABEL_50:
    v36 = ++v34;
    v35 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[8];
    if ( (unsigned __int64)v34 >= *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
      goto LABEL_51;
  }
  v46 = v97 || v98[0];
  v47 = v99;
  if ( v99 )
  {
    v99 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
  }
  if ( !v46 )
    goto LABEL_50;
  v93 = 0LL;
  WindowsDeleteString(0LL);
  v93 = 0LL;
  v61 = sub_18003A924((__int64)v37, (__int64)L"#text", &v93);
  v6 = v61;
  if ( v61 < 0 )
  {
    sub_1800D1940(retaddr, 425LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v61);
  }
  else
  {
    lpMem = 0LL;
    v82.Reserved.Reserved1 = &lpMem;
    *(_QWORD *)&v82.Reserved.Reserved2[8] = 0LL;
    v82.Reserved.Reserved2[16] = 1;
    StringRawBuffer = (unsigned int)WindowsGetStringRawBuffer(v93, 0LL);
    v6 = sub_1800AE0FC(
           (unsigned int)&v82.Reserved.Reserved2[8],
           StringRawBuffer,
           v38,
           (_DWORD)v37,
           (__int64)&v82.Reserved.Reserved2[8]);
    if ( v82.Reserved.Reserved2[16] )
    {
      v63 = *(void **)v82.Reserved.Reserved1;
      *(_QWORD *)v82.Reserved.Reserved1 = *(_QWORD *)&v82.Reserved.Reserved2[8];
      if ( v63 )
        sub_18003BAC4(v63);
    }
    if ( v6 >= 0 )
    {
      v84 = (void *)WindowsGetStringRawBuffer(v93, 0LL);
      v64 = *(_QWORD *)(a2 + 16);
      if ( v64 && (v65 = sub_18005A650(v64, *(unsigned int *)(a2 + 4), &v84), *(_DWORD *)v65 == 1) )
      {
        v66 = *(void **)(v65 + 16);
        v67 = WindowsGetStringRawBuffer(v93, 0LL);
        v91 = v38;
        v92 = v67;
        v95 = 0;
        v82.Reserved.Reserved1 = &v91;
        *(_QWORD *)&v82.Reserved.Reserved2[8] = &v92;
        *(_QWORD *)&v82.Reserved.Reserved2[16] = &v95;
        sub_18003BB54(&v82);
        if ( v95 )
        {
          v84 = lpMem;
          v82.Reserved.Reserved1 = (PVOID)WindowsGetStringRawBuffer(v93, 0LL);
          if ( (int)sub_18003B9DC(a2, 0LL, &v82, &v84) >= 0 )
          {
            if ( v66 )
              sub_18003BAC4(v66);
LABEL_91:
            v68 = 0LL;
            goto LABEL_92;
          }
        }
      }
      else
      {
        v82.Reserved.Reserved1 = lpMem;
        v69 = WindowsGetStringRawBuffer(v93, 0LL);
        ppwsz = 0LL;
        if ( SHStrDupW(v69, &ppwsz) >= 0 )
        {
          v84 = ppwsz;
          if ( (int)sub_18003B9DC(a2, 1LL, &v84, &v82) >= 0 )
          {
            v70 = (WCHAR *)WindowsGetStringRawBuffer(v93, 0LL);
            v72 = *(_DWORD **)(sub_180089268(v71, sub_18006A9A0) + 8);
            if ( *v72 <= 5u )
              goto LABEL_91;
            v82.Reserved.Reserved1 = v70;
            sub_180082A40((int)v72, (int)&dword_180644957, (__int64)&v82);
            v68 = 0LL;
LABEL_92:
            lpMem = 0LL;
            if ( v68 )
              sub_18003BAC4(v68);
            WindowsDeleteString(v93);
            v93 = 0LL;
            goto LABEL_50;
          }
          CoTaskMemFree(ppwsz);
        }
      }
      v68 = lpMem;
      goto LABEL_92;
    }
    sub_1800D1940(retaddr, 428LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
    v81 = lpMem;
    lpMem = 0LL;
    if ( v81 )
      sub_18003BAC4(v81);
  }
  WindowsDeleteString(v93);
  v93 = 0LL;
LABEL_139:
  if ( v6 >= 0 )
    goto LABEL_50;
  sub_1800D1940(retaddr, 483LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
  v79 = 85LL;
LABEL_127:
  sub_1800D1940(retaddr, v79, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", (unsigned int)v6);
  sub_1804E0D64(&hstringHeader);
LABEL_128:
  sub_18001757C((__int64 *)&v94);
  if ( v6 < 0 )
  {
    sub_1800D1940(retaddr, 486LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp", (unsigned int)v6);
    goto LABEL_63;
  }
LABEL_62:
  v6 = 0;
LABEL_63:
  v53 = v103;
  if ( v103 )
  {
    v103 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v53)[2])(v53);
  }
LABEL_65:
  v54 = v104;
  if ( v104 )
  {
    v104 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, HSTRING *)))(*v54)[2])(v54);
  }
LABEL_67:
  v55 = v105;
  if ( v105 )
  {
    v105 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, HSTRING *)))(*v55)[2])(v55);
  }
LABEL_69:
  v56 = pv;
  pv = 0LL;
  if ( v56 )
    CoTaskMemFree(v56);
LABEL_71:
  v57 = v107;
  if ( v107 )
  {
    v107 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v57 + 16LL))(v57);
  }
  return (unsigned int)v6;
}
