/*
 * XREFs of sub_18023174C @ 0x18023174C
 * Callers:
 *     sub_18029A040 @ 0x18029A040 (sub_18029A040.c)
 * Callees:
 *     sub_180007270 @ 0x180007270 (sub_180007270.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 *     SHELL32_824 @ 0x1800D9650 (SHELL32_824.c)
 *     sub_1800FEBF8 @ 0x1800FEBF8 (sub_1800FEBF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     wcscmp @ 0x180153C63 (wcscmp.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022E598 @ 0x18022E598 (sub_18022E598.c)
 *     sub_18022FFA0 @ 0x18022FFA0 (sub_18022FFA0.c)
 *     sub_180231DD4 @ 0x180231DD4 (sub_180231DD4.c)
 *     sub_18023CDE4 @ 0x18023CDE4 (sub_18023CDE4.c)
 */

__int64 __fastcall sub_18023174C(__int64 a1, __int64 a2, const WCHAR *a3, const ITEMIDLIST *a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int DriveNumberW; // eax
  void *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // ebx
  _DWORD *v16; // rdi
  __int64 v17; // rax
  void *v18; // rbx
  int (__fastcall *v19)(void *, const WCHAR *, __int64, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  int (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  bool v21; // r14
  int (__fastcall *v22)(_QWORD, void *, __int64 *); // rdi
  __int64 v23; // rax
  void *v24; // rcx
  __int64 v25; // rax
  char v26; // al
  __int64 *v27; // rcx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-C0h] BYREF
  int (__fastcall ***v32)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  GUID v34; // [rsp+68h] [rbp-98h] BYREF
  WCHAR value[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String2[264]; // [rsp+290h] [rbp+190h] BYREF

  *(_OWORD *)a1 = xmmword_1806225F0;
  propBag = 0LL;
  SHGetViewStatePropertyBag(a4, L"Shell", 5u, &stru_180620988, (void **)&propBag);
  v7 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v7 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v7 )
  {
    if ( propBag )
    {
      value[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260);
      if ( value[0] )
        SHELL32_824(value, a1);
    }
  }
  v8 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v8 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v8
    && (unsigned int)api_ms_win_shcore_path_l1_1_0_170(a3)
    && SHCreateItemFromIDList(a4, &stru_18061F1E8, &ppv) >= 0 )
  {
    if ( !sub_18022E598((IUnknown *)ppv, propBag) )
      *(_OWORD *)a1 = xmmword_180622270;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v9 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v9 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v9 )
  {
    DriveNumberW = PathGetDriveNumberW(a3);
    if ( (int)sub_1800FEBF8(DriveNumberW, (__int64 *)&ppv) >= 0 )
    {
      v11 = ppv;
      if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppv + 456LL))(ppv)
        || (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v11 + 368LL))(v11)
        || (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v11 + 392LL))(v11) )
      {
        *(_OWORD *)a1 = xmmword_180622270;
      }
      sub_1800AB7BC((__int64)v11);
    }
  }
  v12 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v12 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v12 && !PathIsRootW(a3) && (int)sub_180007270(0LL, a4, a3, &ppv) >= 0 )
  {
    if ( (unsigned int)sub_18023CDE4(ppv, L"ViewState", L"FolderType", value) )
      SHELL32_824(value, a1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v13 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v13 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v13 )
  {
    if ( propBag )
    {
      value[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", value, 260);
      if ( value[0] )
        SHELL32_824(value, a1);
    }
  }
  v14 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v14 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v14 )
  {
    v15 = 0;
    v16 = &unk_1806FE050;
    while ( (int)SHGetFolderPathEx_0(*((_QWORD *)v16 - 2), 0x4000LL, 0LL, String2, 260) < 0
         || ((~(4 * (unsigned __int8)*v16) & 8 | 2) & (unsigned __int8)SHELL32_850(String2, a3)) == 0 )
    {
      ++v15;
      v16 += 6;
      if ( v15 >= 9 )
        goto LABEL_47;
    }
    *(_OWORD *)a1 = *(_OWORD *)*(&off_1806FE048 + 3 * (int)v15);
  }
LABEL_47:
  sub_18022FFA0(dword_180704128, 1u);
  if ( propBag )
  {
    v34 = (GUID)xmmword_1806225F0;
    if ( PSPropertyBag_ReadGUID(propBag, L"KnownFolderDerivedFolderType", &v34) >= 0 )
      *(GUID *)a1 = v34;
    v17 = 0x44628C4F57807898LL - *(_QWORD *)&v34.Data1;
    if ( *(_QWORD *)&v34.Data1 == 0x44628C4F57807898LL )
      v17 = 0x9B18023047163BBLL - *(_QWORD *)v34.Data4;
    if ( !v17 )
    {
      ppv = 0LL;
      if ( CoCreateInstance(&stru_180625C40, 0LL, 1u, &stru_18061D4C0, &ppv) >= 0 )
      {
        v18 = ppv;
        v32 = 0LL;
        v19 = *(int (__fastcall **)(void *, const WCHAR *, __int64, int (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)ppv + 80LL);
        sub_18001757C((__int64 *)&v32);
        if ( v19(v18, a3, 1LL, (int (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v32) >= 0 )
        {
          v20 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v32;
          v33 = 0LL;
          v21 = 0;
          v22 = **v32;
          sub_18001757C(&v33);
          if ( v22(v20, &unk_18061D508, &v33) >= 0 )
          {
            pvar.vt = 0;
            if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v33 + 24LL))(
                   v33,
                   L"SniffPolicy",
                   &pvar) >= 0 )
              v21 = wcscmp(pvar.bstrVal, L"override") == 0;
            PropVariantClear(&pvar);
          }
          v23 = *(_QWORD *)a1 - 0x44628C4F57807898LL;
          if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
            v23 = *(_QWORD *)(a1 + 8) - 0x9B18023047163BBLL;
          if ( (!v23 || v21)
            && ((int (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), GUID *))(*v32)[9])(v32, &v34) >= 0 )
          {
            PSPropertyBag_WriteGUID(propBag, L"KnownFolderDerivedFolderType", &v34);
            *(GUID *)a1 = v34;
          }
          sub_18001757C(&v33);
        }
        sub_18001757C((__int64 *)&v32);
      }
      v24 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
  }
  sub_180034C18((__int64 *)&propBag);
  v25 = 0x44628C4F57807898LL - *(_QWORD *)a1;
  if ( *(_QWORD *)a1 == 0x44628C4F57807898LL )
    v25 = 0x9B18023047163BBLL - *(_QWORD *)(a1 + 8);
  if ( !v25 )
  {
    v26 = sub_180231DD4(a3);
    v27 = &qword_1806774C0;
    if ( !v26 )
      v27 = (__int64 *)&xmmword_180622270;
    *(_OWORD *)a1 = *(_OWORD *)v27;
  }
  return a1;
}
