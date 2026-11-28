/*
 * XREFs of sub_18049BB88 @ 0x18049BB88
 * Callers:
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_180494230 @ 0x180494230 (sub_180494230.c)
 *     sub_1804972D0 @ 0x1804972D0 (sub_1804972D0.c)
 *     sub_180499860 @ 0x180499860 (sub_180499860.c)
 * Callees:
 *     sub_18002D2B0 @ 0x18002D2B0 (sub_18002D2B0.c)
 *     SHGetPathFromIDListEx @ 0x180051F70 (SHGetPathFromIDListEx.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804941F8 @ 0x1804941F8 (sub_1804941F8.c)
 *     sub_180498224 @ 0x180498224 (sub_180498224.c)
 *     sub_180498514 @ 0x180498514 (sub_180498514.c)
 */

LPVOID *__fastcall sub_18049BB88(__int64 a1, __int64 a2, ITEMIDLIST *a3, WCHAR *a4)
{
  LPVOID *result; // rax
  LPWSTR *v7; // rbx
  WCHAR psz[264]; // [rsp+30h] [rbp-238h] BYREF

  result = (LPVOID *)(*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL);
  if ( (int)result >= 0 )
  {
    result = (LPVOID *)sub_1800B8AC0(8uLL);
    v7 = (LPWSTR *)result;
    if ( result )
      *result = 0LL;
    else
      v7 = 0LL;
    if ( v7 )
    {
      sub_18002D2B0(dword_180706F80, 1u);
      if ( SHStrDupW(psz, v7) >= 0
        && (!(unsigned int)sub_180498224((PCWSTR *)v7, a3) || !(unsigned int)sub_180498514((__int64 *)v7, a3)) )
      {
        SHGetPathFromIDListEx(a3, a4, 0x104u, 2);
      }
      return sub_1804941F8((LPVOID *)v7);
    }
  }
  return result;
}
