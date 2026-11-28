/*
 * XREFs of sub_180360254 @ 0x180360254
 * Callers:
 *     sub_18035FF38 @ 0x18035FF38 (sub_18035FF38.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     SHCLSIDFromString @ 0x18006C5F0 (SHCLSIDFromString.c)
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void sub_180360254()
{
  _QWORD *v0; // rbx
  DWORD v1; // edi
  LSTATUS v2; // esi
  HKEY hkey; // [rsp+48h] [rbp-39h] BYREF
  LPVOID v4; // [rsp+50h] [rbp-31h] BYREF
  DWORD pcchValueName; // [rsp+58h] [rbp-29h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-21h] BYREF
  WCHAR pszValueName[40]; // [rsp+78h] [rbp-9h] BYREF

  v0 = sub_180049F60(4);
  if ( v0
    && (!RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks", 0, 0x20019u, &hkey)
     || !RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks",
           0,
           0x20019u,
           &hkey)) )
  {
    v1 = 0;
    do
    {
      pcchValueName = 39;
      v2 = SHEnumValueW(hkey, v1, pszValueName, &pcchValueName, 0LL, 0LL, 0LL);
      if ( !v2
        && SHCLSIDFromString(pszValueName, &pclsid) >= 0
        && (int)sub_180098EA4(&pclsid, 0LL, v2 + 1, v2 + 1, 2u, (IID *)&stru_18065E108, &v4) >= 0
        && (unsigned int)sub_18003EE20((__int64)v0, 0x7FFFFFFF, (__int64)v4) == -1 )
      {
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
      }
      ++v1;
    }
    while ( !v2 );
    RegCloseKey(hkey);
  }
  if ( _InterlockedCompareExchange64(&qword_180706FC0, (signed __int64)v0, 0LL) )
    sub_180049370(v0, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18001E500, 0LL);
}
