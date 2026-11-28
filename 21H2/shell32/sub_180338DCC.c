/*
 * XREFs of sub_180338DCC @ 0x180338DCC
 * Callers:
 *     sub_180330C00 @ 0x180330C00 (sub_180330C00.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180338750 @ 0x180338750 (sub_180338750.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180338DCC(__int64 a1, const WCHAR **a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v6)(__int64, HSTRING, __int64 *); // rbx
  int v7; // ebx
  unsigned int i; // edi
  __int64 v9; // rbx
  const WCHAR *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v17 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)a4 + 128LL);
  if ( WindowsCreateStringReference(L"text", 4u, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v7 = v6(a4, string, &v17);
  if ( v7 >= 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( v7 < 0 )
        break;
      v16 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v17 + 56LL))(v17, i, &v16);
      if ( v7 >= 0 )
      {
        v9 = v16;
        v10 = *a2;
        v11 = -1LL;
        do
          ++v11;
        while ( v10[v11] );
        if ( WindowsCreateStringReference(v10, v11, &hstringHeader, &string) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        v7 = sub_180338750(v12, (__int64)string, v9, a4);
      }
      sub_1800056F0(&v16);
      ++a2;
    }
  }
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  return (unsigned int)v7;
}
