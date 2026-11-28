/*
 * XREFs of sub_180151A30 @ 0x180151A30
 * Callers:
 *     sub_180151920 @ 0x180151920 (sub_180151920.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18058D80C @ 0x18058D80C (sub_18058D80C.c)
 */

__int64 __fastcall sub_180151A30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        LPITEMIDLIST *ppidl,
        _BYTE *a7)
{
  int v9; // ebx
  const WCHAR *v11; // [rsp+20h] [rbp-E0h]
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpSrc[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v15[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Dst[264]; // [rsp+E0h] [rbp-20h] BYREF

  *ppidl = 0LL;
  if ( a7 )
    *a7 = 1;
  v11 = L"Path";
  v9 = sub_180093F10(v15, 64LL, (const char *)L"%s%s");
  if ( v9 < 0
    || (LODWORD(v11) = 1,
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, char *, _QWORD, const WCHAR *, LPCWSTR *))(*(_QWORD *)a2 + 48LL))(
               a2,
               a3,
               v15,
               0LL,
               v11,
               lpSrc),
        v9 < 0) )
  {
    if ( a7 )
      *a7 = 0;
  }
  else
  {
    if ( ExpandEnvironmentStringsW(lpSrc[0], Dst, 0x104u) > 0x104 )
    {
      v9 = sub_1800B4744();
    }
    else
    {
      v9 = SHCreateItemFromParsingName(Dst, 0LL, &riid, &ppv);
      if ( v9 >= 0 )
      {
        if ( a5 )
        {
          v9 = sub_18058D80C(ppv, &punk);
          if ( v9 >= 0 )
          {
            v9 = SHGetIDListFromObject(punk, ppidl);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        else
        {
          v9 = SHGetIDListFromObject((IUnknown *)ppv, ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    CoTaskMemFree((LPVOID)lpSrc[0]);
  }
  return (unsigned int)v9;
}
