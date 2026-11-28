/*
 * XREFs of sub_18006CCD0 @ 0x18006CCD0
 * Callers:
 *     sub_18006C9D8 @ 0x18006C9D8 (sub_18006C9D8.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180230F90 @ 0x180230F90 (sub_180230F90.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18006CCD0(__int64 a1, const OLECHAR *a2, IPropertyBag *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  HRESULT v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v22)(_QWORD, const IID *, _QWORD); // rdi
  int v23; // eax
  __int64 v24; // rdx
  __int64 (__fastcall ***v25)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v26)(_QWORD, const IID *, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 (__fastcall ***v30)(_QWORD, const IID *, _QWORD); // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v32; // [rsp+30h] [rbp-40h] BYREF
  PWSTR value; // [rsp+38h] [rbp-38h] BYREF
  __int64 v34; // [rsp+40h] [rbp-30h]
  __int64 v35; // [rsp+48h] [rbp-28h]
  CLSID pclsid; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v5 = CLSIDFromString(a2, &pclsid);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)&pclsid.Data1 - 0x4E84F8695C4F28B5LL;
    if ( *(_QWORD *)&pclsid.Data1 == 0x4E84F8695C4F28B5LL )
      v7 = *(_QWORD *)pclsid.Data4 + 0x38A38346E20E9F72LL;
    if ( v7 )
    {
      v8 = *(_QWORD *)&pclsid.Data1 - 0x4F053C217D49D726LL;
      if ( *(_QWORD *)&pclsid.Data1 == 0x4F053C217D49D726LL )
        v8 = *(_QWORD *)pclsid.Data4 - 0x564647C9C2FDAA99LL;
      if ( v8 )
      {
        v9 = *(_QWORD *)&pclsid.Data1 - 0x423BE961B3690E58LL;
        if ( *(_QWORD *)&pclsid.Data1 == 0x423BE961B3690E58LL )
          v9 = *(_QWORD *)pclsid.Data4 - 0x3932D8BF6E3887B6LL;
        if ( v9 )
        {
          v11 = *(_QWORD *)&pclsid.Data1 - 0x41754A6894D6DDCCLL;
          if ( *(_QWORD *)&pclsid.Data1 == 0x41754A6894D6DDCCLL )
            v11 = *(_QWORD *)pclsid.Data4 - 0x780B514A58BD74A3LL;
          if ( v11 )
          {
            v12 = *(_QWORD *)&pclsid.Data1 - 0x483C7E775FA96407LL;
            if ( *(_QWORD *)&pclsid.Data1 == 0x483C7E775FA96407LL )
              v12 = *(_QWORD *)pclsid.Data4 + 0x17F27AFAE2966C54LL;
            if ( v12 )
            {
              v13 = *(_QWORD *)&pclsid.Data1 - 0x41F223854F01EBC5LL;
              if ( *(_QWORD *)&pclsid.Data1 == 0x41F223854F01EBC5LL )
                v13 = *(_QWORD *)pclsid.Data4 + 0x1FA9046EA3D3715ELL;
              if ( v13 )
              {
                v14 = *(_QWORD *)&pclsid.Data1 - 0x48DD70E8DD61BD66LL;
                if ( *(_QWORD *)&pclsid.Data1 == 0x48DD70E8DD61BD66LL )
                  v14 = *(_QWORD *)pclsid.Data4 + 0x2E3D551E3A9AAA6ALL;
                if ( v14 )
                {
                  v15 = *(_QWORD *)&pclsid.Data1 - 0x42CDF2B171D642A9LL;
                  if ( *(_QWORD *)&pclsid.Data1 == 0x42CDF2B171D642A9LL )
                    v15 = *(_QWORD *)pclsid.Data4 - 0xACCC70093EB92ADLL;
                  if ( v15 )
                  {
                    v16 = *(_QWORD *)&pclsid.Data1 - 0x4399AF04672ECD7ELL;
                    if ( *(_QWORD *)&pclsid.Data1 == 0x4399AF04672ECD7ELL )
                      v16 = *(_QWORD *)pclsid.Data4 - 0x47625B8490025C87LL;
                    if ( v16 )
                    {
                      v17 = *(_QWORD *)&pclsid.Data1 - 0x485BD7B151294DA1LL;
                      if ( *(_QWORD *)&pclsid.Data1 == 0x485BD7B151294DA1LL )
                        v17 = *(_QWORD *)pclsid.Data4 + 0x781ECC0130E86562LL;
                      if ( v17 )
                        return 2147942487LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( !(unsigned int)EdpGetIsManaged(*(_QWORD *)pclsid.Data4) )
      return 2147500037LL;
    value = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    sub_180055200((__int64)&value);
    v34 = -1LL;
    v35 = -1LL;
    v18 = PSPropertyBag_ReadStrAlloc(a3, L"ColumnList", &value);
    v6 = v18;
    if ( v18 < 0 )
    {
      sub_1800D1940(
        retaddr,
        1162LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
        (unsigned int)v18);
LABEL_59:
      sub_180055200((__int64)&value);
      return v6;
    }
    v30 = 0LL;
    sub_18001757C((__int64 *)&v30);
    v19 = PROPSYS_416(&unk_180650F50, &v30);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 1165LL;
LABEL_44:
      sub_1800D1940(
        retaddr,
        v20,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
        (unsigned int)v19);
LABEL_58:
      sub_18001757C((__int64 *)&v30);
      goto LABEL_59;
    }
    v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD), PWSTR))(*v30)[4])(v30, value);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 1167LL;
      goto LABEL_44;
    }
    v19 = (*v30)[7](v30, &stru_180677D30, 16LL);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = 1170LL;
      goto LABEL_44;
    }
    v31 = 0LL;
    v21 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v30;
    v22 = **v30;
    sub_18001757C((__int64 *)&v31);
    v23 = v22(v21, &stru_180650F40, &v31);
    v6 = v23;
    if ( v23 < 0 )
    {
      v24 = 1173LL;
LABEL_49:
      sub_1800D1940(
        retaddr,
        v24,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
        (unsigned int)v23);
LABEL_57:
      sub_18001757C((__int64 *)&v31);
      goto LABEL_58;
    }
    v23 = (*v31)[3](v31, (const IID *)&off_1805F70F0, (__int64 *)2);
    v6 = v23;
    if ( v23 < 0 )
    {
      v24 = 1176LL;
      goto LABEL_49;
    }
    v32 = 0LL;
    v25 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v31;
    v26 = **v31;
    sub_18001757C(&v32);
    v27 = v26(v25, &stru_1806180F8, &v32);
    v6 = v27;
    if ( v27 >= 0 )
    {
      v27 = sub_180230F90(v28, v32, a1 + 1192);
      v6 = v27;
      if ( v27 >= 0 )
      {
        v6 = 0;
        goto LABEL_56;
      }
      v29 = 1182LL;
    }
    else
    {
      v29 = 1179LL;
    }
    sub_1800D1940(
      retaddr,
      v29,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
      (unsigned int)v27);
LABEL_56:
    sub_18001757C(&v32);
    goto LABEL_57;
  }
  sub_1800D1940(
    retaddr,
    1137LL,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\foldertypes.cpp",
    (unsigned int)v5);
  return v6;
}
