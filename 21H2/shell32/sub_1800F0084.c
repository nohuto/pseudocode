/*
 * XREFs of sub_1800F0084 @ 0x1800F0084
 * Callers:
 *     sub_1800EFFF4 @ 0x1800EFFF4 (sub_1800EFFF4.c)
 * Callees:
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     sub_1800F0128 @ 0x1800F0128 (sub_1800F0128.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x180231D30 (SHELL32_851.c)
 *     sub_18029B898 @ 0x18029B898 (sub_18029B898.c)
 *     SHELL32_897 @ 0x1802DFBC0 (SHELL32_897.c)
 */

__int64 __fastcall sub_1800F0084(__int64 a1, __int64 a2, const WCHAR *a3)
{
  int v6; // ebx
  DWORD v8; // edi
  IPropertyBag *v9; // rcx
  HRESULT v10; // eax
  PWSTR v11; // rcx
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR value; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk[2]; // [rsp+70h] [rbp-90h] BYREF
  DWORD v20; // [rsp+80h] [rbp-80h] BYREF
  int v21; // [rsp+84h] [rbp-7Ch] BYREF
  int v22; // [rsp+88h] [rbp-78h] BYREF
  CLSID v23; // [rsp+90h] [rbp-70h] BYREF
  CLSID v24; // [rsp+A0h] [rbp-60h] BYREF
  CLSID v25; // [rsp+B0h] [rbp-50h] BYREF
  CLSID v26; // [rsp+C0h] [rbp-40h]
  CLSID pclsid; // [rsp+D0h] [rbp-30h] BYREF
  CLSID v28; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszStr2[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v30[40]; // [rsp+140h] [rbp+40h] BYREF

  v15 = 0LL;
  if ( (unsigned int)sub_1800F0128(a2) )
    return (unsigned int)-2147467259;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_18061F3F0,
         &unk_180620D28,
         &v15);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v15 + 24LL))(v15, &v23);
    if ( v6 < 0
      || (*(CLSID *)punk = v23, v6 = sub_1800D4BE0((unsigned __int8 *)punk, (__int64)&stru_180622228, &v16), v6 < 0) )
    {
LABEL_39:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      return (unsigned int)v6;
    }
    v8 = 0;
    v20 = 0;
    v25 = v23;
    v26 = v24;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 104LL))(v16, &v21) >= 0 && v21 == 1 )
    {
      SHELL32_897(a1, &v20);
      v8 = v20;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 96LL))(v16, &v22) >= 0 && v22 == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v16 + 168LL))(v16, &v24);
      goto LABEL_37;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v15 + 48LL))(v15, punk);
    if ( v6 < 0 )
    {
LABEL_37:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v8 )
        sub_18029B898(v15, a3, &v25);
      goto LABEL_39;
    }
    v6 = SHGetIDListFromObject(punk[0], &ppidl);
    if ( v6 < 0 )
    {
LABEL_36:
      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
      goto LABEL_37;
    }
    v9 = 0LL;
    propBag = 0LL;
    if ( a3 )
    {
      v10 = SHGetViewStatePropertyBag(ppidl, a3, 5u, &stru_180620988, (void **)&propBag);
      v9 = propBag;
      v6 = v10;
    }
    else
    {
      v6 = -2147467259;
    }
    if ( v6 < 0 )
    {
LABEL_35:
      CoTaskMemFree(ppidl);
      goto LABEL_36;
    }
    value = 0LL;
    v14 = 0LL;
    PSPropertyBag_ReadStrAlloc(v9, L"TV_FolderType", &value);
    PSPropertyBag_ReadStrAlloc(propBag, L"TV_TopViewID", &v14);
    api_ms_win_shlwapi_ie_l1_1_0_24(&v23, pszStr2, 39LL);
    api_ms_win_shlwapi_ie_l1_1_0_24(&v24, v30, 39LL);
    v6 = PSPropertyBag_WriteStr(propBag, L"TV_FolderType", pszStr2);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteStr(propBag, L"TV_TopViewID", v30);
      if ( v6 >= 0 )
      {
        v6 = SHELL32_851(&v23, &stru_18061C5F8, &v17);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v17 + 176LL))(v17, &v20);
          if ( v6 >= 0 )
            v6 = PSPropertyBag_WriteDWORD(propBag, L"TV_TopViewVersion", v20);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( v6 >= 0 && v21 == 1 )
          {
            v11 = value;
            if ( !value || !v14 )
              goto LABEL_34;
            if ( (StrCmpICW(value, pszStr2) || StrCmpICW(v14, v30))
              && SHCLSIDFromString(value, &pclsid) >= 0
              && SHCLSIDFromString(v14, &v28) >= 0 )
            {
              v8 = 1;
              v25 = pclsid;
              v26 = v28;
            }
          }
        }
      }
    }
    v11 = value;
LABEL_34:
    CoTaskMemFree(v11);
    CoTaskMemFree(v14);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    goto LABEL_35;
  }
  return (unsigned int)v6;
}
