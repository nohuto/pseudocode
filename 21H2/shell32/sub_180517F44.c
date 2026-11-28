/*
 * XREFs of sub_180517F44 @ 0x180517F44
 * Callers:
 *     sub_1805181CC @ 0x1805181CC (sub_1805181CC.c)
 *     sub_1805183A0 @ 0x1805183A0 (sub_1805183A0.c)
 *     sub_180518758 @ 0x180518758 (sub_180518758.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180517F44(__int64 a1, __int64 a2, LPWSTR *a3)
{
  HRESULT v5; // edi
  int v6; // ebx
  LPCWSTR psz; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v5 = -2147023728;
  do
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v9);
    if ( v6 )
      break;
    if ( v9 == 3 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &psz, 0LL);
      if ( v5 >= 0 )
        v5 = SHStrDupW(psz, a3);
      break;
    }
  }
  while ( v9 != 15 );
  if ( v6 >= 0 )
    return (unsigned int)v5;
  return (unsigned int)v6;
}
