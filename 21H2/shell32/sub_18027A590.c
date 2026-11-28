/*
 * XREFs of sub_18027A590 @ 0x18027A590
 * Callers:
 *     sub_180278B74 @ 0x180278B74 (sub_180278B74.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18027A590(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  IStream *v5; // rdi
  signed int LastError; // eax
  HKEY hkey; // [rsp+50h] [rbp-78h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v10[10]; // [rsp+60h] [rbp-68h] BYREF

  v4 = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 0x20006u, &hkey) )
  {
LABEL_7:
    RegCloseKey(hkey);
    return (unsigned int)v4;
  }
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, a2, 0, 0LL, 0, 0x20006u, 0LL, &hkey, &dwDisposition) )
  {
    v5 = SHOpenRegStream2W(hkey, &pszStart, L"Order", 0x1001u);
    if ( v5 )
    {
      memset(v10, 0, sizeof(v10));
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)a1 + 96LL))(a1, v10, 1LL);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, IStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 56LL))(
               a1,
               v5,
               v10[2],
               0LL,
               0LL);
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
    else
    {
      v4 = -2147024882;
    }
    goto LABEL_7;
  }
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return (unsigned int)v4;
}
