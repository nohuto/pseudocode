/*
 * XREFs of sub_1802F04A0 @ 0x1802F04A0
 * Callers:
 *     sub_18010B330 @ 0x18010B330 (sub_18010B330.c)
 * Callees:
 *     sub_18005F150 @ 0x18005F150 (sub_18005F150.c)
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802EE884 @ 0x1802EE884 (sub_1802EE884.c)
 *     sub_1802EE8EC @ 0x1802EE8EC (sub_1802EE8EC.c)
 */

__int64 __fastcall sub_1802F04A0(__int64 a1, const WCHAR *a2, char a3)
{
  int v5; // ebx
  unsigned __int64 v6; // r9
  wchar_t *v7; // rax
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-50h]
  wchar_t *Str; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v13; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0;
  if ( !a2 || !*a2 || a3 )
  {
    sub_1802EE884((const WCHAR *)(a1 + 164));
    return (unsigned int)v5;
  }
  Str = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v5 = sub_180086AE0(a1, (__int64)a2, a2, v6, (__int64)psfgaoOut, (char **)&Str);
  if ( v5 >= 0 )
  {
    v7 = wcschr(Str, 0x3Fu);
    if ( v7 )
    {
      if ( *v7 == *a2 )
      {
        sub_1802EE884((const WCHAR *)(a1 + 164));
LABEL_18:
        CoTaskMemFree(Str);
        return (unsigned int)v5;
      }
      *v7 = 0;
    }
    ppidl = 0LL;
    v5 = SHParseDisplayName((PCWSTR)(a1 + 164), 0LL, &ppidl, 0, 0LL);
    if ( v5 >= 0 )
    {
      v5 = SHBindToObject(0LL, ppidl, 0LL, &stru_18061F0F8, &ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, wchar_t *, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               0LL,
               Str,
               0LL,
               &v13,
               0LL);
        if ( v5 >= 0 )
        {
          v5 = sub_18005F150(ppidl, v13, &ppidl);
          if ( v5 >= 0 )
            sub_1802EE8EC((__int64)ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
    goto LABEL_18;
  }
  return (unsigned int)v5;
}
