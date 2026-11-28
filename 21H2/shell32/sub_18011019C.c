/*
 * XREFs of sub_18011019C @ 0x18011019C
 * Callers:
 *     sub_1800D9460 @ 0x1800D9460 (sub_1800D9460.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18011019C(__int64 a1, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, _QWORD, __int64, PCWSTR *); // rbx
  WCHAR *v9; // rbx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR pszFirst; // [rsp+38h] [rbp-18h] BYREF
  PWSTR ppszName; // [rsp+40h] [rbp-10h] BYREF

  if ( a4 == 64 )
  {
    ppszName = 0LL;
    pszFirst = 0LL;
    v7 = *(_QWORD *)(a1 + 80);
    v8 = *(int (__fastcall **)(__int64, _QWORD, __int64, PCWSTR *))(*(_QWORD *)v7 + 112LL);
    sub_1800AF488((void **)&pszFirst, 0LL);
    if ( v8(v7, 0LL, 1LL, &pszFirst) >= 0 )
    {
      sub_1800AF488((void **)&ppszName, 0LL);
      if ( SHGetNameFromIDList(*a3, SIGDN_FILESYSPATH, &ppszName) >= 0 )
      {
        v9 = (WCHAR *)pszFirst;
        if ( StrStrIW_0(pszFirst, ppszName) == v9 )
        {
          v10 = 0LL;
          sub_18001757C(&v10);
          if ( (int)IUnknown_QueryServiceForWebBrowserApp(*(_QWORD *)(a1 + 40), &unk_180652B30, &v10) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 256LL))(v10);
          sub_18001757C(&v10);
        }
      }
    }
    if ( pszFirst )
      CoTaskMemFree((LPVOID)pszFirst);
    if ( ppszName )
      CoTaskMemFree(ppszName);
  }
  return 0LL;
}
