/*
 * XREFs of sub_1803DBFB0 @ 0x1803DBFB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803DBFB0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
  {
    v3 = (**a2)(a2, &unk_18061F680, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v6 + 32LL))(v6, 131097LL, &hKey);
      if ( v3 >= 0 )
      {
        RegOpenKeyExW(hKey, L"PropertySetStorage", 0, 0x20019u, (PHKEY)(a1 + 16));
        RegCloseKey(hKey);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
