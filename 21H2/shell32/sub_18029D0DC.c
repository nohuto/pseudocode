/*
 * XREFs of sub_18029D0DC @ 0x18029D0DC
 * Callers:
 *     sub_1800E7D48 @ 0x1800E7D48 (sub_1800E7D48.c)
 * Callees:
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x180231D30 (SHELL32_851.c)
 *     sub_18029B898 @ 0x18029B898 (sub_18029B898.c)
 *     sub_18029CA90 @ 0x18029CA90 (sub_18029CA90.c)
 *     sub_18029CB14 @ 0x18029CB14 (sub_18029CB14.c)
 *     sub_1805391D0 @ 0x1805391D0 (sub_1805391D0.c)
 */

__int64 __fastcall sub_18029D0DC(__int64 a1, const WCHAR *a2, CLSID *a3)
{
  int Str; // ebx
  __int64 v7; // rax
  int v8; // eax
  DWORD v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v15[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR value[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[40]; // [rsp+C0h] [rbp-40h] BYREF

  Str = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a1 + 48LL))(a1, &punk);
  if ( Str >= 0 )
  {
    Str = SHGetIDListFromObject(punk, &ppidl);
    if ( Str >= 0 )
    {
      Str = SHGetViewStatePropertyBag(ppidl, a2, 5u, &stru_180620988, (void **)&propBag);
      if ( Str >= 0 )
      {
        Str = PSPropertyBag_ReadStr(propBag, L"TV_FolderType", value, 39);
        if ( Str >= 0 )
        {
          Str = SHCLSIDFromString(value, a3);
          if ( Str >= 0 )
          {
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, void *, void *, DWORD *))punk->lpVtbl[1].QueryInterface)(
                   punk,
                   0LL,
                   &unk_18061F088,
                   &unk_180622290,
                   v10) >= 0 )
            {
              if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v10 + 24LL))(*(_QWORD *)v10, v15) >= 0 )
              {
                v7 = v15[0] - *(_QWORD *)&a3->Data1;
                if ( v15[0] == *(_QWORD *)&a3->Data1 )
                  v7 = v15[1] - *(_QWORD *)a3->Data4;
                if ( v7 )
                  Str = -2147467259;
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
            }
            if ( Str >= 0 )
            {
              Str = PSPropertyBag_ReadStr(propBag, L"TV_TopViewID", psz, 39);
              if ( Str >= 0 )
              {
                Str = SHCLSIDFromString(psz, a3 + 1);
                if ( Str >= 0 )
                {
                  if ( (int)sub_1805391D0(punk, v10) >= 0 )
                  {
                    v8 = sub_18029CA90(*(__int64 *)v10);
                    if ( !(unsigned int)sub_18029CB14(&a3[1].Data1, v8) )
                      Str = -2147467259;
                    (*(void (**)(void))(**(_QWORD **)v10 + 16LL))();
                  }
                  if ( Str >= 0 )
                  {
                    Str = PSPropertyBag_ReadDWORD(propBag, L"TV_TopViewVersion", v10);
                    if ( Str >= 0 )
                    {
                      Str = SHELL32_851((__int128 *)a3, (__int64)&stru_18061C5F8, (__int64)v15);
                      if ( Str >= 0 )
                      {
                        Str = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v15[0] + 176LL))(v15[0], &v14);
                        if ( Str >= 0 && v10[0] != v14 )
                          sub_18029B898(a1, (__int64)a2, (__int64)a3);
                        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15[0] + 16LL))(v15[0]);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Str;
}
