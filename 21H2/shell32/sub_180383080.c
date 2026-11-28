/*
 * XREFs of sub_180383080 @ 0x180383080
 * Callers:
 *     sub_18037D630 @ 0x18037D630 (sub_18037D630.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     sub_1800F7C64 @ 0x1800F7C64 (sub_1800F7C64.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCDE0 @ 0x1801FCDE0 (sub_1801FCDE0.c)
 *     sub_180387664 @ 0x180387664 (sub_180387664.c)
 *     sub_180387B4C @ 0x180387B4C (sub_180387B4C.c)
 */

__int64 __fastcall sub_180383080(__int64 a1, const ITEMIDLIST *a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  OLECHAR v17[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( *(_DWORD *)(a3 + 16) != 3 )
    goto LABEL_7;
  v8 = *(_QWORD *)a3 - 0x11D2953D28636AA6LL;
  if ( *(_QWORD *)a3 == 0x11D2953D28636AA6LL )
    v8 = *(_QWORD *)(a3 + 8) + 0x2FE726B03FFF294BLL;
  if ( v8 )
  {
LABEL_7:
    v9 = sub_180387664(a1, a2, &pv, &v16);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64, __int64))(*(_QWORD *)v16 + 136LL))(v16, pv, a3, a4);
      if ( v9 >= 0 && *(_DWORD *)(a3 + 16) == 100 )
      {
        v11 = *(_QWORD *)a3 - 0x4CA3362FDFB9A04DLL;
        if ( *(_QWORD *)a3 == 0x4CA3362FDFB9A04DLL )
          v11 = *(_QWORD *)(a3 + 8) + 0x7BA4844EABFDF44DLL;
        if ( !v11 && (int)sub_1801FCDE0(a4, v10, &v15) >= 0 )
        {
          if ( SHCreateItemWithParent(
                 *(LPCITEMIDLIST *)(a1 + 88),
                 (IShellFolder *)((a1 + 16) & -(__int64)(a1 != 0)),
                 a2,
                 &riid,
                 &ppvItem) >= 0 )
          {
            (*(void (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)v15 + 72LL))(
              v15,
              L"MergedFolderChildItem",
              ppvItem);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      CoTaskMemFree(pv);
    }
  }
  else
  {
    v9 = sub_180387B4C(a1, a2, v17);
    if ( v9 >= 0 )
      return (unsigned int)sub_1800F7C64(v17, a4);
  }
  return (unsigned int)v9;
}
