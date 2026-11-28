/*
 * XREFs of sub_18031AAC0 @ 0x18031AAC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18031D020 @ 0x18031D020 (sub_18031D020.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031AAC0(__int64 a1, unsigned int a2, LPWSTR *a3)
{
  HRESULT v6; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-28h] BYREF

  v6 = sub_18031D020(a1 - 80);
  if ( v6 >= 0 )
  {
    psz = 0LL;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPCWSTR *))(**(_QWORD **)(a1 + 2784) + 48LL))(
           *(_QWORD *)(a1 + 2784),
           a2,
           &psz);
    if ( v6 >= 0 )
      v6 = SHStrDupW(psz, a3);
    SysFreeString((BSTR)psz);
  }
  return (unsigned int)v6;
}
