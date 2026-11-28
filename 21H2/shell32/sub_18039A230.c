/*
 * XREFs of sub_18039A230 @ 0x18039A230
 * Callers:
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     SHELL32_757 @ 0x180107810 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18039A698 @ 0x18039A698 (sub_18039A698.c)
 */

__int64 __fastcall sub_18039A230(__int64 a1, int a2)
{
  HWND DlgItem; // rax
  BOOL v5; // ecx
  const ITEMIDLIST *v6; // rdx
  int v7; // eax
  __int64 v8; // r9
  const WCHAR *v9; // r8
  const WCHAR *v10; // rax
  char *v11; // r10
  int v12; // ecx
  int v13; // edx
  void (*v14)(void); // rax
  int v15; // esi
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-B0h] BYREF
  LPCITEMIDLIST v20; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR String[264]; // [rsp+68h] [rbp-A0h] BYREF

  DlgItem = GetDlgItem(*(HWND *)(a1 + 16), 13156);
  GetWindowTextW(DlgItem, String, 260);
  if ( StrCmpCW((LPCWSTR)(a1 + 664), String) )
  {
    v5 = lstrcmpiW((LPCWSTR)(a1 + 664), String) == 0;
    if ( *(_DWORD *)(a1 + 1284) )
    {
      if ( a2 )
      {
        v6 = *(const ITEMIDLIST **)(a1 + 32);
        *(_DWORD *)(a1 + 1284) = 0;
        if ( SHBindToFolderIDListParentEx(0LL, v6, 0LL, &stru_18061F0F8, &ppv, &ppidlLast) >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, _QWORD, LPCITEMIDLIST, WCHAR *, int, LPVOID *))(*(_QWORD *)ppv + 96LL))(
                 ppv,
                 *(_QWORD *)(a1 + 16),
                 ppidlLast,
                 String,
                 1,
                 &pv);
          *(_DWORD *)(a1 + 1284) = v7 >= 0;
          if ( v7 >= 0 )
          {
            if ( (int)SHELL32_757((__int64)ppv, (__int64)pv, 0x8000LL, String, 0x104u) >= 0 )
            {
              v8 = *(_QWORD *)(a1 + 24);
              v9 = &pszStart;
              v10 = &pszStart;
              if ( v8 )
                v10 = *(const WCHAR **)(a1 + 24);
              v11 = (char *)((char *)String - (char *)v10);
              do
              {
                v12 = *(unsigned __int16 *)&v11[(_QWORD)v10];
                v13 = *v10 - v12;
                if ( v13 )
                  break;
                ++v10;
              }
              while ( v12 );
              if ( v13 )
              {
                if ( v8 )
                  v9 = *(const WCHAR **)(a1 + 24);
                SHChangeNotify(1, 0x1005u, v9, String);
              }
            }
            CoTaskMemFree(pv);
          }
          v14 = *(void (**)(void))(*(_QWORD *)ppv + 16LL);
LABEL_26:
          v14();
        }
      }
      else if ( !v5 )
      {
        *(_DWORD *)(a1 + 1284) = 0;
        if ( SHBindToFolderIDListParentEx(0LL, *(LPCITEMIDLIST *)(a1 + 32), 0LL, &stru_18061F0F8, &pv, 0LL) >= 0 )
        {
          if ( (*(int (__fastcall **)(LPVOID, _QWORD, _QWORD, WCHAR *, _QWORD, LPCITEMIDLIST *, _QWORD))(*(_QWORD *)pv + 24LL))(
                 pv,
                 *(_QWORD *)(a1 + 16),
                 0LL,
                 String,
                 0LL,
                 &ppidlLast,
                 0LL) < 0 )
            goto LABEL_24;
          v20 = ppidlLast;
          LODWORD(ppv) = 0x1000000;
          v15 = (*(__int64 (__fastcall **)(LPVOID, __int64, LPCITEMIDLIST *, void **))(*(_QWORD *)pv + 72LL))(
                  pv,
                  1LL,
                  &v20,
                  &ppv);
          if ( v15 >= 0 )
            sub_18039A698(a1);
          CoTaskMemFree((LPVOID)ppidlLast);
          if ( v15 < 0 )
LABEL_24:
            *(_DWORD *)(a1 + 1284) = 1;
          v14 = *(void (**)(void))(*(_QWORD *)pv + 16LL);
          goto LABEL_26;
        }
      }
    }
  }
  return *(unsigned int *)(a1 + 1284);
}
