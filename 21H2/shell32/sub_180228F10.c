/*
 * XREFs of sub_180228F10 @ 0x180228F10
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     SHCreateItemWithParent @ 0x180095F50 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6C4 @ 0x18020E6C4 (sub_18020E6C4.c)
 *     sub_180228448 @ 0x180228448 (sub_180228448.c)
 *     sub_18022ABD4 @ 0x18022ABD4 (sub_18022ABD4.c)
 *     sub_18022B9A0 @ 0x18022B9A0 (sub_18022B9A0.c)
 */

__int64 __fastcall sub_180228F10(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), int a3)
{
  int v3; // ebx
  int v5; // eax
  HWND v6; // rax
  __int64 v7; // rdx
  HWND DlgItem; // rax
  void *ppvItem; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  void *ppv; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+60h] [rbp-10h] BYREF

  v3 = 0;
  if ( a3 == 2 )
  {
    v3 = (**a2)(a2, &stru_18061CBB8, &v14);
    if ( v3 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v14 + 248LL))(
             v14,
             0xFFFFFFFFLL,
             &v16);
      v3 = v5;
      if ( v5 )
      {
        if ( v5 >= 0 )
        {
          DlgItem = GetDlgItem(*(HWND *)(a1 + 24), 264);
          EnableWindow(DlgItem, 0);
        }
      }
      else
      {
        v6 = GetDlgItem(*(HWND *)(a1 + 24), 264);
        EnableWindow(v6, 1);
        v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v14 + 48LL))(v14, v16, &v13);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**(_QWORD **)(a1 + 96) + 112LL))(
                 *(_QWORD *)(a1 + 96),
                 v13,
                 &pidl);
          if ( v3 >= 0 )
          {
            v3 = SHCreateItemFromIDList(pidl, &riid, &ppv);
            if ( v3 >= 0 )
            {
              v3 = SHCreateItemWithParent(pidl, 0LL, v13, &riid, &ppvItem);
              if ( v3 >= 0 )
              {
                v3 = sub_18020E6C4((__int64)ppvItem, v7, &v11);
                if ( v3 >= 0 )
                {
                  if ( !(_DWORD)v11 || (unsigned int)sub_180228448((__int64)ppvItem) || (*(_BYTE *)(a1 + 64) & 2) != 0 )
                  {
                    sub_18022B9A0(a1 - 24, ppvItem, ppv);
                  }
                  else
                  {
                    v3 = sub_18022ABD4(a1 - 24, ppvItem, &v11);
                    if ( v3 >= 0 )
                    {
                      sub_18022B9A0(a1 - 24, v11, *(_QWORD *)(a1 + 160));
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
                    }
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            CoTaskMemFree((LPVOID)pidl);
          }
          CoTaskMemFree((LPVOID)v13);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
  return (unsigned int)v3;
}
