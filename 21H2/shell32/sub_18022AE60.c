/*
 * XREFs of sub_18022AE60 @ 0x18022AE60
 * Callers:
 *     sub_18022BA18 @ 0x18022BA18 (sub_18022BA18.c)
 * Callees:
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18022AE60(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rbx
  wchar_t *String2; // [rsp+20h] [rbp-38h] BYREF
  wchar_t *String1; // [rsp+28h] [rbp-30h] BYREF

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, wchar_t **))(*(_QWORD *)a2 + 40LL))(a2, 2147647488LL, &String1);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, wchar_t **))(*(_QWORD *)a3 + 40LL))(a3, 2147647488LL, &String2);
    if ( v6 >= 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( String1[v7] );
      if ( !wcsncmp(String1, String2, (unsigned int)v7) )
      {
        if ( String2[(unsigned int)v7 - 1] != 92 )
          LODWORD(v7) = v7 + 1;
      }
      else
      {
        LODWORD(v7) = 0;
      }
      v6 = sub_1800B38F4(&String2[(unsigned int)v7], a4);
      CoTaskMemFree(String2);
    }
    CoTaskMemFree(String1);
  }
  return (unsigned int)v6;
}
